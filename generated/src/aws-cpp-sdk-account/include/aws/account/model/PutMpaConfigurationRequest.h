/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/account/AccountRequest.h>
#include <aws/account/Account_EXPORTS.h>
#include <aws/account/model/ProtectedActionsVersion.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Account {
namespace Model {

/**
 */
class PutMpaConfigurationRequest : public AccountRequest {
 public:
  AWS_ACCOUNT_API PutMpaConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutMpaConfiguration"; }

  AWS_ACCOUNT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the multi-party approval team to associate
   * with the account. The team must be an <code>AWS::MPA::ApprovalTeam</code> in the
   * calling account, must be active, and must not be pending deletion. It must be
   * different from the team that is currently associated with the account.</p>
   */
  inline const Aws::String& GetMpaApprovalTeamArn() const { return m_mpaApprovalTeamArn; }
  inline bool MpaApprovalTeamArnHasBeenSet() const { return m_mpaApprovalTeamArnHasBeenSet; }
  template <typename MpaApprovalTeamArnT = Aws::String>
  void SetMpaApprovalTeamArn(MpaApprovalTeamArnT&& value) {
    m_mpaApprovalTeamArnHasBeenSet = true;
    m_mpaApprovalTeamArn = std::forward<MpaApprovalTeamArnT>(value);
  }
  template <typename MpaApprovalTeamArnT = Aws::String>
  PutMpaConfigurationRequest& WithMpaApprovalTeamArn(MpaApprovalTeamArnT&& value) {
    SetMpaApprovalTeamArn(std::forward<MpaApprovalTeamArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of protected actions to apply to the account. When you enable
   * multi-party approval, including when you re-enable it after removing it, you
   * must specify the newest version (<code>V1</code>). When you change an existing
   * configuration, you can keep the current version or move to a newer version. You
   * can't move to an older version.</p>
   */
  inline ProtectedActionsVersion GetProtectedActionsVersion() const { return m_protectedActionsVersion; }
  inline bool ProtectedActionsVersionHasBeenSet() const { return m_protectedActionsVersionHasBeenSet; }
  inline void SetProtectedActionsVersion(ProtectedActionsVersion value) {
    m_protectedActionsVersionHasBeenSet = true;
    m_protectedActionsVersion = value;
  }
  inline PutMpaConfigurationRequest& WithProtectedActionsVersion(ProtectedActionsVersion value) {
    SetProtectedActionsVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. If you retry a request with the same client token
   * and the same parameters, the operation returns the result of the original
   * request without an error and doesn't start new approval sessions. If you use the
   * same client token with different parameters, the operation returns a
   * <code>ConflictException</code>. Amazon Web Services SDKs generate a client token
   * for you if you don't specify one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutMpaConfigurationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional comment, up to 200 characters, that the approvers see with the
   * approval request. Use it to explain why you're making the change.</p>
   */
  inline const Aws::String& GetRequesterComment() const { return m_requesterComment; }
  inline bool RequesterCommentHasBeenSet() const { return m_requesterCommentHasBeenSet; }
  template <typename RequesterCommentT = Aws::String>
  void SetRequesterComment(RequesterCommentT&& value) {
    m_requesterCommentHasBeenSet = true;
    m_requesterComment = std::forward<RequesterCommentT>(value);
  }
  template <typename RequesterCommentT = Aws::String>
  PutMpaConfigurationRequest& WithRequesterComment(RequesterCommentT&& value) {
    SetRequesterComment(std::forward<RequesterCommentT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_mpaApprovalTeamArn;

  ProtectedActionsVersion m_protectedActionsVersion{ProtectedActionsVersion::NOT_SET};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_requesterComment;
  bool m_mpaApprovalTeamArnHasBeenSet = false;
  bool m_protectedActionsVersionHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_requesterCommentHasBeenSet = false;
};

}  // namespace Model
}  // namespace Account
}  // namespace Aws
