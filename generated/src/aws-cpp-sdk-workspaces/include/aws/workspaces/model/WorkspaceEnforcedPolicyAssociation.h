/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/EnforcedPolicyErrorCode.h>
#include <aws/workspaces/model/EnforcedPolicySyncStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes the WorkSpace-enforced policy associated with a WorkSpace, and
 * whether the WorkSpace has applied it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/WorkspaceEnforcedPolicyAssociation">AWS
 * API Reference</a></p>
 */
class WorkspaceEnforcedPolicyAssociation {
 public:
  AWS_WORKSPACES_API WorkspaceEnforcedPolicyAssociation() = default;
  AWS_WORKSPACES_API WorkspaceEnforcedPolicyAssociation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API WorkspaceEnforcedPolicyAssociation& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the policy.</p>
   */
  inline const Aws::String& GetPolicyId() const { return m_policyId; }
  inline bool PolicyIdHasBeenSet() const { return m_policyIdHasBeenSet; }
  template <typename PolicyIdT = Aws::String>
  void SetPolicyId(PolicyIdT&& value) {
    m_policyIdHasBeenSet = true;
    m_policyId = std::forward<PolicyIdT>(value);
  }
  template <typename PolicyIdT = Aws::String>
  WorkspaceEnforcedPolicyAssociation& WithPolicyId(PolicyIdT&& value) {
    SetPolicyId(std::forward<PolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the policy is applied:</p> <ul> <li> <p> <code>PENDING_UPDATE</code>
   * – The WorkSpace hasn't confirmed the policy yet.</p> </li> <li> <p>
   * <code>IN_SYNC</code> – The policy is applied.</p> </li> <li> <p>
   * <code>FAILED</code> – The policy isn't applied.</p> </li> </ul> <p>This field
   * isn't returned if the service can't determine the status. Don't treat a missing
   * value as <code>IN_SYNC</code>.</p>
   */
  inline EnforcedPolicySyncStatus GetSyncStatus() const { return m_syncStatus; }
  inline bool SyncStatusHasBeenSet() const { return m_syncStatusHasBeenSet; }
  inline void SetSyncStatus(EnforcedPolicySyncStatus value) {
    m_syncStatusHasBeenSet = true;
    m_syncStatus = value;
  }
  inline WorkspaceEnforcedPolicyAssociation& WithSyncStatus(EnforcedPolicySyncStatus value) {
    SetSyncStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the policy wasn't applied. This field is returned only when
   * <code>SyncStatus</code> is <code>FAILED</code> because of this policy. If
   * <code>SyncStatus</code> is <code>FAILED</code> and this field isn't returned,
   * the failure has another cause.</p>
   */
  inline EnforcedPolicyErrorCode GetErrorCode() const { return m_errorCode; }
  inline bool ErrorCodeHasBeenSet() const { return m_errorCodeHasBeenSet; }
  inline void SetErrorCode(EnforcedPolicyErrorCode value) {
    m_errorCodeHasBeenSet = true;
    m_errorCode = value;
  }
  inline WorkspaceEnforcedPolicyAssociation& WithErrorCode(EnforcedPolicyErrorCode value) {
    SetErrorCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of why the policy wasn't applied to the WorkSpace. This field
   * is usually returned when <code>ErrorCode</code> is returned.</p>
   */
  inline const Aws::String& GetErrorMessage() const { return m_errorMessage; }
  inline bool ErrorMessageHasBeenSet() const { return m_errorMessageHasBeenSet; }
  template <typename ErrorMessageT = Aws::String>
  void SetErrorMessage(ErrorMessageT&& value) {
    m_errorMessageHasBeenSet = true;
    m_errorMessage = std::forward<ErrorMessageT>(value);
  }
  template <typename ErrorMessageT = Aws::String>
  WorkspaceEnforcedPolicyAssociation& WithErrorMessage(ErrorMessageT&& value) {
    SetErrorMessage(std::forward<ErrorMessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_policyId;

  EnforcedPolicySyncStatus m_syncStatus{EnforcedPolicySyncStatus::NOT_SET};

  EnforcedPolicyErrorCode m_errorCode{EnforcedPolicyErrorCode::NOT_SET};

  Aws::String m_errorMessage;
  bool m_policyIdHasBeenSet = false;
  bool m_syncStatusHasBeenSet = false;
  bool m_errorCodeHasBeenSet = false;
  bool m_errorMessageHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
