/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class CreateDelegationRenewalRequest : public CODARequest {
 public:
  AWS_CODA_API CreateDelegationRenewalRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateDelegationRenewal"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateDelegationRenewalRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the delegation to renew.</p>
   */
  inline const Aws::String& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::String>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::String>
  CreateDelegationRenewalRequest& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The proposed expiration date and time. The value must be in the future, after
   * the delegation's current <code>ExpiresAt</code>, and no later than 23:59:59 UTC
   * (inclusive) on the date 3 calendar years after the UTC date of the request
   * (February 28 for a request on February 29).</p>
   */
  inline const Aws::Utils::DateTime& GetProposedExpiresAt() const { return m_proposedExpiresAt; }
  inline bool ProposedExpiresAtHasBeenSet() const { return m_proposedExpiresAtHasBeenSet; }
  template <typename ProposedExpiresAtT = Aws::Utils::DateTime>
  void SetProposedExpiresAt(ProposedExpiresAtT&& value) {
    m_proposedExpiresAtHasBeenSet = true;
    m_proposedExpiresAt = std::forward<ProposedExpiresAtT>(value);
  }
  template <typename ProposedExpiresAtT = Aws::Utils::DateTime>
  CreateDelegationRenewalRequest& WithProposedExpiresAt(ProposedExpiresAtT&& value) {
    SetProposedExpiresAt(std::forward<ProposedExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message delivered to the customer with the renewal proposal.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  CreateDelegationRenewalRequest& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_delegationArn;

  Aws::Utils::DateTime m_proposedExpiresAt{};

  Aws::String m_message;
  bool m_clientTokenHasBeenSet = true;
  bool m_delegationArnHasBeenSet = false;
  bool m_proposedExpiresAtHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
