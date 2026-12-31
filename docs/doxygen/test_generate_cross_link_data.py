#!/usr/bin/env python3

# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.

import hashlib
import json
import os
import tempfile
import unittest
from pathlib import Path

import generate_cross_link_data as crosslink

SDK_ROOT = Path(__file__).resolve().parents[2]


def structure(*members):
    return {"type": "structure", "members": dict((m, {"shape": "String"}) for m in members)}


def operation(name, input_shape=None, output_shape=None):
    op = {"name": name}
    if input_shape:
        op["input"] = {"shape": input_shape}
    if output_shape:
        op["output"] = {"shape": output_shape}
    return op


class FakeSdk(object):
    def __init__(self, root, service_map=None):
        self.models_dir = os.path.join(root, "tools", "code-generation", "api-descriptions")
        self.generated_dir = os.path.join(root, "generated", "src")
        map_dir = os.path.join(root, "tools", "code-generation", "smithy", "cpp-codegen")
        for d in (self.models_dir, self.generated_dir, map_dir):
            os.makedirs(d)
        with open(os.path.join(map_dir, "smithy2c2j_service_map.json"), "w") as f:
            json.dump(service_map or {}, f)

    def add_model(self, file_name, metadata, operations=None, shapes=None):
        with open(os.path.join(self.models_dir, file_name), "w") as f:
            json.dump({"metadata": metadata, "operations": operations or {}, "shapes": shapes or {}}, f)

    def add_client(self, folder, namespace, client, model_classes=()):
        include_dir = os.path.join(self.generated_dir, "aws-cpp-sdk-" + folder, "include", "aws", folder)
        os.makedirs(os.path.join(include_dir, "model"))
        with open(os.path.join(include_dir, client + ".h"), "w") as f:
            f.write("#pragma once\nnamespace Aws {\nnamespace %s {\nclass %s {};\n}  // namespace %s\n}  // namespace Aws\n"
                    % (namespace, client, namespace))
        for cls in model_classes:
            Path(os.path.join(include_dir, "model", cls + ".h")).touch()

    def data(self):
        return crosslink.generate_crosslink_data(self.models_dir, self.generated_dir)


class GenerateCrosslinkDataTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)

    def sdk(self, service_map=None):
        return FakeSdk(self.tmp.name, service_map)

    def test_hyphenated_service_uses_service_id_folder_and_generated_namespace(self):
        sdk = self.sdk()
        sdk.add_model("abuse-signal-2026-01-12.normal.json",
                      {"serviceId": "Abuse Signal", "serviceFullName": "AWS Abuse Signal API",
                       "uid": "abuse-signal-2026-01-12"},
                      {"CreateAbuseReport": operation("CreateAbuseReport", "CreateAbuseReportRequest")},
                      {"CreateAbuseReportRequest": structure("A")})
        sdk.add_client("abuse-signal", "AbuseSignal", "AbuseSignalClient", ["CreateAbuseReportRequest"])

        data = sdk.data()
        self.assertEqual({"abuse-signal-2026-01-12": "abuse-signal"}, data["uids"])
        module = data["modules"]["abuse-signal"]
        self.assertEqual("class_aws_1_1_abuse_signal_1_1_abuse_signal_client.html", module["client_page"])
        self.assertEqual("class_aws_1_1_abuse_signal_1_1_model_1_1_create_abuse_report_request.html",
                         module["pages"]["CreateAbuseReport"])

    def test_service_map_overrides_service_id_folder(self):
        sdk = self.sdk({"cloudwatch-logs": "logs"})
        sdk.add_model("logs-2014-03-28.normal.json",
                      {"serviceId": "CloudWatch Logs", "serviceAbbreviation": "Amazon CloudWatch Logs",
                       "uid": "logs-2014-03-28"})
        sdk.add_client("logs", "CloudWatchLogs", "CloudWatchLogsClient")

        self.assertEqual({"logs-2014-03-28": "logs"}, sdk.data()["uids"])

    def test_folder_case_is_preserved(self):
        sdk = self.sdk({"migration-hub": "AWSMigrationHub"})
        sdk.add_model("AWSMigrationHub-2017-05-31.normal.json",
                      {"serviceId": "Migration Hub", "uid": "AWSMigrationHub-2017-05-31"})
        sdk.add_client("AWSMigrationHub", "MigrationHub", "MigrationHubClient")

        self.assertEqual({"AWSMigrationHub-2017-05-31": "AWSMigrationHub"}, sdk.data()["uids"])

    def test_lowercase_namespace_is_read_from_generated_client(self):
        sdk = self.sdk()
        sdk.add_model("drs-2020-02-26.normal.json", {"serviceId": "drs", "uid": "drs-2020-02-26"})
        sdk.add_client("drs", "drs", "DrsClient")

        self.assertEqual("class_aws_1_1drs_1_1_drs_client.html", sdk.data()["modules"]["drs"]["client_page"])

    def test_every_model_version_links_to_the_newest_models_classes(self):
        sdk = self.sdk()
        sdk.add_model("widget-2019-01-01.normal.json", {"serviceId": "Widget", "uid": "widget-2019-01-01"},
                      {"OldOp": operation("OldOp", "OldOpRequest")}, {"OldOpRequest": structure()})
        sdk.add_model("widget-2020-01-01.normal.json", {"serviceId": "Widget", "uid": "widget-2020-01-01"},
                      {"NewOp": operation("NewOp", "NewOpRequest")}, {"NewOpRequest": structure()})
        sdk.add_client("widget", "Widget", "WidgetClient", ["NewOpRequest"])

        data = sdk.data()
        self.assertEqual({"widget-2019-01-01": "widget", "widget-2020-01-01": "widget"}, data["uids"])
        self.assertIn("NewOp", data["modules"]["widget"]["pages"])
        self.assertNotIn("OldOp", data["modules"]["widget"]["pages"])

    def test_model_without_uid_and_other_files_are_skipped(self):
        sdk = self.sdk()
        sdk.add_model("widget-2020-01-01.normal.json", {"serviceId": "Widget"})
        Path(os.path.join(sdk.models_dir, "widget.normal.json")).write_text("not json")
        Path(os.path.join(sdk.models_dir, "README.md")).write_text("not json")

        self.assertEqual({"uids": {}, "modules": {}}, sdk.data())

    def test_model_without_generated_client_fails(self):
        sdk = self.sdk()
        sdk.add_model("widget-2020-01-01.normal.json", {"serviceId": "Widget", "uid": "widget-2020-01-01"})

        with self.assertRaisesRegex(RuntimeError, "aws-cpp-sdk-widget"):
            sdk.data()


class ModuleNamesTest(unittest.TestCase):
    def test_operation_and_its_input_output_names_map_to_request_and_result(self):
        model = {"operations": {"GetItem": operation("GetItem", "GetItemInput", "GetItemOutput")},
                 "shapes": {"GetItemInput": structure("A"), "GetItemOutput": structure("B")}}

        names = crosslink.module_names(model, {"GetItemRequest", "GetItemResult"})

        self.assertEqual({"GetItem": "GetItemRequest", "GetItemInput": "GetItemRequest",
                          "GetItemOutput": "GetItemResult"}, names)

    def test_request_suffix_skips_names_other_shapes_use(self):
        model = {"operations": {"Describe": operation("Describe", "DescribeInput")},
                 "shapes": {"DescribeInput": structure(), "DescribeRequest": structure("A")}}

        names = crosslink.module_names(model, {"DescribeSdkRequest", "DescribeRequest"})

        self.assertEqual("DescribeSdkRequest", names["Describe"])
        self.assertEqual("DescribeRequest", names["DescribeRequest"])

    def test_operation_name_with_api_version_names_its_classes(self):
        model = {"operations": {"CreateDistribution": operation("CreateDistribution2020_05_31",
                                                                "CreateDistributionRequest",
                                                                "CreateDistributionResult")},
                 "shapes": {"CreateDistributionRequest": structure(), "CreateDistributionResult": structure()}}

        names = crosslink.module_names(model, {"CreateDistribution2020_05_31Request",
                                               "CreateDistribution2020_05_31Result"})

        self.assertEqual("CreateDistribution2020_05_31Request", names["CreateDistribution"])
        self.assertEqual("CreateDistribution2020_05_31Result", names["CreateDistributionOutput"])

    def test_ungenerated_operation_and_missing_result_map_to_client_page(self):
        model = {"operations": {"Deprecated": operation("Deprecated", "DeprecatedRequest", "DeprecatedOutput"),
                                "Stream": operation("Stream", "StreamRequest", "StreamResponse")},
                 "shapes": {"DeprecatedRequest": structure(), "DeprecatedOutput": structure(),
                            "StreamRequest": structure(), "StreamResponse": structure()}}

        names = crosslink.module_names(model, {"StreamRequest"})

        self.assertEqual("", names["Deprecated"])
        self.assertEqual("", names["DeprecatedOutput"])
        self.assertEqual("StreamRequest", names["Stream"])
        self.assertEqual("", names["StreamOutput"])
        self.assertEqual("", names["StreamResponse"])

    def test_data_type_wins_over_operation_derived_name(self):
        model = {"operations": {"Get": operation("Get", "GetRequest")},
                 "shapes": {"GetRequest": structure(), "GetInput": structure("A")}}

        names = crosslink.module_names(model, {"GetRequest", "GetInput"})

        self.assertEqual("GetInput", names["GetInput"])

    def test_io_shape_also_used_as_member_keeps_its_own_class(self):
        model = {"operations": {"CreateApiKey": operation("CreateApiKey", "CreateApiKeyRequest", "ApiKey")},
                 "shapes": {"CreateApiKeyRequest": structure(), "ApiKey": structure("id")}}

        names = crosslink.module_names(model, {"CreateApiKeyRequest", "CreateApiKeyResult", "ApiKey"})

        self.assertEqual("ApiKey", names["ApiKey"])
        self.assertEqual("CreateApiKeyResult", names["CreateApiKeyOutput"])

    def test_legacy_renamed_data_type(self):
        model = {"operations": {"CopyObject": operation("CopyObject", "CopyObjectRequest", "CopyObjectOutput")},
                 "shapes": {"CopyObjectRequest": structure(), "CopyObjectOutput": structure("CopyObjectResult"),
                            "CopyObjectResult": structure("ETag")}}

        names = crosslink.module_names(model, {"CopyObjectRequest", "CopyObjectResult", "CopyObjectResultDetails"})

        self.assertEqual("CopyObjectResultDetails", names["CopyObjectResult"])
        self.assertEqual("CopyObjectResult", names["CopyObjectOutput"])

    def test_dropped_result_data_type_maps_to_operation_result_only_when_members_match(self):
        operations = {"DescribeCluster": operation("DescribeCluster", "DescribeClusterRequest",
                                                   "DescribeClusterResponse")}
        model_classes = {"DescribeClusterRequest", "DescribeClusterSdkResult"}
        same = {"operations": operations,
                "shapes": {"DescribeClusterRequest": structure(), "DescribeClusterResponse": structure("Id"),
                           "DescribeClusterResult": structure("Id")}}
        different = {"operations": operations,
                     "shapes": {"DescribeClusterRequest": structure(), "DescribeClusterResponse": structure("Id"),
                                "DescribeClusterResult": structure("Other")}}

        self.assertEqual("DescribeClusterSdkResult", crosslink.module_names(same, model_classes)["DescribeClusterResult"])
        self.assertEqual("", crosslink.module_names(different, model_classes)["DescribeClusterResult"])

    def test_ec2_result_classes_end_in_response(self):
        model = {"metadata": {"protocol": "ec2"},
                 "operations": {"DescribeInstances": operation("DescribeInstances", "DescribeInstancesRequest",
                                                               "DescribeInstancesResult")},
                 "shapes": {"DescribeInstancesRequest": structure(), "DescribeInstancesResult": structure()}}

        names = crosslink.module_names(model, {"DescribeInstancesRequest", "DescribeInstancesResponse"})

        self.assertEqual("DescribeInstancesResponse", names["DescribeInstancesOutput"])
        self.assertEqual("DescribeInstancesResponse", names["DescribeInstancesResult"])

    def test_non_ec2_result_class_keeps_result_suffix(self):
        model = {"metadata": {"protocol": "json"},
                 "operations": {"Describe": operation("Describe", "DescribeRequest", "DescribeResult")},
                 "shapes": {"DescribeRequest": structure(), "DescribeResult": structure()}}

        names = crosslink.module_names(model, {"DescribeRequest", "DescribeResult"})

        self.assertEqual("DescribeResult", names["DescribeOutput"])


class DoxygenClassPageTest(unittest.TestCase):
    def test_uppercase_letters_and_scope_are_escaped(self):
        self.assertEqual("class_aws_1_1_abuse_signal_1_1_model_1_1_create_abuse_report_request.html",
                         crosslink.doxygen_class_page("Aws::AbuseSignal::Model::CreateAbuseReportRequest"))

    def test_lowercase_namespace_has_no_leading_underscore(self):
        self.assertEqual("class_aws_1_1drs_1_1_drs_client.html", crosslink.doxygen_class_page("Aws::drs::DrsClient"))

    def test_underscore_is_doubled(self):
        self.assertEqual("class_aws_1_1_cloud_front_1_1_model_1_1_create_distribution2020__05__31_request.html",
                         crosslink.doxygen_class_page("Aws::CloudFront::Model::CreateDistribution2020_05_31Request"))

    def test_names_below_doxygen_limit_are_not_shortened(self):
        # "Aws::" escapes to "_aws_1_1", so the escaped name is "class_aws_1_1" (13) plus the class name.
        name = "Aws::" + "a" * (crosslink.DOXYGEN_MAX_FILE_NAME - 14)

        self.assertEqual("class_aws_1_1" + "a" * 114 + ".html", crosslink.doxygen_class_page(name))

    def test_names_at_doxygen_limit_are_shortened_with_md5(self):
        escaped = "class_aws_1_1" + "a" * 115
        page = crosslink.doxygen_class_page("Aws::" + "a" * 115)

        self.assertEqual(escaped[:96] + hashlib.md5(escaped.encode("utf-8")).hexdigest() + ".html", page)
        self.assertEqual(crosslink.DOXYGEN_MAX_FILE_NAME, len(page) - len(".html"))


class ReadGeneratedModuleTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.sdk = FakeSdk(self.tmp.name)

    def test_reads_namespace_client_and_model_classes(self):
        self.sdk.add_client("s3", "S3", "S3Client", ["PutObjectRequest", "Bucket"])

        self.assertEqual(("S3", "S3Client", {"PutObjectRequest", "Bucket"}),
                         crosslink.read_generated_module(os.path.join(self.sdk.generated_dir, "aws-cpp-sdk-s3")))

    def test_header_without_service_namespace_is_not_a_client(self):
        include_dir = os.path.join(self.sdk.generated_dir, "aws-cpp-sdk-widget", "include", "aws", "widget")
        os.makedirs(include_dir)
        Path(os.path.join(include_dir, "WidgetClient.h")).write_text("#pragma once\nnamespace Aws {\n}\n")

        self.assertIsNone(crosslink.read_generated_module(os.path.join(self.sdk.generated_dir, "aws-cpp-sdk-widget")))

    def test_missing_module_is_none(self):
        self.assertIsNone(crosslink.read_generated_module(os.path.join(self.sdk.generated_dir, "aws-cpp-sdk-none")))


class FindMissingClientPagesTest(unittest.TestCase):
    DATA = {"uids": {"abuse-signal-2026-01-12": "abuse-signal"},
            "modules": {"abuse-signal": {"client_page": "class_aws_1_1_abuse_signal_1_1_abuse_signal_client.html",
                                         "pages": {}}}}

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.page = os.path.join(self.tmp.name, "aws-cpp-sdk-abuse-signal", "html",
                                 "class_aws_1_1_abuse_signal_1_1_abuse_signal_client.html")

    def test_reports_absent_client_page(self):
        self.assertEqual([self.page], crosslink.find_missing_client_pages(self.DATA, self.tmp.name))

    def test_accepts_present_client_page(self):
        os.makedirs(os.path.dirname(self.page))
        Path(self.page).touch()

        self.assertEqual([], crosslink.find_missing_client_pages(self.DATA, self.tmp.name))


class WriteCrosslinkFilesTest(unittest.TestCase):
    DATA = {"uids": {"s3-2006-03-01": "s3"},
            "modules": {"s3": {"client_page": "class_aws_1_1_s3_1_1_s3_client.html",
                               "pages": {"PutObject": "class_aws_1_1_s3_1_1_model_1_1_put_object_request.html",
                                         "GetBucketLifecycle": ""}}}}

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.template = os.path.join(self.tmp.name, "template.html")
        self.output = os.path.join(self.tmp.name, "crosslink_redirect.html")
        self.data_dir = os.path.join(self.tmp.name, "crosslink")

    def test_page_embeds_uids_and_client_pages_and_modules_get_data_files(self):
        Path(self.template).write_text("var crosslinkData = ${CROSSLINK_DATA};")

        crosslink.write_crosslink_files(self.DATA, self.template, self.output, self.data_dir)

        embedded = Path(self.output).read_text()[len("var crosslinkData = "):-len(";")]
        self.assertEqual({"uids": {"s3-2006-03-01": "s3"}, "clients": {"s3": "class_aws_1_1_s3_1_1_s3_client.html"}},
                         json.loads(embedded))
        self.assertEqual(self.DATA["modules"]["s3"]["pages"],
                         json.loads(Path(os.path.join(self.data_dir, "s3.json")).read_text()))

    def test_stale_data_files_are_removed_and_other_files_kept(self):
        Path(self.template).write_text("${CROSSLINK_DATA}")
        os.makedirs(self.data_dir)
        Path(os.path.join(self.data_dir, "retired.json")).write_text("{}")
        Path(os.path.join(self.data_dir, "notes.txt")).write_text("keep")

        crosslink.write_crosslink_files(self.DATA, self.template, self.output, self.data_dir)

        self.assertEqual(["notes.txt", "s3.json"], sorted(os.listdir(self.data_dir)))

    def test_template_without_placeholder_fails(self):
        Path(self.template).write_text("var crosslinkData = {};")

        with self.assertRaisesRegex(RuntimeError, "CROSSLINK_DATA"):
            crosslink.write_crosslink_files(self.DATA, self.template, self.output, self.data_dir)


class RepositoryCrosslinkDataTest(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.data = crosslink.generate_crosslink_data(str(SDK_ROOT / "tools" / "code-generation" / "api-descriptions"),
                                                     str(SDK_ROOT / "generated" / "src"))

    def page(self, uid, name):
        directory = self.data["uids"][uid]
        return directory, self.data["modules"][directory]["pages"][name]

    def test_reported_links_resolve_to_request_classes(self):
        self.assertEqual(("abuse-signal", "class_aws_1_1_abuse_signal_1_1_model_1_1_create_abuse_report_request.html"),
                         self.page("abuse-signal-2026-01-12", "CreateAbuseReport"))
        self.assertEqual(("appmesh", "class_aws_1_1_app_mesh_1_1_model_1_1_create_mesh_request.html"),
                         self.page("appmesh-2019-01-25", "CreateMesh"))
        self.assertEqual(("s3", "class_aws_1_1_s3_1_1_model_1_1_put_object_request.html"),
                         self.page("s3-2006-03-01", "PutObject"))

    def test_folders_diverging_from_namespace(self):
        self.assertEqual("ssm-contacts", self.data["uids"]["ssm-contacts-2021-05-03"])
        self.assertEqual("logs", self.data["uids"]["logs-2014-03-28"])
        self.assertEqual("awstransfer", self.data["uids"]["transfer-2018-11-05"])
        self.assertEqual("class_aws_1_1_cloud_watch_logs_1_1_cloud_watch_logs_client.html",
                         self.data["modules"]["logs"]["client_page"])


if __name__ == "__main__":
    unittest.main()
