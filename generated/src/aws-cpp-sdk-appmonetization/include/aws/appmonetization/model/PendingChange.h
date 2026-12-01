/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>A scheduled change that has not taken effect yet.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/PendingChange">AWS
 * API Reference</a></p>
 */
class PendingChange {
 public:
  AWS_APPMONETIZATION_API PendingChange() = default;
  AWS_APPMONETIZATION_API PendingChange(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API PendingChange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The plan the subscription moves to. Absent for a cancellation.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  inline bool PlanIdHasBeenSet() const { return m_planIdHasBeenSet; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  PendingChange& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Display name of planId's plan, when known.</p>
   */
  inline const Aws::String& GetPlanName() const { return m_planName; }
  inline bool PlanNameHasBeenSet() const { return m_planNameHasBeenSet; }
  template <typename PlanNameT = Aws::String>
  void SetPlanName(PlanNameT&& value) {
    m_planNameHasBeenSet = true;
    m_planName = std::forward<PlanNameT>(value);
  }
  template <typename PlanNameT = Aws::String>
  PendingChange& WithPlanName(PlanNameT&& value) {
    SetPlanName(std::forward<PlanNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the pending change takes effect, at the end of the current
   * billing period.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  PendingChange& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_planId;

  Aws::String m_planName;

  Aws::Utils::DateTime m_effectiveAt{};
  bool m_planIdHasBeenSet = false;
  bool m_planNameHasBeenSet = false;
  bool m_effectiveAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
