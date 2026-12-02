/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/AppPaymentRegistration.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {
/**
 * <p>Output for UpdateAppPaymentRegistration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateAppPaymentRegistrationResponse">AWS
 * API Reference</a></p>
 */
class UpdateAppPaymentRegistrationResult {
 public:
  AWS_APPMONETIZATION_API UpdateAppPaymentRegistrationResult() = default;
  AWS_APPMONETIZATION_API UpdateAppPaymentRegistrationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API UpdateAppPaymentRegistrationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The app's updated payment registration.</p>
   */
  inline const AppPaymentRegistration& GetAppPaymentRegistration() const { return m_appPaymentRegistration; }
  template <typename AppPaymentRegistrationT = AppPaymentRegistration>
  void SetAppPaymentRegistration(AppPaymentRegistrationT&& value) {
    m_appPaymentRegistrationHasBeenSet = true;
    m_appPaymentRegistration = std::forward<AppPaymentRegistrationT>(value);
  }
  template <typename AppPaymentRegistrationT = AppPaymentRegistration>
  UpdateAppPaymentRegistrationResult& WithAppPaymentRegistration(AppPaymentRegistrationT&& value) {
    SetAppPaymentRegistration(std::forward<AppPaymentRegistrationT>(value));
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
  UpdateAppPaymentRegistrationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AppPaymentRegistration m_appPaymentRegistration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appPaymentRegistrationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
