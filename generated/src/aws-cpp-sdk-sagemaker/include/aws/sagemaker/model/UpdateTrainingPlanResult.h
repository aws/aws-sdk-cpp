/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ResourceAssociation.h>
#include <aws/sagemaker/model/SageMakerResourceName.h>
#include <aws/sagemaker/model/TrainingPlanStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {
class UpdateTrainingPlanResult {
 public:
  AWS_SAGEMAKER_API UpdateTrainingPlanResult() = default;
  AWS_SAGEMAKER_API UpdateTrainingPlanResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API UpdateTrainingPlanResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN); of the updated training plan.</p>
   */
  inline const Aws::String& GetTrainingPlanArn() const { return m_trainingPlanArn; }
  template <typename TrainingPlanArnT = Aws::String>
  void SetTrainingPlanArn(TrainingPlanArnT&& value) {
    m_trainingPlanArnHasBeenSet = true;
    m_trainingPlanArn = std::forward<TrainingPlanArnT>(value);
  }
  template <typename TrainingPlanArnT = Aws::String>
  UpdateTrainingPlanResult& WithTrainingPlanArn(TrainingPlanArnT&& value) {
    SetTrainingPlanArn(std::forward<TrainingPlanArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current status of the training plan.</p>
   */
  inline TrainingPlanStatus GetStatus() const { return m_status; }
  inline void SetStatus(TrainingPlanStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateTrainingPlanResult& WithStatus(TrainingPlanStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target resources that can use the training plan now. The first value is
   * the target resource that the plan was bought for. A target resource that you
   * just added appears here once it can use the plan's capacity.</p>
   */
  inline const Aws::Vector<SageMakerResourceName>& GetTargetResources() const { return m_targetResources; }
  template <typename TargetResourcesT = Aws::Vector<SageMakerResourceName>>
  void SetTargetResources(TargetResourcesT&& value) {
    m_targetResourcesHasBeenSet = true;
    m_targetResources = std::forward<TargetResourcesT>(value);
  }
  template <typename TargetResourcesT = Aws::Vector<SageMakerResourceName>>
  UpdateTrainingPlanResult& WithTargetResources(TargetResourcesT&& value) {
    SetTargetResources(std::forward<TargetResourcesT>(value));
    return *this;
  }
  inline UpdateTrainingPlanResult& AddTargetResources(SageMakerResourceName value) {
    m_targetResourcesHasBeenSet = true;
    m_targetResources.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target resources associated with the training plan and the status of each
   * association.</p>
   */
  inline const Aws::Vector<ResourceAssociation>& GetResourceAssociations() const { return m_resourceAssociations; }
  template <typename ResourceAssociationsT = Aws::Vector<ResourceAssociation>>
  void SetResourceAssociations(ResourceAssociationsT&& value) {
    m_resourceAssociationsHasBeenSet = true;
    m_resourceAssociations = std::forward<ResourceAssociationsT>(value);
  }
  template <typename ResourceAssociationsT = Aws::Vector<ResourceAssociation>>
  UpdateTrainingPlanResult& WithResourceAssociations(ResourceAssociationsT&& value) {
    SetResourceAssociations(std::forward<ResourceAssociationsT>(value));
    return *this;
  }
  template <typename ResourceAssociationsT = ResourceAssociation>
  UpdateTrainingPlanResult& AddResourceAssociations(ResourceAssociationsT&& value) {
    m_resourceAssociationsHasBeenSet = true;
    m_resourceAssociations.emplace_back(std::forward<ResourceAssociationsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  UpdateTrainingPlanResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_trainingPlanArn;

  TrainingPlanStatus m_status{TrainingPlanStatus::NOT_SET};

  Aws::Vector<SageMakerResourceName> m_targetResources;

  Aws::Vector<ResourceAssociation> m_resourceAssociations;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_trainingPlanArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_targetResourcesHasBeenSet = false;
  bool m_resourceAssociationsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
