import os
import argparse
import codecs
import glob
import json
import re
import sys
from os import listdir
from os.path import isfile, join
from pathlib import Path

SDK_ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(SDK_ROOT / "tools" / "scripts" / "codegen"))
from model_utils import ModelUtils, SERVICE_MODEL_FILENAME_PATTERN

CLIENT_NAMESPACE_PATTERN = re.compile(r"namespace\s+Aws\s*\{\s*namespace\s+(\w+)\s*\{")

def generateDocsMap(apiDefinitionsPath, generatedSourcesPath):
    sdks = {}
    missing = []
    serviceMap = ModelUtils.load_service_map(apiDefinitionsPath)

    filesInDir = [f for f in listdir(apiDefinitionsPath) if isfile(join(apiDefinitionsPath, f))]

    for file in filesInDir:
        match = SERVICE_MODEL_FILENAME_PATTERN.match(file)
        if match:
            with codecs.open(join(apiDefinitionsPath, file), 'rb', 'utf-8') as api_definition:
                metadata = json.loads(api_definition.read())["metadata"]
            if "uid" in metadata:
                folder = ModelUtils.resolve_service_key(match.group("service"), file, apiDefinitionsPath, serviceMap)
                client = findGeneratedClient(generatedSourcesPath, folder)
                if client:
                    sdks[metadata["uid"]] = client
                else:
                    missing.append(f"{metadata['uid']} (expected generated/src/aws-cpp-sdk-{folder})")

    if missing:
        raise RuntimeError("No generated client found for cross-link uids: " + ", ".join(sorted(missing)))
    return sdks

def findGeneratedClient(generatedSourcesPath, folder):
    clientDir = join(glob.escape(generatedSourcesPath), glob.escape(f"aws-cpp-sdk-{folder}"))
    for header in sorted(glob.glob(join(clientDir, "include", "aws", "*", "*Client.h"))):
        client = os.path.basename(header)[:-len(".h")]
        with codecs.open(header, 'rb', 'utf-8') as clientHeader:
            content = clientHeader.read()
        namespace = CLIENT_NAMESPACE_PATTERN.search(content)
        if namespace and re.search(r"class\s+AWS_\w+_API\s+" + client + r"\b", content):
            return {"folder": folder, "namespace": namespace.group(1), "client": client}
    return None

def doxygenClassPage(qualifiedName):
    # Doxygen file names with CASE_SENSE_NAMES = NO; must match doxygenClassPage in crosslink_redirect.html.
    escaped = "".join("_" + c.lower() if c.isupper() else c for c in qualifiedName.replace("::", "_1_1"))
    return "class" + escaped + ".html"

def findMissingClientPages(docsMap, docsPath):
    missing = set()
    for service in docsMap.values():
        page = join(docsPath, f"aws-cpp-sdk-{service['folder']}", "html",
                    doxygenClassPage(f"Aws::{service['namespace']}::{service['client']}"))
        if not isfile(page):
            missing.add(page)
    return sorted(missing)

def insertDocsMapToRedirect(docsMap, templatePath, outputPath):
    output = ""
    with codecs.open(templatePath, 'rb', 'utf-8') as redirect_template:
        current_template = redirect_template.read();
        output = current_template.replace("${UID_SERVICE_MAPPING}", json.dumps(docsMap, ensure_ascii=False))
    with open(outputPath, 'w') as redirect_output:
        redirect_output.write(output)

def Main():
    parser = argparse.ArgumentParser(description="Generates a Cross-link redirect file.")
    parser.add_argument("--apiDefinitionsPath", action="store")
    parser.add_argument("--generatedSourcesPath", action="store")
    parser.add_argument("--templatePath", action="store")
    parser.add_argument("--outputPath", action="store")
    parser.add_argument("--docsPath", action="store",
                        help="Generated docs root; fail if any cross-link client page is missing from it")

    args = vars( parser.parse_args() )
    argMap = {}
    argMap[ "apiDefinitionsPath" ] = args[ "apiDefinitionsPath" ] or "../code-generation/api-descriptions"
    argMap[ "generatedSourcesPath" ] = args[ "generatedSourcesPath" ] or str(SDK_ROOT / "generated" / "src")
    argMap[ "templatePath" ] = args[ "templatePath" ] or "./"
    argMap[ "outputPath" ] = args[ "outputPath" ] or "/"

    docsMap = generateDocsMap(argMap["apiDefinitionsPath"], argMap["generatedSourcesPath"])
    if args["docsPath"]:
        missingPages = findMissingClientPages(docsMap, args["docsPath"])
        if missingPages:
            sys.exit("Cross-link client pages missing from generated docs:\n" + "\n".join(missingPages))
    insertDocsMapToRedirect(docsMap, argMap["templatePath"], argMap["outputPath"])

if __name__ == "__main__":
    Main()
