/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/InvitationStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>A summary view of an invitation returned in list responses. Additional fields
 * (such as <code>roleArn</code> and <code>updatedAt</code>) are available through
 * <code>GetInvitation</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/InvitationSummary">AWS
 * API Reference</a></p>
 */
class InvitationSummary {
 public:
  AWS_ASSURANCE_API InvitationSummary() = default;
  AWS_ASSURANCE_API InvitationSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API InvitationSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the invited AWS account.</p>
   */
  inline const Aws::String& GetInviteeAccountId() const { return m_inviteeAccountId; }
  inline bool InviteeAccountIdHasBeenSet() const { return m_inviteeAccountIdHasBeenSet; }
  template <typename InviteeAccountIdT = Aws::String>
  void SetInviteeAccountId(InviteeAccountIdT&& value) {
    m_inviteeAccountIdHasBeenSet = true;
    m_inviteeAccountId = std::forward<InviteeAccountIdT>(value);
  }
  template <typename InviteeAccountIdT = Aws::String>
  InvitationSummary& WithInviteeAccountId(InviteeAccountIdT&& value) {
    SetInviteeAccountId(std::forward<InviteeAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current lifecycle state of the invitation.</p>
   */
  inline InvitationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(InvitationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline InvitationSummary& WithStatus(InvitationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the invitation expires if not accepted. Present only while the
   * invitation is PENDING.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  InvitationSummary& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_inviteeAccountId;

  InvitationStatus m_status{InvitationStatus::NOT_SET};

  Aws::Utils::DateTime m_expiresAt{};
  bool m_inviteeAccountIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
