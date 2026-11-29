/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/PendingChange.h>
#include <aws/appmonetization/model/Subscription.h>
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
 * <p>Output for GetSubscription.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetSubscriptionResponse">AWS
 * API Reference</a></p>
 */
class GetSubscriptionResult {
 public:
  AWS_APPMONETIZATION_API GetSubscriptionResult() = default;
  AWS_APPMONETIZATION_API GetSubscriptionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API GetSubscriptionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The user's current subscription.</p>
   */
  inline const Subscription& GetSubscription() const { return m_subscription; }
  template <typename SubscriptionT = Subscription>
  void SetSubscription(SubscriptionT&& value) {
    m_subscriptionHasBeenSet = true;
    m_subscription = std::forward<SubscriptionT>(value);
  }
  template <typename SubscriptionT = Subscription>
  GetSubscriptionResult& WithSubscription(SubscriptionT&& value) {
    SetSubscription(std::forward<SubscriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scheduled change to the subscription, if one is pending; null
   * otherwise.</p>
   */
  inline const PendingChange& GetPendingChange() const { return m_pendingChange; }
  template <typename PendingChangeT = PendingChange>
  void SetPendingChange(PendingChangeT&& value) {
    m_pendingChangeHasBeenSet = true;
    m_pendingChange = std::forward<PendingChangeT>(value);
  }
  template <typename PendingChangeT = PendingChange>
  GetSubscriptionResult& WithPendingChange(PendingChangeT&& value) {
    SetPendingChange(std::forward<PendingChangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the current billing period ends and the next begins. Pending
   * changes take effect and usage quotas reset at this time. Null for one-time
   * subscriptions.</p>
   */
  inline const Aws::Utils::DateTime& GetCurrentPeriodEndsAt() const { return m_currentPeriodEndsAt; }
  template <typename CurrentPeriodEndsAtT = Aws::Utils::DateTime>
  void SetCurrentPeriodEndsAt(CurrentPeriodEndsAtT&& value) {
    m_currentPeriodEndsAtHasBeenSet = true;
    m_currentPeriodEndsAt = std::forward<CurrentPeriodEndsAtT>(value);
  }
  template <typename CurrentPeriodEndsAtT = Aws::Utils::DateTime>
  GetSubscriptionResult& WithCurrentPeriodEndsAt(CurrentPeriodEndsAtT&& value) {
    SetCurrentPeriodEndsAt(std::forward<CurrentPeriodEndsAtT>(value));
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
  GetSubscriptionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Subscription m_subscription;

  PendingChange m_pendingChange;

  Aws::Utils::DateTime m_currentPeriodEndsAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_subscriptionHasBeenSet = false;
  bool m_pendingChangeHasBeenSet = false;
  bool m_currentPeriodEndsAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
