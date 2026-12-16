/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class RejectDelegationRenewalRequest : public CODARequest {
 public:
  AWS_CODA_API RejectDelegationRenewalRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "RejectDelegationRenewal"; }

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
  RejectDelegationRenewalRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the delegation whose pending renewal to reject.</p>
   */
  inline const Aws::String& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::String>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::String>
  RejectDelegationRenewalRequest& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for rejecting the renewal.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  RejectDelegationRenewalRequest& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_delegationArn;

  Aws::String m_statusReason;
  bool m_clientTokenHasBeenSet = true;
  bool m_delegationArnHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
