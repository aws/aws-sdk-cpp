/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for CancelSubscription.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CancelSubscriptionRequest">AWS
 * API Reference</a></p>
 */
class CancelSubscriptionRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API CancelSubscriptionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CancelSubscription"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the app.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  CancelSubscriptionRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque identifier that you assign to an end user. Do not include
   * personally identifiable or otherwise sensitive data in this value.</p>
   */
  inline const Aws::String& GetUserId() const { return m_userId; }
  inline bool UserIdHasBeenSet() const { return m_userIdHasBeenSet; }
  template <typename UserIdT = Aws::String>
  void SetUserId(UserIdT&& value) {
    m_userIdHasBeenSet = true;
    m_userId = std::forward<UserIdT>(value);
  }
  template <typename UserIdT = Aws::String>
  CancelSubscriptionRequest& WithUserId(UserIdT&& value) {
    SetUserId(std::forward<UserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subscription's current effective time, as returned by GetSubscription,
   * used as an optimistic-concurrency check. If GetSubscription returns a pending
   * change, pass <code>pendingChange.effectiveAt</code>; otherwise pass
   * <code>subscription.effectiveAt</code>. This value does not choose when the
   * cancellation takes effect: a new cancellation takes effect at the end of the
   * current billing period, returned as <code>cancellationEffectiveAt</code>. If the
   * subscription's effective time has changed since you read it (for example,
   * because another plan change was made), the value no longer matches and the
   * request fails with ConflictException; call GetSubscription again and retry with
   * the new value. If the subscription is already cancelled or a cancellation is
   * already scheduled, the request returns its current state and does not compare
   * this value.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  CancelSubscriptionRequest& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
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
  inline CancelSubscriptionRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_userId;

  Aws::Utils::DateTime m_effectiveAt{};

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_userIdHasBeenSet = false;
  bool m_effectiveAtHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
