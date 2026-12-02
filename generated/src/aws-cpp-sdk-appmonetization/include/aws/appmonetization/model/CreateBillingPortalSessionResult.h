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
 * <p>Output for CreateBillingPortalSession.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateBillingPortalSessionResponse">AWS
 * API Reference</a></p>
 */
class CreateBillingPortalSessionResult {
 public:
  AWS_APPMONETIZATION_API CreateBillingPortalSessionResult() = default;
  AWS_APPMONETIZATION_API CreateBillingPortalSessionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API CreateBillingPortalSessionResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The URL of the billing portal page to redirect the end user's browser to. The
   * URL carries a short-lived session token or a single-use link in its fragment.
   * The link works once, until expiresAt or the end of the session if sooner.</p>
   */
  inline const Aws::String& GetBillingPortalUrl() const { return m_billingPortalUrl; }
  template <typename BillingPortalUrlT = Aws::String>
  void SetBillingPortalUrl(BillingPortalUrlT&& value) {
    m_billingPortalUrlHasBeenSet = true;
    m_billingPortalUrl = std::forward<BillingPortalUrlT>(value);
  }
  template <typename BillingPortalUrlT = Aws::String>
  CreateBillingPortalSessionResult& WithBillingPortalUrl(BillingPortalUrlT&& value) {
    SetBillingPortalUrl(std::forward<BillingPortalUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The billing portal session token carried in the fragment of billingPortalUrl.
   * Absent when billingPortalUrl carries a single-use link instead.</p>
   */
  inline const Aws::String& GetSessionToken() const { return m_sessionToken; }
  template <typename SessionTokenT = Aws::String>
  void SetSessionToken(SessionTokenT&& value) {
    m_sessionTokenHasBeenSet = true;
    m_sessionToken = std::forward<SessionTokenT>(value);
  }
  template <typename SessionTokenT = Aws::String>
  CreateBillingPortalSessionResult& WithSessionToken(SessionTokenT&& value) {
    SetSessionToken(std::forward<SessionTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the single-use link in <code>billingPortalUrl</code> expires,
   * 10 minutes after it was created. After this time the URL no longer works and you
   * must create a new session.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CreateBillingPortalSessionResult& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A short-lived token that authorizes updates to the buyer profile from the
   * billing portal. Returned only with sessionToken.</p>
   */
  inline const Aws::String& GetManageToken() const { return m_manageToken; }
  template <typename ManageTokenT = Aws::String>
  void SetManageToken(ManageTokenT&& value) {
    m_manageTokenHasBeenSet = true;
    m_manageToken = std::forward<ManageTokenT>(value);
  }
  template <typename ManageTokenT = Aws::String>
  CreateBillingPortalSessionResult& WithManageToken(ManageTokenT&& value) {
    SetManageToken(std::forward<ManageTokenT>(value));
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
  CreateBillingPortalSessionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_billingPortalUrl;

  Aws::String m_sessionToken;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::String m_manageToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_billingPortalUrlHasBeenSet = false;
  bool m_sessionTokenHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_manageTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
