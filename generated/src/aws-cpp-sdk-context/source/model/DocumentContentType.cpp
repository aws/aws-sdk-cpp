/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/DocumentContentType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace DocumentContentTypeMapper {

static const int CSV_HASH = HashingUtils::HashString("CSV");
static const int JSON_HASH = HashingUtils::HashString("JSON");
static const int YAML_HASH = HashingUtils::HashString("YAML");
static const int MARKDOWN_HASH = HashingUtils::HashString("MARKDOWN");
static const int SQL_HASH = HashingUtils::HashString("SQL");
static const int TXT_HASH = HashingUtils::HashString("TXT");

DocumentContentType GetDocumentContentTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CSV_HASH) {
    return DocumentContentType::CSV;
  } else if (hashCode == JSON_HASH) {
    return DocumentContentType::JSON;
  } else if (hashCode == YAML_HASH) {
    return DocumentContentType::YAML;
  } else if (hashCode == MARKDOWN_HASH) {
    return DocumentContentType::MARKDOWN;
  } else if (hashCode == SQL_HASH) {
    return DocumentContentType::SQL;
  } else if (hashCode == TXT_HASH) {
    return DocumentContentType::TXT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<DocumentContentType>(hashCode);
  }

  return DocumentContentType::NOT_SET;
}

Aws::String GetNameForDocumentContentType(DocumentContentType enumValue) {
  switch (enumValue) {
    case DocumentContentType::NOT_SET:
      return {};
    case DocumentContentType::CSV:
      return "CSV";
    case DocumentContentType::JSON:
      return "JSON";
    case DocumentContentType::YAML:
      return "YAML";
    case DocumentContentType::MARKDOWN:
      return "MARKDOWN";
    case DocumentContentType::SQL:
      return "SQL";
    case DocumentContentType::TXT:
      return "TXT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace DocumentContentTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
