/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/groundstation/GroundStation_EXPORTS.h>
#include <aws/groundstation/model/BandwidthUnits.h>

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
 * <p>Describes the signal bandwidth.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/groundstation-2019-05-23/FrequencyBandwidth">AWS
 * API Reference</a></p>
 */
class FrequencyBandwidth {
 public:
  AWS_GROUNDSTATION_API FrequencyBandwidth() = default;
  AWS_GROUNDSTATION_API FrequencyBandwidth(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API FrequencyBandwidth& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies the signal bandwidth value. Valid values depend on the
   * <code>Config</code> type and on the antenna capabilities at the ground station
   * used for the contact. For the bandwidths supported at public ground stations,
   * see the <a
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
  inline FrequencyBandwidth& WithValue(double value) {
    SetValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Signal bandwidth units.</p>
   */
  inline BandwidthUnits GetUnits() const { return m_units; }
  inline bool UnitsHasBeenSet() const { return m_unitsHasBeenSet; }
  inline void SetUnits(BandwidthUnits value) {
    m_unitsHasBeenSet = true;
    m_units = value;
  }
  inline FrequencyBandwidth& WithUnits(BandwidthUnits value) {
    SetUnits(value);
    return *this;
  }
  ///@}
 private:
  double m_value{0.0};

  BandwidthUnits m_units{BandwidthUnits::NOT_SET};
  bool m_valueHasBeenSet = false;
  bool m_unitsHasBeenSet = false;
};

}  // namespace Model
}  // namespace GroundStation
}  // namespace Aws
