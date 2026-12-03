/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityOutboundSignerTypeType.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class EnableWorkloadIdentityProviderOutboundSignerRequest : public IAMRequest {
 public:
  AWS_IAM_API EnableWorkloadIdentityProviderOutboundSignerRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "EnableWorkloadIdentityProviderOutboundSigner"; }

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
  EnableWorkloadIdentityProviderOutboundSignerRequest& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The credential format to resume. The value must be <code>X509</code>. IAM
   * rejects <code>JWT</code>, because IAM manages the outbound signers for JWT
   * credentials, and you cannot disable, enable or delete them.</p>
   */
  inline WorkloadIdentityOutboundSignerTypeType GetSignerType() const { return m_signerType; }
  inline bool SignerTypeHasBeenSet() const { return m_signerTypeHasBeenSet; }
  inline void SetSignerType(WorkloadIdentityOutboundSignerTypeType value) {
    m_signerTypeHasBeenSet = true;
    m_signerType = value;
  }
  inline EnableWorkloadIdentityProviderOutboundSignerRequest& WithSignerType(WorkloadIdentityOutboundSignerTypeType value) {
    SetSignerType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of hours before each resumed signer starts signing.</p>
   * <p>Default: 1.</p>
   */
  inline int GetSigningDelayInHours() const { return m_signingDelayInHours; }
  inline bool SigningDelayInHoursHasBeenSet() const { return m_signingDelayInHoursHasBeenSet; }
  inline void SetSigningDelayInHours(int value) {
    m_signingDelayInHoursHasBeenSet = true;
    m_signingDelayInHours = value;
  }
  inline EnableWorkloadIdentityProviderOutboundSignerRequest& WithSigningDelayInHours(int value) {
    SetSigningDelayInHours(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityOutboundSignerTypeType m_signerType{WorkloadIdentityOutboundSignerTypeType::NOT_SET};

  int m_signingDelayInHours{0};
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_signerTypeHasBeenSet = false;
  bool m_signingDelayInHoursHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
