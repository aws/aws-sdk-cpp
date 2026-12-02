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
class DisableWorkloadIdentityProviderOutboundSignerRequest : public IAMRequest {
 public:
  AWS_IAM_API DisableWorkloadIdentityProviderOutboundSignerRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DisableWorkloadIdentityProviderOutboundSigner"; }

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
  DisableWorkloadIdentityProviderOutboundSignerRequest& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The credential format to disable. The value must be <code>X509</code>. IAM
   * rejects <code>JWT</code>, because IAM manages the outbound signers for JWT
   * credentials, and you cannot disable, enable or delete them.</p>
   */
  inline WorkloadIdentityOutboundSignerTypeType GetSignerType() const { return m_signerType; }
  inline bool SignerTypeHasBeenSet() const { return m_signerTypeHasBeenSet; }
  inline void SetSignerType(WorkloadIdentityOutboundSignerTypeType value) {
    m_signerTypeHasBeenSet = true;
    m_signerType = value;
  }
  inline DisableWorkloadIdentityProviderOutboundSignerRequest& WithSignerType(WorkloadIdentityOutboundSignerTypeType value) {
    SetSignerType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityOutboundSignerTypeType m_signerType{WorkloadIdentityOutboundSignerTypeType::NOT_SET};
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_signerTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
