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
 * <p>Input for CreateSubscriptionCheckoutSession.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CreateSubscriptionCheckoutSessionRequest">AWS
 * API Reference</a></p>
 */
class CreateSubscriptionCheckoutSessionRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API CreateSubscriptionCheckoutSessionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateSubscriptionCheckoutSession"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the app the subscription is for.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  CreateSubscriptionCheckoutSessionRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the end user being subscribed. Do not include personally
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
  CreateSubscriptionCheckoutSessionRequest& WithUserId(UserIdT&& value) {
    SetUserId(std::forward<UserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The plan to subscribe to or change to. Absent to open the hosted pricing page
   * for the buyer to choose; the response then carries
   * planSelectionRequired.pricingUrl.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  inline bool PlanIdHasBeenSet() const { return m_planIdHasBeenSet; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  CreateSubscriptionCheckoutSessionRequest& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL the buyer's browser is sent to after they complete payment at
   * checkout. If the buyer is sent to a hosted checkout page, this is that page's
   * success-redirect target. If you omit <code>planId</code>, the buyer chooses a
   * plan on a hosted pricing page. After that checkout, the buyer returns to the
   * hosted pages, not to this URL.</p>
   */
  inline const Aws::String& GetReturnUrl() const { return m_returnUrl; }
  inline bool ReturnUrlHasBeenSet() const { return m_returnUrlHasBeenSet; }
  template <typename ReturnUrlT = Aws::String>
  void SetReturnUrl(ReturnUrlT&& value) {
    m_returnUrlHasBeenSet = true;
    m_returnUrl = std::forward<ReturnUrlT>(value);
  }
  template <typename ReturnUrlT = Aws::String>
  CreateSubscriptionCheckoutSessionRequest& WithReturnUrl(ReturnUrlT&& value) {
    SetReturnUrl(std::forward<ReturnUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL the buyer's browser is sent to if they cancel or abandon the hosted
   * checkout page without completing payment (the checkout page's cancel-redirect
   * target). Point it at a page where the buyer can retry. If you omit
   * <code>planId</code>, the buyer chooses a plan on a hosted pricing page. After
   * that checkout, the buyer returns to the hosted pages, not to this URL.</p>
   */
  inline const Aws::String& GetRefreshUrl() const { return m_refreshUrl; }
  inline bool RefreshUrlHasBeenSet() const { return m_refreshUrlHasBeenSet; }
  template <typename RefreshUrlT = Aws::String>
  void SetRefreshUrl(RefreshUrlT&& value) {
    m_refreshUrlHasBeenSet = true;
    m_refreshUrl = std::forward<RefreshUrlT>(value);
  }
  template <typename RefreshUrlT = Aws::String>
  CreateSubscriptionCheckoutSessionRequest& WithRefreshUrl(RefreshUrlT&& value) {
    SetRefreshUrl(std::forward<RefreshUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifetime of the hosted session, in seconds, counted from this call. Omit
   * to use the service default. It does not set how long pricingUrl works; see
   * expiresAt.</p>
   */
  inline int GetSessionDurationSeconds() const { return m_sessionDurationSeconds; }
  inline bool SessionDurationSecondsHasBeenSet() const { return m_sessionDurationSecondsHasBeenSet; }
  inline void SetSessionDurationSeconds(int value) {
    m_sessionDurationSecondsHasBeenSet = true;
    m_sessionDurationSeconds = value;
  }
  inline CreateSubscriptionCheckoutSessionRequest& WithSessionDurationSeconds(int value) {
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
  CreateSubscriptionCheckoutSessionRequest& WithClientToken(ClientTokenT&& value) {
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
  inline CreateSubscriptionCheckoutSessionRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_userId;

  Aws::String m_planId;

  Aws::String m_returnUrl;

  Aws::String m_refreshUrl;

  int m_sessionDurationSeconds{0};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_userIdHasBeenSet = false;
  bool m_planIdHasBeenSet = false;
  bool m_returnUrlHasBeenSet = false;
  bool m_refreshUrlHasBeenSet = false;
  bool m_sessionDurationSecondsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
