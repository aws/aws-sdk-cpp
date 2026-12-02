/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>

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
 * <p>Counts of a certificate's open findings by severity.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/FindingCounts">AWS
 * API Reference</a></p>
 */
class FindingCounts {
 public:
  AWS_ACM_API FindingCounts() = default;
  AWS_ACM_API FindingCounts(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API FindingCounts& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Open findings of critical severity.</p>
   */
  inline long long GetCritical() const { return m_critical; }
  inline bool CriticalHasBeenSet() const { return m_criticalHasBeenSet; }
  inline void SetCritical(long long value) {
    m_criticalHasBeenSet = true;
    m_critical = value;
  }
  inline FindingCounts& WithCritical(long long value) {
    SetCritical(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Open findings of high severity.</p>
   */
  inline long long GetHigh() const { return m_high; }
  inline bool HighHasBeenSet() const { return m_highHasBeenSet; }
  inline void SetHigh(long long value) {
    m_highHasBeenSet = true;
    m_high = value;
  }
  inline FindingCounts& WithHigh(long long value) {
    SetHigh(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Open findings of medium severity.</p>
   */
  inline long long GetMedium() const { return m_medium; }
  inline bool MediumHasBeenSet() const { return m_mediumHasBeenSet; }
  inline void SetMedium(long long value) {
    m_mediumHasBeenSet = true;
    m_medium = value;
  }
  inline FindingCounts& WithMedium(long long value) {
    SetMedium(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Open findings of low severity.</p>
   */
  inline long long GetLow() const { return m_low; }
  inline bool LowHasBeenSet() const { return m_lowHasBeenSet; }
  inline void SetLow(long long value) {
    m_lowHasBeenSet = true;
    m_low = value;
  }
  inline FindingCounts& WithLow(long long value) {
    SetLow(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Open findings of informational severity.</p>
   */
  inline long long GetInformational() const { return m_informational; }
  inline bool InformationalHasBeenSet() const { return m_informationalHasBeenSet; }
  inline void SetInformational(long long value) {
    m_informationalHasBeenSet = true;
    m_informational = value;
  }
  inline FindingCounts& WithInformational(long long value) {
    SetInformational(value);
    return *this;
  }
  ///@}
 private:
  long long m_critical{0};

  long long m_high{0};

  long long m_medium{0};

  long long m_low{0};

  long long m_informational{0};
  bool m_criticalHasBeenSet = false;
  bool m_highHasBeenSet = false;
  bool m_mediumHasBeenSet = false;
  bool m_lowHasBeenSet = false;
  bool m_informationalHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
