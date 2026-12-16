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
class AcceptDelegationRenewalRequest : public CODARequest {
 public:
  AWS_CODA_API AcceptDelegationRenewalRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AcceptDelegationRenewal"; }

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
  AcceptDelegationRenewalRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the delegation whose pending renewal to accept.</p>
   */
  inline const Aws::String& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::String>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::String>
  AcceptDelegationRenewalRequest& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_delegationArn;
  bool m_clientTokenHasBeenSet = true;
  bool m_delegationArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
