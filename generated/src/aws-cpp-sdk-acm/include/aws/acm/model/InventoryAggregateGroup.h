/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A group in an aggregate result. For EXPIRY_WINDOW, Value is absent, and
 * MinDays and MaxDays bound the window. The expired group has MaxDays -1 and no
 * MinDays. The 91 or more group has MinDays 91 and no MaxDays. For ranked
 * aggregates, MinDays and MaxDays are absent.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryAggregateGroup">AWS
 * API Reference</a></p>
 */
class InventoryAggregateGroup {
 public:
  AWS_ACM_API InventoryAggregateGroup() = default;
  AWS_ACM_API InventoryAggregateGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryAggregateGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The group key for a ranked aggregate:</p> <ul> <li>ISSUANCE_TYPE: the
   * IssuanceType value.</li> <li>REGION: the Region code.</li> <li>IN_USE:
   * &quot;true&quot; or &quot;false&quot;.</li> <li>KEY_ALGORITHM: the
   * InventoryKeyAlgorithm value.</li> <li>HIGHEST_FINDING_SEVERITY: the
   * CertificateHealthSeverity value.</li> </ul> <p>Absent for EXPIRY_WINDOW. Clients
   * must accept values they do not know. 1 to 256 characters.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  InventoryAggregateGroup& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of certificates in the group.</p>
   */
  inline long long GetCount() const { return m_count; }
  inline bool CountHasBeenSet() const { return m_countHasBeenSet; }
  inline void SetCount(long long value) {
    m_countHasBeenSet = true;
    m_count = value;
  }
  inline InventoryAggregateGroup& WithCount(long long value) {
    SetCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Inclusive lower bound, in whole days remaining. Absent on the expired
   * EXPIRY_WINDOW group, which has MaxDays -1.</p>
   */
  inline int GetMinDays() const { return m_minDays; }
  inline bool MinDaysHasBeenSet() const { return m_minDaysHasBeenSet; }
  inline void SetMinDays(int value) {
    m_minDaysHasBeenSet = true;
    m_minDays = value;
  }
  inline InventoryAggregateGroup& WithMinDays(int value) {
    SetMinDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Inclusive upper bound, in whole days remaining. On the expired EXPIRY_WINDOW
   * group, it is -1. This means the certificate had already expired: its NotAfter is
   * before the result's UpdatedAt. That group has no MinDays. -1 is the only
   * negative value. Absent on the 91 or more group.</p>
   */
  inline int GetMaxDays() const { return m_maxDays; }
  inline bool MaxDaysHasBeenSet() const { return m_maxDaysHasBeenSet; }
  inline void SetMaxDays(int value) {
    m_maxDaysHasBeenSet = true;
    m_maxDays = value;
  }
  inline InventoryAggregateGroup& WithMaxDays(int value) {
    SetMaxDays(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_value;

  long long m_count{0};

  int m_minDays{0};

  int m_maxDays{0};
  bool m_valueHasBeenSet = false;
  bool m_countHasBeenSet = false;
  bool m_minDaysHasBeenSet = false;
  bool m_maxDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
