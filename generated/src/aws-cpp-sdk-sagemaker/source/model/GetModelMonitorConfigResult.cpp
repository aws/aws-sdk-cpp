/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sagemaker/model/GetModelMonitorConfigResult.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

GetModelMonitorConfigResult::GetModelMonitorConfigResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

GetModelMonitorConfigResult& GetModelMonitorConfigResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ModelMonitorConfigArn")) {
    m_modelMonitorConfigArn = jsonValue.GetString("ModelMonitorConfigArn");
    m_modelMonitorConfigArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ModelMonitorConfigName")) {
    m_modelMonitorConfigName = jsonValue.GetString("ModelMonitorConfigName");
    m_modelMonitorConfigNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MonitoringSource")) {
    m_monitoringSource = jsonValue.GetObject("MonitoringSource");
    m_monitoringSourceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvaluationConfig")) {
    m_evaluationConfig = jsonValue.GetObject("EvaluationConfig");
    m_evaluationConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScheduleConfig")) {
    m_scheduleConfig = jsonValue.GetObject("ScheduleConfig");
    m_scheduleConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = ModelMonitorConfigStatusMapper::GetModelMonitorConfigStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Version")) {
    m_version = jsonValue.GetInt64("Version");
    m_versionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RoleArn")) {
    m_roleArn = jsonValue.GetString("RoleArn");
    m_roleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UpdatedAt")) {
    m_updatedAt = jsonValue.GetDouble("UpdatedAt");
    m_updatedAtHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
