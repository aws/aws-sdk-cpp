/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryTier.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>A scheduled change to the ACM plan: a move to a lower plan, or the end of the
 * plan. A move to a higher plan takes effect immediately, so it is never
 * scheduled.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryTierScheduledChange">AWS
 * API Reference</a></p>
 */
class InventoryTierScheduledChange {
 public:
  AWS_ACM_API InventoryTierScheduledChange() = default;
  AWS_ACM_API InventoryTierScheduledChange(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryTierScheduledChange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The lower plan that takes effect. Absent when the plan ends with no plan to
   * follow.</p>
   */
  inline InventoryTier GetTier() const { return m_tier; }
  inline bool TierHasBeenSet() const { return m_tierHasBeenSet; }
  inline void SetTier(InventoryTier value) {
    m_tierHasBeenSet = true;
    m_tier = value;
  }
  inline InventoryTierScheduledChange& WithTier(InventoryTier value) {
    SetTier(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the change takes effect.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAt() const { return m_effectiveAt; }
  inline bool EffectiveAtHasBeenSet() const { return m_effectiveAtHasBeenSet; }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  void SetEffectiveAt(EffectiveAtT&& value) {
    m_effectiveAtHasBeenSet = true;
    m_effectiveAt = std::forward<EffectiveAtT>(value);
  }
  template <typename EffectiveAtT = Aws::Utils::DateTime>
  InventoryTierScheduledChange& WithEffectiveAt(EffectiveAtT&& value) {
    SetEffectiveAt(std::forward<EffectiveAtT>(value));
    return *this;
  }
  ///@}
 private:
  InventoryTier m_tier{InventoryTier::NOT_SET};

  Aws::Utils::DateTime m_effectiveAt{};
  bool m_tierHasBeenSet = false;
  bool m_effectiveAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
