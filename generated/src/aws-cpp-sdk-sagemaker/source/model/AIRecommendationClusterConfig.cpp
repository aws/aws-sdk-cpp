/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AIRecommendationClusterConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AIRecommendationClusterConfig::AIRecommendationClusterConfig(JsonView jsonValue) { *this = jsonValue; }

AIRecommendationClusterConfig& AIRecommendationClusterConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ClusterArn")) {
    m_clusterArn = jsonValue.GetString("ClusterArn");
    m_clusterArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Namespace")) {
    m_namespace = jsonValue.GetString("Namespace");
    m_namespaceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("QueueName")) {
    m_queueName = jsonValue.GetString("QueueName");
    m_queueNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PriorityClassName")) {
    m_priorityClassName = jsonValue.GetString("PriorityClassName");
    m_priorityClassNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ComputeAllowance")) {
    m_computeAllowance = jsonValue.GetObject("ComputeAllowance");
    m_computeAllowanceHasBeenSet = true;
  }
  return *this;
}

JsonValue AIRecommendationClusterConfig::Jsonize() const {
  JsonValue payload;

  if (m_clusterArnHasBeenSet) {
    payload.WithString("ClusterArn", m_clusterArn);
  }

  if (m_namespaceHasBeenSet) {
    payload.WithString("Namespace", m_namespace);
  }

  if (m_queueNameHasBeenSet) {
    payload.WithString("QueueName", m_queueName);
  }

  if (m_priorityClassNameHasBeenSet) {
    payload.WithString("PriorityClassName", m_priorityClassName);
  }

  if (m_computeAllowanceHasBeenSet) {
    payload.WithObject("ComputeAllowance", m_computeAllowance.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
