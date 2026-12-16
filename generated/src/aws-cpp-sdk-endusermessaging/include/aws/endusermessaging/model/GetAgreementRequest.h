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
namespace Http {
class URI;
}  // namespace Http
namespace EndUserMessaging {
namespace Model {

/**
 */
class GetAgreementRequest : public EndUserMessagingRequest {
 public:
  AWS_ENDUSERMESSAGING_API GetAgreementRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetAgreement"; }

  AWS_ENDUSERMESSAGING_API Aws::String SerializePayload() const override;

  AWS_ENDUSERMESSAGING_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The name of the agreement.</p>
   */
  inline const Aws::String& GetAgreementName() const { return m_agreementName; }
  inline bool AgreementNameHasBeenSet() const { return m_agreementNameHasBeenSet; }
  template <typename AgreementNameT = Aws::String>
  void SetAgreementName(AgreementNameT&& value) {
    m_agreementNameHasBeenSet = true;
    m_agreementName = std::forward<AgreementNameT>(value);
  }
  template <typename AgreementNameT = Aws::String>
  GetAgreementRequest& WithAgreementName(AgreementNameT&& value) {
    SetAgreementName(std::forward<AgreementNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the agreement. The default is the latest version.</p>
   */
  inline const Aws::String& GetAgreementVersion() const { return m_agreementVersion; }
  inline bool AgreementVersionHasBeenSet() const { return m_agreementVersionHasBeenSet; }
  template <typename AgreementVersionT = Aws::String>
  void SetAgreementVersion(AgreementVersionT&& value) {
    m_agreementVersionHasBeenSet = true;
    m_agreementVersion = std::forward<AgreementVersionT>(value);
  }
  template <typename AgreementVersionT = Aws::String>
  GetAgreementRequest& WithAgreementVersion(AgreementVersionT&& value) {
    SetAgreementVersion(std::forward<AgreementVersionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agreementName;

  Aws::String m_agreementVersion;
  bool m_agreementNameHasBeenSet = false;
  bool m_agreementVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
