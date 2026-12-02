/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryTier.h>
#include <aws/acm/model/InventoryTierScheduledChange.h>
#include <aws/acm/model/InventoryTierStatus.h>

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
 * <p>The organization's ACM plan, whether it is in effect yet, and any scheduled
 * change to it.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryTierConfiguration">AWS
 * API Reference</a></p>
 */
class InventoryTierConfiguration {
 public:
  AWS_ACM_API InventoryTierConfiguration() = default;
  AWS_ACM_API InventoryTierConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryTierConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The plan in effect, or, while Status is PENDING, the plan being applied.</p>
   */
  inline InventoryTier GetTier() const { return m_tier; }
  inline bool TierHasBeenSet() const { return m_tierHasBeenSet; }
  inline void SetTier(InventoryTier value) {
    m_tierHasBeenSet = true;
    m_tier = value;
  }
  inline InventoryTierConfiguration& WithTier(InventoryTier value) {
    SetTier(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>PENDING while a requested plan is not yet in effect, usually for a few
   * seconds after PutInventoryConfiguration. ACTIVE after the plan takes effect. A
   * scheduled downgrade or end of the plan shows as ACTIVE with a
   * ScheduledChange.</p>
   */
  inline InventoryTierStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(InventoryTierStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline InventoryTierConfiguration& WithStatus(InventoryTierStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A change that is scheduled but not yet in effect: a move to a lower plan, or
   * the end of the plan. Absent when no change is scheduled.</p>
   */
  inline const InventoryTierScheduledChange& GetScheduledChange() const { return m_scheduledChange; }
  inline bool ScheduledChangeHasBeenSet() const { return m_scheduledChangeHasBeenSet; }
  template <typename ScheduledChangeT = InventoryTierScheduledChange>
  void SetScheduledChange(ScheduledChangeT&& value) {
    m_scheduledChangeHasBeenSet = true;
    m_scheduledChange = std::forward<ScheduledChangeT>(value);
  }
  template <typename ScheduledChangeT = InventoryTierScheduledChange>
  InventoryTierConfiguration& WithScheduledChange(ScheduledChangeT&& value) {
    SetScheduledChange(std::forward<ScheduledChangeT>(value));
    return *this;
  }
  ///@}
 private:
  InventoryTier m_tier{InventoryTier::NOT_SET};

  InventoryTierStatus m_status{InventoryTierStatus::NOT_SET};

  InventoryTierScheduledChange m_scheduledChange;
  bool m_tierHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_scheduledChangeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
