/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/BillingCycle.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>A summary of a user's subscription to a plan for an app, read from the user's
 * latest subscription record. While a change is scheduled, planId, effectiveAt and
 * billingCycle describe the scheduled change. Call GetSubscription for the
 * subscription in effect.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/SubscriptionSummary">AWS
 * API Reference</a></p>
 */
class SubscriptionSummary {
 public:
  AWS_APPMONETIZATION_API SubscriptionSummary() = default;
  AWS_APPMONETIZATION_API SubscriptionSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API SubscriptionSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the app that the subscription belongs to.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  SubscriptionSummary& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The opaque end-user identifier that the subscription belongs to.</p>
   */
  inline const Aws::String& GetUserId() const { return m_userId; }
  inline bool UserIdHasBeenSet() const { return m_userIdHasBeenSet; }
  template <typename UserIdT = Aws::String>
  void SetUserId(UserIdT&& value) {
    m_userIdHasBeenSet = true;
    m_userId = std::forward<UserIdT>(value);
  }
  template <typename UserIdT = Aws::String>
  SubscriptionSummary& WithUserId(UserIdT&& value) {
    SetUserId(std::forward<UserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the plan on the user's latest subscription record. If a plan change
   * is scheduled, this is the plan the subscription moves to; if a cancellation is
   * scheduled or has taken effect, it is absent. Call GetSubscription for the plan
   * in effect.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  inline bool PlanIdHasBeenSet() const { return m_planIdHasBeenSet; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  SubscriptionSummary& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the subscription took effect.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  SubscriptionSummary& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The fixed reference instant the recurring billing cycle is measured from. It
   * is set when the subscription first takes effect and stays fixed as periods roll
   * forward, so it is normally an older date than the current period — not the start
   * of the current period. The resolved current-period end
   * (<code>currentPeriodEndsAt</code>) is available on GetSubscription for a single
   * user; this summary carries only the anchor.</p>
   */
  inline const Aws::Utils::DateTime& GetBillingAnchorDate() const { return m_billingAnchorDate; }
  inline bool BillingAnchorDateHasBeenSet() const { return m_billingAnchorDateHasBeenSet; }
  template <typename BillingAnchorDateT = Aws::Utils::DateTime>
  void SetBillingAnchorDate(BillingAnchorDateT&& value) {
    m_billingAnchorDateHasBeenSet = true;
    m_billingAnchorDate = std::forward<BillingAnchorDateT>(value);
  }
  template <typename BillingAnchorDateT = Aws::Utils::DateTime>
  SubscriptionSummary& WithBillingAnchorDate(BillingAnchorDateT&& value) {
    SetBillingAnchorDate(std::forward<BillingAnchorDateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The billing cycle of the subscription, such as monthly or annual.</p>
   */
  inline BillingCycle GetBillingCycle() const { return m_billingCycle; }
  inline bool BillingCycleHasBeenSet() const { return m_billingCycleHasBeenSet; }
  inline void SetBillingCycle(BillingCycle value) {
    m_billingCycleHasBeenSet = true;
    m_billingCycle = value;
  }
  inline SubscriptionSummary& WithBillingCycle(BillingCycle value) {
    SetBillingCycle(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_userId;

  Aws::String m_planId;

  Aws::Utils::DateTime m_effectiveAt{};

  Aws::Utils::DateTime m_billingAnchorDate{};

  BillingCycle m_billingCycle{BillingCycle::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_userIdHasBeenSet = false;
  bool m_planIdHasBeenSet = false;
  bool m_effectiveAtHasBeenSet = false;
  bool m_billingAnchorDateHasBeenSet = false;
  bool m_billingCycleHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
