/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/endusermessaging/EndUserMessagingRequest.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>

#include <utility>

namespace Aws {
namespace EndUserMessaging {
namespace Model {

/**
 */
class DeleteAgreementAcceptanceRequest : public EndUserMessagingRequest {
 public:
  AWS_ENDUSERMESSAGING_API DeleteAgreementAcceptanceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteAgreementAcceptance"; }

  AWS_ENDUSERMESSAGING_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The unique identifier of the agreement acceptance. You can specify one of the
   * following:</p> <ul> <li> <p>The bare ID</p> </li> <li> <p>The full Amazon
   * Resource Name (ARN)</p> </li> </ul>
   */
  inline const Aws::String& GetAcceptanceId() const { return m_acceptanceId; }
  inline bool AcceptanceIdHasBeenSet() const { return m_acceptanceIdHasBeenSet; }
  template <typename AcceptanceIdT = Aws::String>
  void SetAcceptanceId(AcceptanceIdT&& value) {
    m_acceptanceIdHasBeenSet = true;
    m_acceptanceId = std::forward<AcceptanceIdT>(value);
  }
  template <typename AcceptanceIdT = Aws::String>
  DeleteAgreementAcceptanceRequest& WithAcceptanceId(AcceptanceIdT&& value) {
    SetAcceptanceId(std::forward<AcceptanceIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_acceptanceId;
  bool m_acceptanceIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
