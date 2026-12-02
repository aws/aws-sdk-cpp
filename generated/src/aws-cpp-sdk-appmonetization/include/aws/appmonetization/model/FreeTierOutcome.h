/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/FreeTierStatus.h>
#include <aws/appmonetization/model/FreeTierStatusSource.h>
#include <aws/appmonetization/model/Price.h>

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
 * <p>The Free plan's modeled outcome. Absent when <code>plans</code> has no Free
 * plan and no free trial is suggested, for example when the request's
 * <code>planOptions.freeTierInclusion</code> is EXCLUDE, or is absent for
 * ENTERPRISE with no <code>planOptions.pricingModelPreference</code>, or absent
 * with a <code>pricingModelPreference</code> other than TIERED. One case is
 * NOT_INCLUDED instead of absent: a per-use model the service chose, with no
 * <code>pricingModelPreference</code>, for a segment whose default considers a
 * Free plan (<code>statusSource</code> SEGMENT_DEFAULT).
 * <code>planOptions.freeTierInclusion</code> INCLUDE never gives a per-use model:
 * with no preference it limits the choice to TIERED, and with a PER_USE or
 * PER_USE_SPLIT preference it is rejected.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/FreeTierOutcome">AWS
 * API Reference</a></p>
 */
class FreeTierOutcome {
 public:
  AWS_APPMONETIZATION_API FreeTierOutcome() = default;
  AWS_APPMONETIZATION_API FreeTierOutcome(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API FreeTierOutcome& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether a Free plan is included, or what is suggested instead.</p>
   */
  inline FreeTierStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(FreeTierStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline FreeTierOutcome& WithStatus(FreeTierStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether <code>status</code> follows the request's
   * <code>planOptions.freeTierInclusion</code> or the segment's default.</p>
   */
  inline FreeTierStatusSource GetStatusSource() const { return m_statusSource; }
  inline bool StatusSourceHasBeenSet() const { return m_statusSourceHasBeenSet; }
  inline void SetStatusSource(FreeTierStatusSource value) {
    m_statusSourceHasBeenSet = true;
    m_statusSource = value;
  }
  inline FreeTierOutcome& WithStatusSource(FreeTierStatusSource value) {
    SetStatusSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Length of the suggested free trial. TRIAL_SUGGESTED only.</p>
   */
  inline int GetTrialDays() const { return m_trialDays; }
  inline bool TrialDaysHasBeenSet() const { return m_trialDaysHasBeenSet; }
  inline void SetTrialDays(int value) {
    m_trialDaysHasBeenSet = true;
    m_trialDays = value;
  }
  inline FreeTierOutcome& WithTrialDays(int value) {
    SetTrialDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled number of free users, as a whole number. INCLUDED, or NOT_INCLUDED
   * with what a Free plan would cost.</p>
   */
  inline double GetFreeUsers() const { return m_freeUsers; }
  inline bool FreeUsersHasBeenSet() const { return m_freeUsersHasBeenSet; }
  inline void SetFreeUsers(double value) {
    m_freeUsersHasBeenSet = true;
    m_freeUsers = value;
  }
  inline FreeTierOutcome& WithFreeUsers(double value) {
    SetFreeUsers(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Modeled share of free users who convert to the paid plan. Not returned.</p>
   */
  inline double GetConversion() const { return m_conversion; }
  inline bool ConversionHasBeenSet() const { return m_conversionHasBeenSet; }
  inline void SetConversion(double value) {
    m_conversionHasBeenSet = true;
    m_conversion = value;
  }
  inline FreeTierOutcome& WithConversion(double value) {
    SetConversion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Monthly cost of serving the free users: for INCLUDED, the Free plan's cost;
   * for TRIAL_SUGGESTED and NOT_INCLUDED, what a Free plan at the default quota
   * would cost. Up to 4 decimal places.</p>
   */
  inline const Price& GetMonthlyCost() const { return m_monthlyCost; }
  inline bool MonthlyCostHasBeenSet() const { return m_monthlyCostHasBeenSet; }
  template <typename MonthlyCostT = Price>
  void SetMonthlyCost(MonthlyCostT&& value) {
    m_monthlyCostHasBeenSet = true;
    m_monthlyCost = std::forward<MonthlyCostT>(value);
  }
  template <typename MonthlyCostT = Price>
  FreeTierOutcome& WithMonthlyCost(MonthlyCostT&& value) {
    SetMonthlyCost(std::forward<MonthlyCostT>(value));
    return *this;
  }
  ///@}
 private:
  FreeTierStatus m_status{FreeTierStatus::NOT_SET};

  FreeTierStatusSource m_statusSource{FreeTierStatusSource::NOT_SET};

  int m_trialDays{0};

  double m_freeUsers{0.0};

  double m_conversion{0.0};

  Price m_monthlyCost;
  bool m_statusHasBeenSet = false;
  bool m_statusSourceHasBeenSet = false;
  bool m_trialDaysHasBeenSet = false;
  bool m_freeUsersHasBeenSet = false;
  bool m_conversionHasBeenSet = false;
  bool m_monthlyCostHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
