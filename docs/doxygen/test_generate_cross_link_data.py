#!/usr/bin/env python3

# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.

import json
import os
import tempfile
import unittest
from pathlib import Path

import generate_cross_link_data as crosslink

SDK_ROOT = Path(__file__).resolve().parents[2]


class FakeSdk(object):
    def __init__(self, root: str, service_map: dict = None):
        self.root = root
        self.models_dir = os.path.join(root, "tools", "code-generation", "api-descriptions")
        self.generated_dir = os.path.join(root, "generated", "src")
        os.makedirs(self.models_dir)
        os.makedirs(self.generated_dir)
        map_dir = os.path.join(root, "tools", "code-generation", "smithy", "cpp-codegen")
        os.makedirs(map_dir)
        with open(os.path.join(map_dir, "smithy2c2j_service_map.json"), "w") as f:
            json.dump(service_map or {}, f)

    def add_model(self, file_name: str, metadata: dict):
        with open(os.path.join(self.models_dir, file_name), "w") as f:
            json.dump({"metadata": metadata, "operations": {}, "shapes": {}}, f)

    def add_client(self, folder: str, namespace: str, client: str):
        include_dir = os.path.join(self.generated_dir, f"aws-cpp-sdk-{folder}", "include", "aws", folder)
        os.makedirs(include_dir)
        with open(os.path.join(include_dir, f"{client}.h"), "w") as f:
            f.write(f"#pragma once\n"
                    f"namespace Aws\n{{\nnamespace {namespace}\n{{\n"
                    f"class AWS_TEST_API {client} : public Aws::Client::AWSJsonClient\n{{\n}};\n"
                    f"}} // namespace {namespace}\n}} // namespace Aws\n")


class GenerateDocsMapTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)

    def make_sdk(self, service_map: dict = None) -> FakeSdk:
        return FakeSdk(self.tmp.name, service_map)

    def docs_map(self, sdk: FakeSdk) -> dict:
        return crosslink.generateDocsMap(sdk.models_dir, sdk.generated_dir)

    def test_hyphenated_service_uses_service_id_folder_and_namespace(self):
        sdk = self.make_sdk()
        sdk.add_model("abuse-signal-2026-01-12.normal.json",
                      {"serviceId": "Abuse Signal", "serviceFullName": "AWS Abuse Signal API",
                       "uid": "abuse-signal-2026-01-12"})
        sdk.add_client("abuse-signal", "AbuseSignal", "AbuseSignalClient")

        self.assertEqual({"folder": "abuse-signal", "namespace": "AbuseSignal", "client": "AbuseSignalClient"},
                         self.docs_map(sdk)["abuse-signal-2026-01-12"])

    def test_service_map_overrides_service_id_folder(self):
        sdk = self.make_sdk({"cloudwatch-logs": "logs"})
        sdk.add_model("logs-2014-03-28.normal.json",
                      {"serviceId": "CloudWatch Logs", "serviceAbbreviation": "Amazon CloudWatch Logs",
                       "serviceFullName": "Amazon CloudWatch Logs", "uid": "logs-2014-03-28"})
        sdk.add_client("logs", "CloudWatchLogs", "CloudWatchLogsClient")

        self.assertEqual("logs", self.docs_map(sdk)["logs-2014-03-28"]["folder"])

    def test_folder_case_is_preserved(self):
        sdk = self.make_sdk({"migration-hub": "AWSMigrationHub"})
        sdk.add_model("AWSMigrationHub-2017-05-31.normal.json",
                      {"serviceId": "Migration Hub", "serviceFullName": "AWS Migration Hub",
                       "uid": "AWSMigrationHub-2017-05-31"})
        sdk.add_client("AWSMigrationHub", "MigrationHub", "MigrationHubClient")

        self.assertEqual("AWSMigrationHub", self.docs_map(sdk)["AWSMigrationHub-2017-05-31"]["folder"])

    def test_lowercase_namespace_is_read_from_generated_client(self):
        sdk = self.make_sdk()
        sdk.add_model("drs-2020-02-26.normal.json",
                      {"serviceId": "drs", "serviceAbbreviation": "drs",
                       "serviceFullName": "Elastic Disaster Recovery Service", "uid": "drs-2020-02-26"})
        sdk.add_client("drs", "drs", "DrsClient")

        self.assertEqual({"folder": "drs", "namespace": "drs", "client": "DrsClient"},
                         self.docs_map(sdk)["drs-2020-02-26"])

    def test_every_model_version_maps_to_the_same_folder(self):
        sdk = self.make_sdk()
        for date in ["2019-01-01", "2020-01-01"]:
            sdk.add_model(f"widget-{date}.normal.json",
                          {"serviceId": "Widget", "serviceFullName": "AWS Widget", "uid": f"widget-{date}"})
        sdk.add_client("widget", "Widget", "WidgetClient")

        docs_map = self.docs_map(sdk)
        self.assertEqual("widget", docs_map["widget-2019-01-01"]["folder"])
        self.assertEqual("widget", docs_map["widget-2020-01-01"]["folder"])

    def test_model_without_uid_is_skipped(self):
        sdk = self.make_sdk()
        sdk.add_model("widget-2020-01-01.normal.json", {"serviceId": "Widget", "serviceFullName": "AWS Widget"})

        self.assertEqual({}, self.docs_map(sdk))

    def test_model_without_generated_client_fails(self):
        sdk = self.make_sdk()
        sdk.add_model("widget-2020-01-01.normal.json",
                      {"serviceId": "Widget", "serviceFullName": "AWS Widget", "uid": "widget-2020-01-01"})

        with self.assertRaisesRegex(RuntimeError, "widget-2020-01-01"):
            self.docs_map(sdk)


class DoxygenClassPageTest(unittest.TestCase):
    def test_uppercase_letters_and_scope_are_escaped(self):
        self.assertEqual("class_aws_1_1_abuse_signal_1_1_model_1_1_create_abuse_report_request.html",
                         crosslink.doxygenClassPage("Aws::AbuseSignal::Model::CreateAbuseReportRequest"))

    def test_lowercase_namespace_has_no_leading_underscore(self):
        self.assertEqual("class_aws_1_1drs_1_1_drs_client.html",
                         crosslink.doxygenClassPage("Aws::drs::DrsClient"))


class FindMissingClientPagesTest(unittest.TestCase):
    DOCS_MAP = {"abuse-signal-2026-01-12": {"folder": "abuse-signal", "namespace": "AbuseSignal",
                                            "client": "AbuseSignalClient"}}
    CLIENT_PAGE = os.path.join("aws-cpp-sdk-abuse-signal", "html",
                               "class_aws_1_1_abuse_signal_1_1_abuse_signal_client.html")

    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)

    def test_reports_absent_client_page(self):
        self.assertEqual([os.path.join(self.tmp.name, self.CLIENT_PAGE)],
                         crosslink.findMissingClientPages(self.DOCS_MAP, self.tmp.name))

    def test_accepts_present_client_page(self):
        page = os.path.join(self.tmp.name, self.CLIENT_PAGE)
        os.makedirs(os.path.dirname(page))
        Path(page).touch()

        self.assertEqual([], crosslink.findMissingClientPages(self.DOCS_MAP, self.tmp.name))


class InsertDocsMapToRedirectTest(unittest.TestCase):
    def test_mapping_is_embedded_in_template(self):
        docs_map = {"drs-2020-02-26": {"folder": "drs", "namespace": "drs", "client": "DrsClient"}}
        with tempfile.TemporaryDirectory() as tmp:
            template = os.path.join(tmp, "template.html")
            output = os.path.join(tmp, "output.html")
            Path(template).write_text("var data = '${UID_SERVICE_MAPPING}';")

            crosslink.insertDocsMapToRedirect(docs_map, template, output)

            embedded = Path(output).read_text()[len("var data = '"):-len("';")]
            self.assertEqual(docs_map, json.loads(embedded))


class RepositoryDocsMapTest(unittest.TestCase):
    def test_reported_services_resolve_to_their_generated_clients(self):
        docs_map = crosslink.generateDocsMap(str(SDK_ROOT / "tools" / "code-generation" / "api-descriptions"),
                                             str(SDK_ROOT / "generated" / "src"))

        self.assertEqual({"folder": "abuse-signal", "namespace": "AbuseSignal", "client": "AbuseSignalClient"},
                         docs_map["abuse-signal-2026-01-12"])
        self.assertEqual({"folder": "ssm-contacts", "namespace": "SSMContacts", "client": "SSMContactsClient"},
                         docs_map["ssm-contacts-2021-05-03"])
        self.assertEqual({"folder": "logs", "namespace": "CloudWatchLogs", "client": "CloudWatchLogsClient"},
                         docs_map["logs-2014-03-28"])


if __name__ == "__main__":
    unittest.main()
