/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/OntologyInductionDocumentContentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace OntologyInductionDocumentContentTypeMapper {

static const int PDF_HASH = HashingUtils::HashString("PDF");
static const int TXT_HASH = HashingUtils::HashString("TXT");
static const int MARKDOWN_HASH = HashingUtils::HashString("MARKDOWN");
static const int CSV_HASH = HashingUtils::HashString("CSV");
static const int JSON_HASH = HashingUtils::HashString("JSON");
static const int YAML_HASH = HashingUtils::HashString("YAML");
static const int DOC_HASH = HashingUtils::HashString("DOC");
static const int DOCX_HASH = HashingUtils::HashString("DOCX");
static const int HTML_HASH = HashingUtils::HashString("HTML");

OntologyInductionDocumentContentType GetOntologyInductionDocumentContentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PDF_HASH) {
    return OntologyInductionDocumentContentType::PDF;
  } else if (hashCode == TXT_HASH) {
    return OntologyInductionDocumentContentType::TXT;
  } else if (hashCode == MARKDOWN_HASH) {
    return OntologyInductionDocumentContentType::MARKDOWN;
  } else if (hashCode == CSV_HASH) {
    return OntologyInductionDocumentContentType::CSV;
  } else if (hashCode == JSON_HASH) {
    return OntologyInductionDocumentContentType::JSON;
  } else if (hashCode == YAML_HASH) {
    return OntologyInductionDocumentContentType::YAML;
  } else if (hashCode == DOC_HASH) {
    return OntologyInductionDocumentContentType::DOC;
  } else if (hashCode == DOCX_HASH) {
    return OntologyInductionDocumentContentType::DOCX;
  } else if (hashCode == HTML_HASH) {
    return OntologyInductionDocumentContentType::HTML;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OntologyInductionDocumentContentType>(hashCode);
  }

  return OntologyInductionDocumentContentType::NOT_SET;
}

Aws::String GetNameForOntologyInductionDocumentContentType(OntologyInductionDocumentContentType enumValue) {
  switch (enumValue) {
    case OntologyInductionDocumentContentType::NOT_SET:
      return {};
    case OntologyInductionDocumentContentType::PDF:
      return "PDF";
    case OntologyInductionDocumentContentType::TXT:
      return "TXT";
    case OntologyInductionDocumentContentType::MARKDOWN:
      return "MARKDOWN";
    case OntologyInductionDocumentContentType::CSV:
      return "CSV";
    case OntologyInductionDocumentContentType::JSON:
      return "JSON";
    case OntologyInductionDocumentContentType::YAML:
      return "YAML";
    case OntologyInductionDocumentContentType::DOC:
      return "DOC";
    case OntologyInductionDocumentContentType::DOCX:
      return "DOCX";
    case OntologyInductionDocumentContentType::HTML:
      return "HTML";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OntologyInductionDocumentContentTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
