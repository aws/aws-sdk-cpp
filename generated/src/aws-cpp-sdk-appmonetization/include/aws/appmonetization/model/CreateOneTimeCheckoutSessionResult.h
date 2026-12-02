/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>Output for CreateOneTimeCheckoutSession. A one-time purchase always requires
 * payment, so the response always carries a checkout URL.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateOneTimeCheckoutSessionResponse">AWS
 * API Reference</a></p>
 */
class CreateOneTimeCheckoutSessionResult {
 public:
  AWS_APPMONETIZATION_API CreateOneTimeCheckoutSessionResult() = default;
  AWS_APPMONETIZATION_API CreateOneTimeCheckoutSessionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API CreateOneTimeCheckoutSessionResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>An absolute HTTP or HTTPS URL the buyer's browser is redirected to in order
   * to complete payment.</p>
   */
  inline const Aws::String& GetCheckoutUrl() const { return m_checkoutUrl; }
  template <typename CheckoutUrlT = Aws::String>
  void SetCheckoutUrl(CheckoutUrlT&& value) {
    m_checkoutUrlHasBeenSet = true;
    m_checkoutUrl = std::forward<CheckoutUrlT>(value);
  }
  template <typename CheckoutUrlT = Aws::String>
  CreateOneTimeCheckoutSessionResult& WithCheckoutUrl(CheckoutUrlT&& value) {
    SetCheckoutUrl(std::forward<CheckoutUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the checkout session expires.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CreateOneTimeCheckoutSessionResult& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the created checkout session.</p>
   */
  inline const Aws::String& GetCheckoutSessionId() const { return m_checkoutSessionId; }
  template <typename CheckoutSessionIdT = Aws::String>
  void SetCheckoutSessionId(CheckoutSessionIdT&& value) {
    m_checkoutSessionIdHasBeenSet = true;
    m_checkoutSessionId = std::forward<CheckoutSessionIdT>(value);
  }
  template <typename CheckoutSessionIdT = Aws::String>
  CreateOneTimeCheckoutSessionResult& WithCheckoutSessionId(CheckoutSessionIdT&& value) {
    SetCheckoutSessionId(std::forward<CheckoutSessionIdT>(value));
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
  CreateOneTimeCheckoutSessionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_checkoutUrl;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::String m_checkoutSessionId;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_checkoutUrlHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_checkoutSessionIdHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
