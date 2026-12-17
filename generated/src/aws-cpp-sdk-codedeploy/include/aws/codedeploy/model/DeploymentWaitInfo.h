/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/codedeploy/CodeDeploy_EXPORTS.h>
#include <aws/codedeploy/model/DeploymentWaitReason.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CodeDeploy {
namespace Model {

/**
 * <p>Information about a deployment that is waiting to start.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/codedeploy-2014-10-06/DeploymentWaitInfo">AWS
 * API Reference</a></p>
 */
class DeploymentWaitInfo {
 public:
  AWS_CODEDEPLOY_API DeploymentWaitInfo() = default;
  AWS_CODEDEPLOY_API DeploymentWaitInfo(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CODEDEPLOY_API DeploymentWaitInfo& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CODEDEPLOY_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Why the deployment is waiting. The valid value is:</p> <ul> <li> <p>
   * <code>TARGET_BUSY</code>: Another deployment is running in the deployment group,
   * or the group is reserved for a rollback. The deployment starts when the group is
   * free. Rollbacks start before deployments that you create.</p> </li> </ul> <p>A
   * waiting deployment fails with error code <code>TIMEOUT</code> if it waits longer
   * than the maximum wait time, measured from when it was created. The default is 48
   * hours. Your account can have a different limit, from 1 hour to 7 days. Rollbacks
   * can wait up to 7 days.</p>
   */
  inline DeploymentWaitReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(DeploymentWaitReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline DeploymentWaitInfo& WithReason(DeploymentWaitReason value) {
    SetReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the deployment that this deployment is waiting behind. It can be a
   * deployment that CodeDeploy created in your account, such as a rollback or an
   * update of outdated instances. Deployments that Amazon EC2 Auto Scaling starts
   * never block a waiting deployment, so they never appear here. Absent when no
   * deployment is running in the deployment group.</p>
   */
  inline const Aws::String& GetWaitingBehindDeploymentId() const { return m_waitingBehindDeploymentId; }
  inline bool WaitingBehindDeploymentIdHasBeenSet() const { return m_waitingBehindDeploymentIdHasBeenSet; }
  template <typename WaitingBehindDeploymentIdT = Aws::String>
  void SetWaitingBehindDeploymentId(WaitingBehindDeploymentIdT&& value) {
    m_waitingBehindDeploymentIdHasBeenSet = true;
    m_waitingBehindDeploymentId = std::forward<WaitingBehindDeploymentIdT>(value);
  }
  template <typename WaitingBehindDeploymentIdT = Aws::String>
  DeploymentWaitInfo& WithWaitingBehindDeploymentId(WaitingBehindDeploymentIdT&& value) {
    SetWaitingBehindDeploymentId(std::forward<WaitingBehindDeploymentIdT>(value));
    return *this;
  }
  ///@}
 private:
  DeploymentWaitReason m_reason{DeploymentWaitReason::NOT_SET};

  Aws::String m_waitingBehindDeploymentId;
  bool m_reasonHasBeenSet = false;
  bool m_waitingBehindDeploymentIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
