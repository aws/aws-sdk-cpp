/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/LoggingConfigurationStatus.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

LoggingConfigurationStatus::LoggingConfigurationStatus(JsonView jsonValue) { *this = jsonValue; }

LoggingConfigurationStatus& LoggingConfigurationStatus::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("logExports")) {
    Aws::Utils::Array<JsonView> logExportsJsonList = jsonValue.GetArray("logExports");
    for (unsigned logExportsIndex = 0; logExportsIndex < logExportsJsonList.GetLength(); ++logExportsIndex) {
      m_logExports.push_back(LogExportMapper::GetLogExportForName(logExportsJsonList[logExportsIndex].AsString()));
    }
    m_logExportsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("s3TablePublishStatus")) {
    m_s3TablePublishStatus = jsonValue.GetObject("s3TablePublishStatus");
    m_s3TablePublishStatusHasBeenSet = true;
  }
  return *this;
}

JsonValue LoggingConfigurationStatus::Jsonize() const {
  JsonValue payload;

  if (m_logExportsHasBeenSet) {
    Aws::Utils::Array<JsonValue> logExportsJsonList(m_logExports.size());
    for (unsigned logExportsIndex = 0; logExportsIndex < logExportsJsonList.GetLength(); ++logExportsIndex) {
      logExportsJsonList[logExportsIndex].AsString(LogExportMapper::GetNameForLogExport(m_logExports[logExportsIndex]));
    }
    payload.WithArray("logExports", std::move(logExportsJsonList));
  }

  if (m_s3TablePublishStatusHasBeenSet) {
    payload.WithObject("s3TablePublishStatus", m_s3TablePublishStatus.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
