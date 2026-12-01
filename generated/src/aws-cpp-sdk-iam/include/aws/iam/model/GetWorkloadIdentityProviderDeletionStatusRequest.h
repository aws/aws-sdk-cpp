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
class GetWorkloadIdentityProviderDeletionStatusRequest : public IAMRequest {
 public:
  AWS_IAM_API GetWorkloadIdentityProviderDeletionStatusRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetWorkloadIdentityProviderDeletionStatus"; }

  AWS_IAM_API Aws::String SerializePayload() const override;

 protected:
  AWS_IAM_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the deletion to read, which is the value returned by <a
   * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_DeleteWorkloadIdentityProvider.html">DeleteWorkloadIdentityProvider</a>.</p>
   */
  inline const Aws::String& GetDeletionTaskId() const { return m_deletionTaskId; }
  inline bool DeletionTaskIdHasBeenSet() const { return m_deletionTaskIdHasBeenSet; }
  template <typename DeletionTaskIdT = Aws::String>
  void SetDeletionTaskId(DeletionTaskIdT&& value) {
    m_deletionTaskIdHasBeenSet = true;
    m_deletionTaskId = std::forward<DeletionTaskIdT>(value);
  }
  template <typename DeletionTaskIdT = Aws::String>
  GetWorkloadIdentityProviderDeletionStatusRequest& WithDeletionTaskId(DeletionTaskIdT&& value) {
    SetDeletionTaskId(std::forward<DeletionTaskIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_deletionTaskId;
  bool m_deletionTaskIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
