/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAMRequest.h>
#include <aws/iam/IAM_EXPORTS.h>

#include <utility>

namespace Aws {
namespace IAM {
namespace Model {

/**
 */
class DeleteWorkloadIdentityTemplateAttestationPolicyRequest : public IAMRequest {
 public:
  AWS_IAM_API DeleteWorkloadIdentityTemplateAttestationPolicyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteWorkloadIdentityTemplateAttestationPolicy"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the template whose policy is removed.</p>
   */
  inline const Aws::String& GetWorkloadIdentityTemplateArn() const { return m_workloadIdentityTemplateArn; }
  inline bool WorkloadIdentityTemplateArnHasBeenSet() const { return m_workloadIdentityTemplateArnHasBeenSet; }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  void SetWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    m_workloadIdentityTemplateArnHasBeenSet = true;
    m_workloadIdentityTemplateArn = std::forward<WorkloadIdentityTemplateArnT>(value);
  }
  template <typename WorkloadIdentityTemplateArnT = Aws::String>
  DeleteWorkloadIdentityTemplateAttestationPolicyRequest& WithWorkloadIdentityTemplateArn(WorkloadIdentityTemplateArnT&& value) {
    SetWorkloadIdentityTemplateArn(std::forward<WorkloadIdentityTemplateArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workloadIdentityTemplateArn;
  bool m_workloadIdentityTemplateArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
