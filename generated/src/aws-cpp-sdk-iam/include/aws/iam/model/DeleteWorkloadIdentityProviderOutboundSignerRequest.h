/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerConfiguration.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class DeleteWorkloadIdentityProviderOutboundSignerRequest : public IAMRequest {
 public:
  AWS_IAM_API DeleteWorkloadIdentityProviderOutboundSignerRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteWorkloadIdentityProviderOutboundSigner"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity provider.</p>
   */
  inline const Aws::String& GetWorkloadIdentityProviderArn() const { return m_workloadIdentityProviderArn; }
  inline bool WorkloadIdentityProviderArnHasBeenSet() const { return m_workloadIdentityProviderArnHasBeenSet; }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  void SetWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    m_workloadIdentityProviderArnHasBeenSet = true;
    m_workloadIdentityProviderArn = std::forward<WorkloadIdentityProviderArnT>(value);
  }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  DeleteWorkloadIdentityProviderOutboundSignerRequest& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The certificate authority of the signer to delete. Specify the
   * <code>X509</code> member. <code>AccountId</code> must match the account recorded
   * for the signer.</p>
   */
  inline const WorkloadIdentityOutboundSignerConfiguration& GetOutboundSigner() const { return m_outboundSigner; }
  inline bool OutboundSignerHasBeenSet() const { return m_outboundSignerHasBeenSet; }
  template <typename OutboundSignerT = WorkloadIdentityOutboundSignerConfiguration>
  void SetOutboundSigner(OutboundSignerT&& value) {
    m_outboundSignerHasBeenSet = true;
    m_outboundSigner = std::forward<OutboundSignerT>(value);
  }
  template <typename OutboundSignerT = WorkloadIdentityOutboundSignerConfiguration>
  DeleteWorkloadIdentityProviderOutboundSignerRequest& WithOutboundSigner(OutboundSignerT&& value) {
    SetOutboundSigner(std::forward<OutboundSignerT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityOutboundSignerConfiguration m_outboundSigner;
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_outboundSignerHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
