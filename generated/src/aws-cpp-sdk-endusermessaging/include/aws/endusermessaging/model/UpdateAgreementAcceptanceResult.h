/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/endusermessaging/EndUserMessaging_EXPORTS.h>
#include <aws/endusermessaging/model/AgreementAcceptance.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace EndUserMessaging {
namespace Model {
class UpdateAgreementAcceptanceResult {
 public:
  AWS_ENDUSERMESSAGING_API UpdateAgreementAcceptanceResult() = default;
  AWS_ENDUSERMESSAGING_API UpdateAgreementAcceptanceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ENDUSERMESSAGING_API UpdateAgreementAcceptanceResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The agreement acceptance after the update.</p>
   */
  inline const AgreementAcceptance& GetAgreementAcceptance() const { return m_agreementAcceptance; }
  template <typename AgreementAcceptanceT = AgreementAcceptance>
  void SetAgreementAcceptance(AgreementAcceptanceT&& value) {
    m_agreementAcceptanceHasBeenSet = true;
    m_agreementAcceptance = std::forward<AgreementAcceptanceT>(value);
  }
  template <typename AgreementAcceptanceT = AgreementAcceptance>
  UpdateAgreementAcceptanceResult& WithAgreementAcceptance(AgreementAcceptanceT&& value) {
    SetAgreementAcceptance(std::forward<AgreementAcceptanceT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  UpdateAgreementAcceptanceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AgreementAcceptance m_agreementAcceptance;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agreementAcceptanceHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace EndUserMessaging
}  // namespace Aws
