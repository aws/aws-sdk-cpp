/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class GetInvitationRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API GetInvitationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetInvitation"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of the environment the invitation is for.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  GetInvitationRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS account ID of the invited account. Supply this value when you are the
   * environment owner reading a specific invitee's invitation. Omit it when you are
   * the invited account reading your own invitation for the environment.</p>
   */
  inline const Aws::String& GetInviteeAccountId() const { return m_inviteeAccountId; }
  inline bool InviteeAccountIdHasBeenSet() const { return m_inviteeAccountIdHasBeenSet; }
  template <typename InviteeAccountIdT = Aws::String>
  void SetInviteeAccountId(InviteeAccountIdT&& value) {
    m_inviteeAccountIdHasBeenSet = true;
    m_inviteeAccountId = std::forward<InviteeAccountIdT>(value);
  }
  template <typename InviteeAccountIdT = Aws::String>
  GetInvitationRequest& WithInviteeAccountId(InviteeAccountIdT&& value) {
    SetInviteeAccountId(std::forward<InviteeAccountIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_inviteeAccountId;
  bool m_environmentArnHasBeenSet = false;
  bool m_inviteeAccountIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
