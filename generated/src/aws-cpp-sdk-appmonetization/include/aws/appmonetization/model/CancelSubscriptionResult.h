/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>Output for CancelSubscription.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CancelSubscriptionResponse">AWS
 * API Reference</a></p>
 */
class CancelSubscriptionResult {
 public:
  AWS_APPMONETIZATION_API CancelSubscriptionResult() = default;
  AWS_APPMONETIZATION_API CancelSubscriptionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API CancelSubscriptionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The subscription as it stands after the cancellation is scheduled.</p>
   */
  inline const Subscription& GetSubscription() const { return m_subscription; }
  template <typename SubscriptionT = Subscription>
  void SetSubscription(SubscriptionT&& value) {
    m_subscriptionHasBeenSet = true;
    m_subscription = std::forward<SubscriptionT>(value);
  }
  template <typename SubscriptionT = Subscription>
  CancelSubscriptionResult& WithSubscription(SubscriptionT&& value) {
    SetSubscription(std::forward<SubscriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the cancellation takes effect, at the end of the current
   * billing period. The subscription remains active until this time.</p>
   */
  inline const Aws::Utils::DateTime& GetCancellationEffectiveAt() const { return m_cancellationEffectiveAt; }
  template <typename CancellationEffectiveAtT = Aws::Utils::DateTime>
  void SetCancellationEffectiveAt(CancellationEffectiveAtT&& value) {
    m_cancellationEffectiveAtHasBeenSet = true;
    m_cancellationEffectiveAt = std::forward<CancellationEffectiveAtT>(value);
  }
  template <typename CancellationEffectiveAtT = Aws::Utils::DateTime>
  CancelSubscriptionResult& WithCancellationEffectiveAt(CancellationEffectiveAtT&& value) {
    SetCancellationEffectiveAt(std::forward<CancellationEffectiveAtT>(value));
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
  CancelSubscriptionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Subscription m_subscription;

  Aws::Utils::DateTime m_cancellationEffectiveAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_subscriptionHasBeenSet = false;
  bool m_cancellationEffectiveAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
