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
class CreateWorkloadIdentityProviderOutboundSignerRequest : public IAMRequest {
 public:
  AWS_IAM_API CreateWorkloadIdentityProviderOutboundSignerRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateWorkloadIdentityProviderOutboundSigner"; }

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
  CreateWorkloadIdentityProviderOutboundSignerRequest& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The certificate authority to attach. Specify the <code>X509</code>
   * member.</p>
   */
  inline const WorkloadIdentityOutboundSignerConfiguration& GetOutboundSigner() const { return m_outboundSigner; }
  inline bool OutboundSignerHasBeenSet() const { return m_outboundSignerHasBeenSet; }
  template <typename OutboundSignerT = WorkloadIdentityOutboundSignerConfiguration>
  void SetOutboundSigner(OutboundSignerT&& value) {
    m_outboundSignerHasBeenSet = true;
    m_outboundSigner = std::forward<OutboundSignerT>(value);
  }
  template <typename OutboundSignerT = WorkloadIdentityOutboundSignerConfiguration>
  CreateWorkloadIdentityProviderOutboundSignerRequest& WithOutboundSigner(OutboundSignerT&& value) {
    SetOutboundSigner(std::forward<OutboundSignerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of hours before the new signer starts signing. During that time
   * IAM publishes the signer's trust material, so verifiers can obtain it before the
   * signer starts signing.</p> <p>Default: 1.</p>
   */
  inline int GetSigningDelayInHours() const { return m_signingDelayInHours; }
  inline bool SigningDelayInHoursHasBeenSet() const { return m_signingDelayInHoursHasBeenSet; }
  inline void SetSigningDelayInHours(int value) {
    m_signingDelayInHoursHasBeenSet = true;
    m_signingDelayInHours = value;
  }
  inline CreateWorkloadIdentityProviderOutboundSignerRequest& WithSigningDelayInHours(int value) {
    SetSigningDelayInHours(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityOutboundSignerConfiguration m_outboundSigner;

  int m_signingDelayInHours{0};
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_outboundSignerHasBeenSet = false;
  bool m_signingDelayInHoursHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
