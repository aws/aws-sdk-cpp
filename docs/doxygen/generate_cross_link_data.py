"""Generates crosslink_redirect.html, the page behind the /goto/SdkForCpp/<uid>/<name> links
in the AWS API references.

For every model uid it records which module directory the service's docs are in, the
service's C++ namespace and the names of its operations, so the page can compute the target
page without guessing:

  - an operation goes to its request class      (PutObject       -> Aws::S3::Model::PutObjectRequest)
  - <Op>Input and <Op>Output go to the operation's request and result classes
                                                (GetItemOutput   -> Aws::DynamoDB::Model::GetItemResult)
  - a shape goes to its model class             (Bucket          -> Aws::S3::Model::Bucket,
                                                 CopyObjectResult -> Aws::S3::Model::CopyObjectResultDetails)
  - an operation or shape the C++ SDK doesn't generate goes to the service client class
  - no name goes to the service client class    (Aws::S3::S3Client)

The module directory comes from the code generator's own rule (ModelUtils), the operations and
shapes from the newest model, and the namespace and class names from the generated code, so
they match what Doxygen documents.
"""
import argparse
import codecs
import glob
import json
import os
import re
import sys

SDK_ROOT = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".."))
sys.path.insert(0, os.path.join(SDK_ROOT, "tools", "scripts"))
from codegen.model_utils import ModelUtils, SERVICE_MODEL_FILENAME_PATTERN  # noqa: E402

# Request classes taken by the client's operation methods:
#   virtual Model::PutObjectOutcome PutObject(const Model::PutObjectRequest& request) const;
#   virtual void StartStreamTranscriptionAsync(Model::StartStreamTranscriptionRequest& request, ...  (event streams)
# Long declarations are wrapped by clang-format, so allow whitespace and line breaks.
REQUEST_CLASS_PATTERN = re.compile(r"virtual\s+(?:Model::\w+Outcome|void)\s+\w+\(\s*(?:const\s+)?Model::(\w+Request)&\s*request")
# Result class of each operation, from <Service>ServiceClientModel.h:
#   typedef Aws::Utils::Outcome<CopyObjectResult, S3Error> CopyObjectOutcome;
#   typedef Aws::Utils::Outcome<Aws::NoResult, S3Error> DeleteBucketOutcome;
RESULT_CLASS_PATTERN = re.compile(r"typedef\s+Aws::Utils::Outcome<\s*([\w:]+)\s*,\s*\w+\s*>\s*(\w+)Outcome;")
NAMESPACE_PATTERN = re.compile(r"namespace Aws\s*\{\s*namespace (\w+)\s*\{")
# class AWS_S3_API S3Client : public Aws::Client::AWSXMLClient,
CLIENT_CLASS_PATTERN = re.compile(r"^class AWS_\w+_API (\w+Client)\b", re.MULTILINE)
# Some clients put the API version in their class names, e.g. CloudFront's
# CreateDistribution2020_05_31Request.
API_VERSION_SUFFIX = r"(?:\d{4}_\d{2}_\d{2})?"

# Shapes the code generator renames to free their name for an operation's result class
# (C2jModelToGeneratorModelTransformer.renameShape; that list is frozen).
LEGACY_SHAPE_RENAMES = {
    "CopyObjectResult": "CopyObjectResultDetails",
    "GeneratedPolicyResult": "GeneratedPolicyResults",
    "SearchResult": "SearchResultDetails",
}


def load_service_map(api_definitions_path):
    """Same frozen serviceId -> folder overrides ModelUtils uses when generating the clients."""
    service_map_path = os.path.normpath(
        os.path.join(api_definitions_path, "..", "smithy", "cpp-codegen", "smithy2c2j_service_map.json"))
    if not os.path.exists(service_map_path):
        return {}
    with open(service_map_path, "r") as f:
        return json.load(f)


def read_file(path):
    with codecs.open(path, "rb", "utf-8") as f:
        return f.read()


def read_generated_client(module_path):
    """Return what the generated code of one module declares, or None if it has no client:
    (namespace, client class, {request classes}, {result prefix: result class}, {model classes})."""
    for header in sorted(glob.glob(os.path.join(module_path, "include", "aws", "*", "*Client.h"))):
        content = read_file(header)
        namespace = NAMESPACE_PATTERN.search(content)
        client_class = CLIENT_CLASS_PATTERN.search(content)
        if namespace is None or client_class is None:
            continue
        include_dir = os.path.dirname(header)
        results = {}
        for client_model in glob.glob(os.path.join(include_dir, "*ServiceClientModel.h")):
            for result_class, prefix in RESULT_CLASS_PATTERN.findall(read_file(client_model)):
                results[prefix] = result_class
        model_dir = os.path.join(include_dir, "model")
        model_classes = set(f[:-2] for f in os.listdir(model_dir) if f.endswith(".h")) if os.path.isdir(model_dir) else set()
        return (namespace.group(1), client_class.group(1), set(REQUEST_CLASS_PATTERN.findall(content)), results,
                model_classes)
    return None


def result_class_of(operation, operations, requests, results):
    """The result class the page uses for an operation, or "" if there is none."""
    if operation not in operations and requests.get(operation, "") == "":
        return ""
    return results.get(operation, operation + "Result")


def module_entry(model, generated):
    """[namespace, client class, [operations], {operation: request}, {operation: result}, {shape: class}]

    [operations] are the generated operations whose request class is <Op>Request. The maps hold only
    what differs from the default (<Op>Request, <Op>Result, a shape's own name); an empty class
    means there is none, so the link goes to the client page.
    """
    namespace, client_class, request_classes, result_classes, model_classes = generated
    model_operations = model.get("operations", {})
    model_shapes = model.get("shapes", {})

    operations = []
    requests = {}
    results = {}
    for operation in sorted(model_operations):
        pattern = re.compile(re.escape(operation) + API_VERSION_SUFFIX + "Request")
        request = [c for c in request_classes if pattern.fullmatch(c)]
        if len(request) != 1:
            # Not generated: deprecated or removed from the C++ SDK.
            requests[operation] = ""
            continue
        if request[0] == operation + "Request":
            operations.append(operation)
        else:
            requests[operation] = request[0]
        if model_operations[operation].get("output"):
            result = result_classes.get(request[0][:-len("Request")], "")
            result = "" if result.startswith("Aws::") else result  # Aws::NoResult
            if result != operation + "Result":
                results[operation] = result

    shapes = {}
    operation_shapes = set()
    for operation in model_operations.values():
        for io in ("input", "output"):
            if operation.get(io):
                operation_shapes.add(operation[io]["shape"])
    for name, shape in model_shapes.items():
        if shape.get("type") != "structure" or name in operation_shapes or name in model_operations:
            continue
        alias = re.match(r"(\w+)(?:Input|Output)$", name)
        if LEGACY_SHAPE_RENAMES.get(name) in model_classes:
            shapes[name] = LEGACY_SHAPE_RENAMES[name]
        elif name not in model_classes:
            # Dropped by the generator because no operation uses it. A dropped <Op>Result that has
            # the same members as the operation's output is documented by the operation's result class.
            result_of = re.match(r"(\w+)Result$", name)
            operation = result_of.group(1) if result_of else None
            output = model_operations.get(operation, {}).get("output") if operation else None
            same = output and set(model_shapes.get(output["shape"], {}).get("members", {})) == \
                set(shape.get("members", {}))
            shapes[name] = result_class_of(operation, operations, requests, results) if same else ""
        elif alias and alias.group(1) in model_operations:
            # A data type named like an operation's <Op>Input/<Op>Output alias keeps its own page.
            shapes[name] = name
    return [namespace, client_class, operations, requests, results, shapes]


def generate_crosslink_data(api_definitions_path, generated_source_path):
    service_map = load_service_map(api_definitions_path)
    uids = {}
    latest_model = {}  # module directory -> (model date, model)

    for filename in sorted(os.listdir(api_definitions_path)):
        match = SERVICE_MODEL_FILENAME_PATTERN.match(filename)
        if not match:
            continue
        with codecs.open(os.path.join(api_definitions_path, filename), "rb", "utf-8") as f:
            model = json.load(f)
        uid = model["metadata"].get("uid")
        if not uid:
            continue
        directory = ModelUtils._resolve_service_key(match.group("service"), filename, api_definitions_path,
                                                    service_map)
        uids[uid] = directory
        # The client is generated from the newest model; older uids link to the same pages.
        date = match.group("date")
        if directory not in latest_model or latest_model[directory][0] < date:
            latest_model[directory] = (date, model)

    modules = {}
    skipped = []
    for directory, (_, model) in sorted(latest_model.items()):
        generated = read_generated_client(os.path.join(generated_source_path, "aws-cpp-sdk-" + directory))
        if generated is None:
            skipped.append("aws-cpp-sdk-" + directory)
            continue
        modules[directory] = module_entry(model, generated)

    if skipped:
        print("No generated client, links will go to the index page: " + ", ".join(skipped), file=sys.stderr)
    return {"uids": dict((uid, d) for uid, d in uids.items() if d in modules), "modules": modules}


def insert_crosslink_data(api_definitions_path, generated_source_path, template_path, output_path):
    data = generate_crosslink_data(api_definitions_path, generated_source_path)
    with codecs.open(template_path, "rb", "utf-8") as redirect_template:
        template = redirect_template.read()
    if "${CROSSLINK_DATA}" not in template:
        raise RuntimeError(f"{template_path} has no ${{CROSSLINK_DATA}} placeholder")
    output = template.replace("${CROSSLINK_DATA}", json.dumps(data, ensure_ascii=False, separators=(",", ":")))
    with codecs.open(output_path, "w", "utf-8") as redirect_output:
        redirect_output.write(output)


def main():
    parser = argparse.ArgumentParser(description="Generates a Cross-link redirect file.")
    parser.add_argument("--apiDefinitionsPath", action="store",
                        default=os.path.join(SDK_ROOT, "tools", "code-generation", "api-descriptions"))
    parser.add_argument("--generatedSourcePath", action="store",
                        default=os.path.join(SDK_ROOT, "generated", "src"))
    parser.add_argument("--templatePath", action="store",
                        default=os.path.join(SDK_ROOT, "docs", "doxygen", "static", "crosslink_redirect.html"))
    parser.add_argument("--outputPath", action="store", required=True)
    args = parser.parse_args()

    insert_crosslink_data(args.apiDefinitionsPath, args.generatedSourcePath, args.templatePath, args.outputPath)


if __name__ == "__main__":
    main()
