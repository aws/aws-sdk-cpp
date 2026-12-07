/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/groundstation/GroundStation_EXPORTS.h>
#include <aws/groundstation/model/FrequencyUnits.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace GroundStation {
namespace Model {

/**
 * <p>Describes the frequency.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/groundstation-2019-05-23/Frequency">AWS
 * API Reference</a></p>
 */
class Frequency {
 public:
  AWS_GROUNDSTATION_API Frequency() = default;
  AWS_GROUNDSTATION_API Frequency(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API Frequency& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies the frequency value. Valid values depend on the antenna
   * capabilities at the ground station used for the contact. For the frequency
   * ranges supported at public ground stations, see the <a
   * href="https://docs.aws.amazon.com/ground-station/latest/ug/locations.capabilities.html">AWS
   * Ground Station Site Capabilities</a>. If you have access to a Dedicated Antenna,
   * the Dedicated Antenna contract holder can provide this information.</p>
   */
  inline double GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(double value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline Frequency& WithValue(double value) {
    SetValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Frequency units.</p>
   */
  inline FrequencyUnits GetUnits() const { return m_units; }
  inline bool UnitsHasBeenSet() const { return m_unitsHasBeenSet; }
  inline void SetUnits(FrequencyUnits value) {
    m_unitsHasBeenSet = true;
    m_units = value;
  }
  inline Frequency& WithUnits(FrequencyUnits value) {
    SetUnits(value);
    return *this;
  }
  ///@}
 private:
  double m_value{0.0};

  FrequencyUnits m_units{FrequencyUnits::NOT_SET};
  bool m_valueHasBeenSet = false;
  bool m_unitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace GroundStation
}  // namespace Aws
