/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/LoggingConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

LoggingConfiguration::LoggingConfiguration(JsonView jsonValue) { *this = jsonValue; }

LoggingConfiguration& LoggingConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("logExports")) {
    Aws::Utils::Array<JsonView> logExportsJsonList = jsonValue.GetArray("logExports");
    for (unsigned logExportsIndex = 0; logExportsIndex < logExportsJsonList.GetLength(); ++logExportsIndex) {
      m_logExports.push_back(LogExportMapper::GetLogExportForName(logExportsJsonList[logExportsIndex].AsString()));
    }
    m_logExportsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("logDestinationType")) {
    m_logDestinationType = LogDestinationTypeMapper::GetLogDestinationTypeForName(jsonValue.GetString("logDestinationType"));
    m_logDestinationTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3TableAction")) {
    m_s3TableAction = S3TableActionMapper::GetS3TableActionForName(jsonValue.GetString("s3TableAction"));
    m_s3TableActionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3TableNames")) {
    Aws::Utils::Array<JsonView> s3TableNamesJsonList = jsonValue.GetArray("s3TableNames");
    for (unsigned s3TableNamesIndex = 0; s3TableNamesIndex < s3TableNamesJsonList.GetLength(); ++s3TableNamesIndex) {
      m_s3TableNames.push_back(s3TableNamesJsonList[s3TableNamesIndex].AsString());
    }
    m_s3TableNamesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3TableKmsKeyId")) {
    m_s3TableKmsKeyId = jsonValue.GetString("s3TableKmsKeyId");
    m_s3TableKmsKeyIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3TableGranularity")) {
    m_s3TableGranularity = ExpressS3TableGranularityMapper::GetExpressS3TableGranularityForName(jsonValue.GetString("s3TableGranularity"));
    m_s3TableGranularityHasBeenSet = true;
  }
  return *this;
}

JsonValue LoggingConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_logExportsHasBeenSet) {
    Aws::Utils::Array<JsonValue> logExportsJsonList(m_logExports.size());
    for (unsigned logExportsIndex = 0; logExportsIndex < logExportsJsonList.GetLength(); ++logExportsIndex) {
      logExportsJsonList[logExportsIndex].AsString(LogExportMapper::GetNameForLogExport(m_logExports[logExportsIndex]));
    }
    payload.WithArray("logExports", std::move(logExportsJsonList));
  }

  if (m_logDestinationTypeHasBeenSet) {
    payload.WithString("logDestinationType", LogDestinationTypeMapper::GetNameForLogDestinationType(m_logDestinationType));
  }

  if (m_s3TableActionHasBeenSet) {
    payload.WithString("s3TableAction", S3TableActionMapper::GetNameForS3TableAction(m_s3TableAction));
  }

  if (m_s3TableNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> s3TableNamesJsonList(m_s3TableNames.size());
    for (unsigned s3TableNamesIndex = 0; s3TableNamesIndex < s3TableNamesJsonList.GetLength(); ++s3TableNamesIndex) {
      s3TableNamesJsonList[s3TableNamesIndex].AsString(m_s3TableNames[s3TableNamesIndex]);
    }
    payload.WithArray("s3TableNames", std::move(s3TableNamesJsonList));
  }

  if (m_s3TableKmsKeyIdHasBeenSet) {
    payload.WithString("s3TableKmsKeyId", m_s3TableKmsKeyId);
  }

  if (m_s3TableGranularityHasBeenSet) {
    payload.WithString("s3TableGranularity", ExpressS3TableGranularityMapper::GetNameForExpressS3TableGranularity(m_s3TableGranularity));
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
