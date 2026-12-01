/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for CreateBillingPortalSession.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateBillingPortalSessionRequest">AWS
 * API Reference</a></p>
 */
class CreateBillingPortalSessionRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API CreateBillingPortalSessionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateBillingPortalSession"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the app the portal is for.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  CreateBillingPortalSessionRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the end user the portal is for. Do not include personally
   * identifiable or otherwise sensitive data in this value.</p>
   */
  inline const Aws::String& GetUserId() const { return m_userId; }
  inline bool UserIdHasBeenSet() const { return m_userIdHasBeenSet; }
  template <typename UserIdT = Aws::String>
  void SetUserId(UserIdT&& value) {
    m_userIdHasBeenSet = true;
    m_userId = std::forward<UserIdT>(value);
  }
  template <typename UserIdT = Aws::String>
  CreateBillingPortalSessionRequest& WithUserId(UserIdT&& value) {
    SetUserId(std::forward<UserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A URL in your app. A plan checkout started from the portal doesn't redirect
   * here: after payment, the buyer returns to the portal's My subscription page.
   * Bound into the session and reused for every checkout the buyer launches from the
   * portal.</p>
   */
  inline const Aws::String& GetReturnUrl() const { return m_returnUrl; }
  inline bool ReturnUrlHasBeenSet() const { return m_returnUrlHasBeenSet; }
  template <typename ReturnUrlT = Aws::String>
  void SetReturnUrl(ReturnUrlT&& value) {
    m_returnUrlHasBeenSet = true;
    m_returnUrl = std::forward<ReturnUrlT>(value);
  }
  template <typename ReturnUrlT = Aws::String>
  CreateBillingPortalSessionRequest& WithReturnUrl(ReturnUrlT&& value) {
    SetReturnUrl(std::forward<ReturnUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A URL in your app. A plan checkout started from the portal doesn't redirect
   * here: if the buyer cancels, they return to the portal's plans page. Bound into
   * the session alongside returnUrl.</p>
   */
  inline const Aws::String& GetRefreshUrl() const { return m_refreshUrl; }
  inline bool RefreshUrlHasBeenSet() const { return m_refreshUrlHasBeenSet; }
  template <typename RefreshUrlT = Aws::String>
  void SetRefreshUrl(RefreshUrlT&& value) {
    m_refreshUrlHasBeenSet = true;
    m_refreshUrl = std::forward<RefreshUrlT>(value);
  }
  template <typename RefreshUrlT = Aws::String>
  CreateBillingPortalSessionRequest& WithRefreshUrl(RefreshUrlT&& value) {
    SetRefreshUrl(std::forward<RefreshUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifetime of the hosted session, in seconds, counted from this call. Omit
   * to use the service default. It does not set how long billingPortalUrl works; see
   * expiresAt.</p>
   */
  inline int GetSessionDurationSeconds() const { return m_sessionDurationSeconds; }
  inline bool SessionDurationSecondsHasBeenSet() const { return m_sessionDurationSecondsHasBeenSet; }
  inline void SetSessionDurationSeconds(int value) {
    m_sessionDurationSecondsHasBeenSet = true;
    m_sessionDurationSeconds = value;
  }
  inline CreateBillingPortalSessionRequest& WithSessionDurationSeconds(int value) {
    SetSessionDurationSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier to ensure that the operation completes no
   * more than one time. If this token matches a previous request, the service
   * ignores the request but does not return an error.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateBillingPortalSessionRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Required. The environment: live or sandbox.</p>
   */
  inline RequestScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(RequestScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline CreateBillingPortalSessionRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_userId;

  Aws::String m_returnUrl;

  Aws::String m_refreshUrl;

  int m_sessionDurationSeconds{0};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_userIdHasBeenSet = false;
  bool m_returnUrlHasBeenSet = false;
  bool m_refreshUrlHasBeenSet = false;
  bool m_sessionDurationSecondsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
