"""Generates crosslink_redirect.html, the page behind the /goto/SdkForCpp/<uid>/<name> links in the
AWS API references, and the data files it reads.

<name> is an operation (from an action page) or a data type (from a data type page). For every
service this script works out, at build time, which C++ class documents each name the links can
carry and the file name of that class's Doxygen page, so the page only has to look the name up:

  PutObject        (operation)         -> Aws::S3::Model::PutObjectRequest
  PutObjectRequest (its input shape)   -> Aws::S3::Model::PutObjectRequest
  GetItemOutput    (its output shape)  -> Aws::DynamoDB::Model::GetItemResult
  Bucket           (data type)         -> Aws::S3::Model::Bucket
  CopyObjectResult (renamed by the code generator) -> Aws::S3::Model::CopyObjectResultDetails

A name with no C++ class (an operation or data type the SDK doesn't generate) and a name that isn't
in the table go to the service's client class (Aws::S3::S3Client).

Where the facts come from:
  - module directory: the code generator's own rule (ModelUtils), from the newest model
  - operations and shapes: that model
  - namespace, client class and which classes exist: the generated code of the module
"""
import argparse
import codecs
import datetime
import glob
import hashlib
import json
import os
import sys

SDK_ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
sys.path.insert(0, os.path.join(SDK_ROOT, "tools", "scripts"))
from codegen.model_utils import ModelUtils  # noqa: E402

MODEL_FILE_SUFFIX = ".normal.json"
MODEL_DATE_LENGTH = len("2006-03-01")

# The code generator names an operation's request and result classes <operation name> plus the
# first of these suffixes that no other shape of the model already uses
# (C2jModelToGeneratorModelTransformer.renameShape).
REQUEST_SUFFIXES = ["Request", "SdkRequest", "CppSdkRequest"]
RESULT_SUFFIXES = ["Result", "SdkResult", "CppSdkResult"]

# Shapes the code generator renames to free their name for an operation's result class. Their
# operation keeps the plain <operation>Result name. (renameShape; that list is frozen.)
LEGACY_SHAPE_RENAMES = {
    "CopyObjectResult": "CopyObjectResultDetails",
    "GeneratedPolicyResult": "GeneratedPolicyResults",
    "SearchResult": "SearchResultDetails",
}
# A shape the code generator removes for the same reason (renameShape).
LEGACY_SHAPE_REMOVED = "BatchUpdateScheduleResult"

# For models with the "ec2" protocol, the code generator then renames every class whose name ends in
# Result to end in Response, e.g. DescribeInstancesResult -> DescribeInstancesResponse
# (Ec2CppClientGenerator.legacyPatchEc2Model).
EC2_PROTOCOL = "ec2"


# --- Model files ---------------------------------------------------------------------------------

def parse_model_filename(filename):
    """"s3-2006-03-01.normal.json" -> ("s3", "2006-03-01"), or None for any other file."""
    if not filename.endswith(MODEL_FILE_SUFFIX):
        return None
    stem = filename[:-len(MODEL_FILE_SUFFIX)]               # s3-2006-03-01
    service = stem[:-(MODEL_DATE_LENGTH + 1)]                # s3
    separator = stem[-(MODEL_DATE_LENGTH + 1)]               # -
    date = stem[-MODEL_DATE_LENGTH:]                         # 2006-03-01
    if not service or separator != "-":
        return None
    try:
        datetime.datetime.strptime(date, "%Y-%m-%d")
    except ValueError:
        return None
    return service, date


def load_service_map(api_definitions_path):
    """Same frozen serviceId -> folder overrides ModelUtils uses when generating the clients."""
    service_map_path = os.path.normpath(
        os.path.join(api_definitions_path, "..", "smithy", "cpp-codegen", "smithy2c2j_service_map.json"))
    if not os.path.exists(service_map_path):
        return {}
    with open(service_map_path, "r") as f:
        return json.load(f)


# --- Generated code ------------------------------------------------------------------------------

def read_generated_module(module_path):
    """Return (namespace, client class, {model class names}) for one generated module, or None.

    The client header is include/aws/<dir>/<ClientClass>.h, the model classes are the headers in
    include/aws/<dir>/model/, and the namespace is the one opened right after "namespace Aws {" in
    the client header.
    """
    for header in sorted(glob.glob(os.path.join(module_path, "include", "aws", "*", "*Client.h"))):
        namespace = read_service_namespace(header)
        if namespace is None:
            continue
        client_class = os.path.basename(header)[:-len(".h")]
        model_dir = os.path.join(os.path.dirname(header), "model")
        model_classes = set()
        if os.path.isdir(model_dir):
            model_classes = set(f[:-len(".h")] for f in os.listdir(model_dir) if f.endswith(".h"))
        return namespace, client_class, model_classes
    return None


def read_service_namespace(header):
    """The namespace opened right after "namespace Aws {": "namespace S3 {" -> "S3"."""
    with codecs.open(header, "rb", "utf-8") as f:
        lines = [line.strip() for line in f]
    for line, next_line in zip(lines, lines[1:]):
        if line == "namespace Aws {" and next_line.startswith("namespace ") and next_line.endswith("{"):
            name = next_line[len("namespace "):-len("{")].strip()
            if name.replace("_", "").isalnum():
                return name
    return None


# --- Names a link can carry, and their classes ---------------------------------------------------

def codegen_class_name(base_name, own_shape, suffixes, model_shapes):
    """The name the code generator gives an operation's request or result class: the first
    <base_name><suffix> that is the operation's own shape or that no other shape uses."""
    for suffix in suffixes:
        candidate = base_name + suffix
        if candidate == own_shape or candidate not in model_shapes:
            return candidate
        if candidate in LEGACY_SHAPE_RENAMES or candidate == LEGACY_SHAPE_REMOVED:
            return candidate  # the other shape is renamed or removed instead
    return None


def generated_name(name, model):
    """A shape's class name after the code generator's last, protocol-specific renaming."""
    if name and model.get("metadata", {}).get("protocol") == EC2_PROTOCOL and name.endswith("Result"):
        return name[:-len("Result")] + "Response"
    return name


def operation_classes(model, model_classes):
    """{operation key: (request class, result class)}; "" where the SDK has no such class."""
    shapes = model.get("shapes", {})
    classes = {}
    for key, operation in model.get("operations", {}).items():
        # Class names come from the operation's "name", which can differ from its key: CloudFront's
        # CreateDistribution is named CreateDistribution2020_05_31.
        base_name = operation.get("name", key)
        input_shape = operation.get("input", {}).get("shape")
        output_shape = operation.get("output", {}).get("shape")

        request = generated_name(codegen_class_name(base_name, input_shape, REQUEST_SUFFIXES, shapes), model)
        if request not in model_classes:
            request = ""  # not generated: deprecated or removed from the C++ SDK
        result = ""
        if request and output_shape:
            result = generated_name(codegen_class_name(base_name, output_shape, RESULT_SUFFIXES, shapes), model)
            if result not in model_classes:
                result = ""  # e.g. event streams, whose results come through handlers
        classes[key] = (request, result)
    return classes


def data_type_class(name, shape, model, model_classes, classes):
    """The class of a data type (a structure that isn't an operation's input or output)."""
    if name in LEGACY_SHAPE_RENAMES and LEGACY_SHAPE_RENAMES[name] in model_classes:
        return LEGACY_SHAPE_RENAMES[name]
    if generated_name(name, model) in model_classes:
        return generated_name(name, model)
    # Not generated, because no operation uses it. A dropped <operation>Result with the same members
    # as the operation's output is documented by the operation's result class.
    if name.endswith("Result"):
        operation_key = name[:-len("Result")]
        operation = model.get("operations", {}).get(operation_key, {})
        output_shape = operation.get("output", {}).get("shape")
        if output_shape and operation_key in classes:
            output_members = set(model["shapes"].get(output_shape, {}).get("members", {}))
            if output_members == set(shape.get("members", {})):
                return classes[operation_key][1]
    return ""


def module_names(model, model_classes):
    """{name a link can carry: model class name, or "" for the client page}.

    When two kinds of names collide, the first group wins:
      1. data types                    Bucket           -> Bucket
      2. operations                    PutObject        -> PutObjectRequest
      3. operation inputs and outputs  PutObjectRequest -> PutObjectRequest, GetItemOutput -> GetItemResult
      4. <operation>Input and Output   PutObjectInput   -> PutObjectRequest (accepted by the old page)
    """
    shapes = model.get("shapes", {})
    operations = model.get("operations", {})
    classes = operation_classes(model, model_classes)

    # An input or output shape that is also used as a member keeps a class of its own name (API
    # Gateway's ApiKey, the output of CreateApiKey). Otherwise it goes to its operation's class; a
    # shape several operations share goes to the first of them that has one.
    io_shapes = {}
    for key, operation in operations.items():
        request, result = classes[key]
        for shape_ref, cls in ((operation.get("input"), request), (operation.get("output"), result)):
            if not shape_ref:
                continue
            name = shape_ref["shape"]
            if name in model_classes:
                io_shapes[name] = name
            elif not io_shapes.get(name):
                io_shapes[name] = cls

    names = {}
    for name, shape in shapes.items():
        if shape.get("type") == "structure" and name not in io_shapes and name not in operations:
            names[name] = data_type_class(name, shape, model, model_classes, classes)
    for key, (request, _) in classes.items():
        names.setdefault(key, request)
    for name, cls in io_shapes.items():
        names.setdefault(name, cls)
    for key, (request, result) in classes.items():
        names.setdefault(key + "Input", request)
        names.setdefault(key + "Output", result)
    return names


# --- Doxygen page names --------------------------------------------------------------------------

# Doxygen shortens file names of this length or more to their first 96 characters plus the MD5 of
# the full name (convertNameToFile in Doxygen's util.cpp).
DOXYGEN_MAX_FILE_NAME = 128
DOXYGEN_MD5_LENGTH = 32


def doxygen_class_page(qualified_name):
    """File name of a class's Doxygen page, as Doxygen writes it with SHORT_NAMES = NO and
    CASE_SENSE_NAMES = NO: Aws::S3::Model::PutObjectRequest ->
    class_aws_1_1_s3_1_1_model_1_1_put_object_request.html"""
    escaped = "class"
    for character in qualified_name:
        if character == ":":
            escaped += "_1"
        elif character == "_":
            escaped += "__"
        elif character != character.lower():
            escaped += "_" + character.lower()
        else:
            escaped += character
    if len(escaped) >= DOXYGEN_MAX_FILE_NAME:
        digest = hashlib.md5(escaped.encode("utf-8")).hexdigest()
        escaped = escaped[:DOXYGEN_MAX_FILE_NAME - DOXYGEN_MD5_LENGTH] + digest
    return escaped + ".html"


def module_pages(namespace, names):
    """{name: Doxygen page of its class, or "" for the client page}"""
    return dict((name, doxygen_class_page("Aws::" + namespace + "::Model::" + cls) if cls else "")
                for name, cls in names.items())


# --- Putting it together -------------------------------------------------------------------------

def generate_crosslink_data(api_definitions_path, generated_source_path):
    """{"uids": {uid: module directory},
        "modules": {module directory: {"client_page": page, "pages": {name: page or ""}}}}"""
    service_map = load_service_map(api_definitions_path)
    uids = {}
    latest_model = {}  # module directory -> (model date, model)

    for filename in sorted(os.listdir(api_definitions_path)):
        parsed = parse_model_filename(filename)
        if parsed is None:
            continue
        service, date = parsed
        with codecs.open(os.path.join(api_definitions_path, filename), "rb", "utf-8") as f:
            model = json.load(f)
        uid = model["metadata"].get("uid")
        if not uid:
            continue
        directory = ModelUtils._resolve_service_key(service, filename, api_definitions_path, service_map)
        uids[uid] = directory
        # The client is generated from the newest model; older uids link to the same pages.
        if directory not in latest_model or latest_model[directory][0] < date:
            latest_model[directory] = (date, model)

    modules = {}
    skipped = []
    for directory, (_, model) in sorted(latest_model.items()):
        generated = read_generated_module(os.path.join(generated_source_path, "aws-cpp-sdk-" + directory))
        if generated is None:
            skipped.append("aws-cpp-sdk-" + directory)
            continue
        namespace, client_class, model_classes = generated
        modules[directory] = {
            "client_page": doxygen_class_page("Aws::" + namespace + "::" + client_class),
            "pages": module_pages(namespace, module_names(model, model_classes)),
        }

    if skipped:
        print("No generated client, links will go to the index page: " + ", ".join(skipped), file=sys.stderr)
    return {"uids": dict((uid, d) for uid, d in uids.items() if d in modules), "modules": modules}


def compact_json(value):
    return json.dumps(value, ensure_ascii=False, separators=(",", ":"), sort_keys=True)


def write_crosslink_files(api_definitions_path, generated_source_path, template_path, output_path, data_path):
    """Write the redirect page and one data file per module (<data_path>/<module directory>.json).

    The page holds only what every link needs: uid -> module directory, and each module's client
    page. It fetches the module's file, {name: page}, for links with a name, which keeps the page
    small; the data directory must be published as "crosslink/" next to the page.
    """
    data = generate_crosslink_data(api_definitions_path, generated_source_path)
    page_data = {
        "uids": data["uids"],
        "clients": dict((d, m["client_page"]) for d, m in data["modules"].items()),
    }
    with codecs.open(template_path, "rb", "utf-8") as redirect_template:
        template = redirect_template.read()
    if "${CROSSLINK_DATA}" not in template:
        raise RuntimeError(f"{template_path} has no ${{CROSSLINK_DATA}} placeholder")
    with codecs.open(output_path, "w", "utf-8") as redirect_output:
        redirect_output.write(template.replace("${CROSSLINK_DATA}", compact_json(page_data)))

    # Remove earlier data files so modules that no longer exist leave none behind. Only .json files
    # are removed, in case the directory is shared.
    os.makedirs(data_path, exist_ok=True)
    for stale in glob.glob(os.path.join(data_path, "*.json")):
        os.remove(stale)
    for directory, module in data["modules"].items():
        with codecs.open(os.path.join(data_path, directory + ".json"), "w", "utf-8") as module_output:
            module_output.write(compact_json(module["pages"]))


def main():
    parser = argparse.ArgumentParser(description="Generates a Cross-link redirect file.")
    parser.add_argument("--apiDefinitionsPath", action="store",
                        default=os.path.join(SDK_ROOT, "tools", "code-generation", "api-descriptions"))
    parser.add_argument("--generatedSourcePath", action="store",
                        default=os.path.join(SDK_ROOT, "generated", "src"))
    parser.add_argument("--templatePath", action="store",
                        default=os.path.join(SDK_ROOT, "docs", "doxygen", "static", "crosslink_redirect.html"))
    parser.add_argument("--outputPath", action="store", required=True,
                        help="Where to write crosslink_redirect.html")
    parser.add_argument("--dataOutputPath", action="store", required=True,
                        help="Directory for the per-module data files, published as crosslink/ next to the page")
    args = parser.parse_args()

    write_crosslink_files(args.apiDefinitionsPath, args.generatedSourcePath, args.templatePath, args.outputPath,
                          args.dataOutputPath)


if __name__ == "__main__":
    main()
