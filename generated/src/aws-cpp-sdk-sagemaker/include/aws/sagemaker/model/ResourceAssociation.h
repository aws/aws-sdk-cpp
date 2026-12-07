/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ResourceAssociationStatus.h>
#include <aws/sagemaker/model/SageMakerResourceName.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The association of a training plan with a target resource.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ResourceAssociation">AWS
 * API Reference</a></p>
 */
class ResourceAssociation {
 public:
  AWS_SAGEMAKER_API ResourceAssociation() = default;
  AWS_SAGEMAKER_API ResourceAssociation(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ResourceAssociation& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The target resource that the training plan is associated with.</p>
   */
  inline SageMakerResourceName GetTargetResource() const { return m_targetResource; }
  inline bool TargetResourceHasBeenSet() const { return m_targetResourceHasBeenSet; }
  inline void SetTargetResource(SageMakerResourceName value) {
    m_targetResourceHasBeenSet = true;
    m_targetResource = value;
  }
  inline ResourceAssociation& WithTargetResource(SageMakerResourceName value) {
    SetTargetResource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the association:</p> <ul> <li> <p> <code>Pending</code>:
   * SageMaker is associating the plan with the target resource. This can take
   * several minutes.</p> </li> <li> <p> <code>Active</code>: The target resource can
   * use the plan's capacity.</p> </li> <li> <p> <code>Failed</code>: The association
   * didn't complete. You can try again.</p> </li> <li> <p> <code>Deleting</code>:
   * SageMaker is removing the target resource from the plan.</p> </li> </ul>
   */
  inline ResourceAssociationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ResourceAssociationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ResourceAssociation& WithStatus(ResourceAssociationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  SageMakerResourceName m_targetResource{SageMakerResourceName::NOT_SET};

  ResourceAssociationStatus m_status{ResourceAssociationStatus::NOT_SET};
  bool m_targetResourceHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
