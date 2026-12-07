"""Generates crosslink_redirect.html, the page behind the /goto/SdkForCpp/<uid>/<name> links
in the AWS API references.

For every model uid it records which module directory the service's docs are in, the
service's C++ namespace and the names of its operations, so the page can compute the target
page without guessing:

  - an operation goes to its request class      (PutObject -> Aws::S3::Model::PutObjectRequest)
  - a shape goes to its model class             (Bucket    -> Aws::S3::Model::Bucket)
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
NAMESPACE_PATTERN = re.compile(r"namespace Aws\s*\{\s*namespace (\w+)\s*\{")
# class AWS_S3_API S3Client : public Aws::Client::AWSXMLClient,
CLIENT_CLASS_PATTERN = re.compile(r"^class AWS_\w+_API (\w+Client)\b", re.MULTILINE)


def load_service_map(api_definitions_path):
    """Same frozen serviceId -> folder overrides ModelUtils uses when generating the clients."""
    service_map_path = os.path.normpath(
        os.path.join(api_definitions_path, "..", "smithy", "cpp-codegen", "smithy2c2j_service_map.json"))
    if not os.path.exists(service_map_path):
        return {}
    with open(service_map_path, "r") as f:
        return json.load(f)


def read_client_header(module_path):
    """Return (namespace, client class, {request classes}, {model classes}) for a generated client, or None."""
    for header in sorted(glob.glob(os.path.join(module_path, "include", "aws", "*", "*Client.h"))):
        with codecs.open(header, "rb", "utf-8") as f:
            content = f.read()
        namespace = NAMESPACE_PATTERN.search(content)
        client_class = CLIENT_CLASS_PATTERN.search(content)
        if namespace is None or client_class is None:
            continue
        model_dir = os.path.join(os.path.dirname(header), "model")
        model_classes = set(f[:-2] for f in os.listdir(model_dir) if f.endswith(".h")) if os.path.isdir(model_dir) else set()
        return namespace.group(1), client_class.group(1), set(REQUEST_CLASS_PATTERN.findall(content)), model_classes
    return None


def module_entry(model, client_header):
    """[namespace, client class, operations whose request class is <Op>Request, {other name: class}]

    In the exceptions, an empty class means there is no class for the name, so its links go to
    the client page: operations that aren't generated (deprecated or removed from the C++ SDK)
    and shapes the generator drops because no operation uses them.
    """
    namespace, client_class, request_classes, model_classes = client_header
    model_operations = model.get("operations", {})
    operations = []
    exceptions = {}
    for operation in sorted(model_operations):
        if operation + "Request" in request_classes:
            operations.append(operation)
            continue
        # Some clients put the API version in the operation names, e.g. CloudFront's
        # CreateDistribution2020_05_31Request.
        versioned = [c for c in request_classes
                     if re.fullmatch(re.escape(operation) + r"\d{4}_\d{2}_\d{2}Request", c)]
        exceptions[operation] = versioned[0] if len(versioned) == 1 else ""

    # Operation inputs and outputs become <Op>Request and <Op>Result. The API references have no
    # data type pages for them, so only other structures are checked.
    operation_shapes = set()
    for operation in model_operations.values():
        for io in ("input", "output"):
            if operation.get(io):
                operation_shapes.add(operation[io]["shape"])
    for name, shape in model.get("shapes", {}).items():
        if (shape.get("type") == "structure" and name not in operation_shapes and name not in model_classes
                and name not in model_operations):
            exceptions[name] = ""
    return [namespace, client_class, operations, exceptions]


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
        client_header = read_client_header(os.path.join(generated_source_path, "aws-cpp-sdk-" + directory))
        if client_header is None:
            skipped.append("aws-cpp-sdk-" + directory)
            continue
        modules[directory] = module_entry(model, client_header)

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
