/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/codedeploy/CodeDeploy_EXPORTS.h>
#include <aws/codedeploy/model/DeploymentQueueStatus.h>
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
 * <p>Information about deployment queuing for the deployment group.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/codedeploy-2014-10-06/DeploymentQueue">AWS
 * API Reference</a></p>
 */
class DeploymentQueue {
 public:
  AWS_CODEDEPLOY_API DeploymentQueue() = default;
  AWS_CODEDEPLOY_API DeploymentQueue(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CODEDEPLOY_API DeploymentQueue& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CODEDEPLOY_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Indicates whether deployment queuing is turned on for the deployment group.
   * If this option is set to <code>ENABLED</code>, a deployment created while
   * another deployment is in progress waits with status <code>Queued</code> and
   * starts when the deployment group is free. Only one such deployment can wait at a
   * time. If this option is set to <code>DISABLED</code> or is unspecified, a
   * deployment created while another deployment is in progress fails with
   * <code>DeploymentLimitExceededException</code>.</p>
   */
  inline DeploymentQueueStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(DeploymentQueueStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DeploymentQueue& WithStatus(DeploymentQueueStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  DeploymentQueueStatus m_status{DeploymentQueueStatus::NOT_SET};
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace CodeDeploy
}  // namespace Aws
