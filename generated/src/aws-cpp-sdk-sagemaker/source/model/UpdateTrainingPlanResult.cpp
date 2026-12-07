/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/AmazonWebServiceResult.h>
#include <aws/core/utils/StringUtils.h>
#include <aws/core/utils/UnreferencedParam.h>
#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/sagemaker/model/UpdateTrainingPlanResult.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

UpdateTrainingPlanResult::UpdateTrainingPlanResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

UpdateTrainingPlanResult& UpdateTrainingPlanResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("TrainingPlanArn")) {
    m_trainingPlanArn = jsonValue.GetString("TrainingPlanArn");
    m_trainingPlanArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = TrainingPlanStatusMapper::GetTrainingPlanStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TargetResources")) {
    Aws::Utils::Array<JsonView> targetResourcesJsonList = jsonValue.GetArray("TargetResources");
    for (unsigned targetResourcesIndex = 0; targetResourcesIndex < targetResourcesJsonList.GetLength(); ++targetResourcesIndex) {
      m_targetResources.push_back(
          SageMakerResourceNameMapper::GetSageMakerResourceNameForName(targetResourcesJsonList[targetResourcesIndex].AsString()));
    }
    m_targetResourcesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResourceAssociations")) {
    Aws::Utils::Array<JsonView> resourceAssociationsJsonList = jsonValue.GetArray("ResourceAssociations");
    for (unsigned resourceAssociationsIndex = 0; resourceAssociationsIndex < resourceAssociationsJsonList.GetLength();
         ++resourceAssociationsIndex) {
      m_resourceAssociations.push_back(resourceAssociationsJsonList[resourceAssociationsIndex].AsObject());
    }
    m_resourceAssociationsHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
