/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/endusermessaging/EndUserMessagingRequest.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>
#include <aws/endusermessaging/model/AcceptanceStatus.h>

#include <utility>

namespace Aws {
namespace EndUserMessaging {
namespace Model {

/**
 */
class UpdateAgreementAcceptanceRequest : public EndUserMessagingRequest {
 public:
  AWS_ENDUSERMESSAGING_API UpdateAgreementAcceptanceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAgreementAcceptance"; }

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
  UpdateAgreementAcceptanceRequest& WithAcceptanceId(AcceptanceIdT&& value) {
    SetAcceptanceId(std::forward<AcceptanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new status of the agreement acceptance: WITHDRAWN or ACCEPTED. You can't
   * specify REVOKED, because only AWS revokes agreement acceptances. To change the
   * status from WITHDRAWN to ACCEPTED, you must also specify
   * acceptedAgreementVersion.</p>
   */
  inline AcceptanceStatus GetAcceptanceStatus() const { return m_acceptanceStatus; }
  inline bool AcceptanceStatusHasBeenSet() const { return m_acceptanceStatusHasBeenSet; }
  inline void SetAcceptanceStatus(AcceptanceStatus value) {
    m_acceptanceStatusHasBeenSet = true;
    m_acceptanceStatus = value;
  }
  inline UpdateAgreementAcceptanceRequest& WithAcceptanceStatus(AcceptanceStatus value) {
    SetAcceptanceStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the agreement to accept. It must be the latest version of the
   * agreement. Don't specify it together with an acceptanceStatus of WITHDRAWN.</p>
   */
  inline const Aws::String& GetAcceptedAgreementVersion() const { return m_acceptedAgreementVersion; }
  inline bool AcceptedAgreementVersionHasBeenSet() const { return m_acceptedAgreementVersionHasBeenSet; }
  template <typename AcceptedAgreementVersionT = Aws::String>
  void SetAcceptedAgreementVersion(AcceptedAgreementVersionT&& value) {
    m_acceptedAgreementVersionHasBeenSet = true;
    m_acceptedAgreementVersion = std::forward<AcceptedAgreementVersionT>(value);
  }
  template <typename AcceptedAgreementVersionT = Aws::String>
  UpdateAgreementAcceptanceRequest& WithAcceptedAgreementVersion(AcceptedAgreementVersionT&& value) {
    SetAcceptedAgreementVersion(std::forward<AcceptedAgreementVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_acceptanceId;

  AcceptanceStatus m_acceptanceStatus{AcceptanceStatus::NOT_SET};

  Aws::String m_acceptedAgreementVersion;
  bool m_acceptanceIdHasBeenSet = false;
  bool m_acceptanceStatusHasBeenSet = false;
  bool m_acceptedAgreementVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
