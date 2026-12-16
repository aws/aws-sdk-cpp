/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/crt/cbor/Cbor.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>
#include <aws/interconnect/model/EstimatedInstallationTimeUnit.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Interconnect {
namespace Model {

/**
 * <p>Contains the estimated range of time for a partner to install connectivity at
 * the searched address, expressed as a low and high value with a
 * unit.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/interconnect-2022-07-26/EstimatedInstallationTime">AWS
 * API Reference</a></p>
 */
class EstimatedInstallationTime {
 public:
  AWS_INTERCONNECT_API EstimatedInstallationTime() = default;
  AWS_INTERCONNECT_API EstimatedInstallationTime(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_INTERCONNECT_API EstimatedInstallationTime& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_INTERCONNECT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The low end of the estimated range.</p>
   */
  inline int64_t GetMin() const { return m_min; }
  inline bool MinHasBeenSet() const { return m_minHasBeenSet; }
  inline void SetMin(int64_t value) {
    m_minHasBeenSet = true;
    m_min = value;
  }
  inline EstimatedInstallationTime& WithMin(int64_t value) {
    SetMin(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The high end of the estimated range.</p>
   */
  inline int64_t GetMax() const { return m_max; }
  inline bool MaxHasBeenSet() const { return m_maxHasBeenSet; }
  inline void SetMax(int64_t value) {
    m_maxHasBeenSet = true;
    m_max = value;
  }
  inline EstimatedInstallationTime& WithMax(int64_t value) {
    SetMax(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit of the range. Possible values:</p> <ul> <li> <p>
   * <code>CALENDAR_DAYS</code> – Calendar days.</p> </li> <li> <p>
   * <code>BUSINESS_DAYS</code> – Business days.</p> </li> <li> <p>
   * <code>WEEKS</code> – Weeks.</p> </li> </ul>
   */
  inline EstimatedInstallationTimeUnit GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  inline void SetUnit(EstimatedInstallationTimeUnit value) {
    m_unitHasBeenSet = true;
    m_unit = value;
  }
  inline EstimatedInstallationTime& WithUnit(EstimatedInstallationTimeUnit value) {
    SetUnit(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_min{0};

  int64_t m_max{0};

  EstimatedInstallationTimeUnit m_unit{EstimatedInstallationTimeUnit::NOT_SET};
  bool m_minHasBeenSet = false;
  bool m_maxHasBeenSet = false;
  bool m_unitHasBeenSet = false;
};

}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
