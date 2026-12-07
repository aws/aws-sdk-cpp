/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/groundstation/model/UplinkSpectrumConfig.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace GroundStation {
namespace Model {

UplinkSpectrumConfig::UplinkSpectrumConfig(JsonView jsonValue) { *this = jsonValue; }

UplinkSpectrumConfig& UplinkSpectrumConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("centerFrequency")) {
    m_centerFrequency = jsonValue.GetObject("centerFrequency");
    m_centerFrequencyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("polarization")) {
    m_polarization = PolarizationMapper::GetPolarizationForName(jsonValue.GetString("polarization"));
    m_polarizationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("bandwidth")) {
    m_bandwidth = jsonValue.GetObject("bandwidth");
    m_bandwidthHasBeenSet = true;
  }
  return *this;
}

JsonValue UplinkSpectrumConfig::Jsonize() const {
  JsonValue payload;

  if (m_centerFrequencyHasBeenSet) {
    payload.WithObject("centerFrequency", m_centerFrequency.Jsonize());
  }

  if (m_polarizationHasBeenSet) {
    payload.WithString("polarization", PolarizationMapper::GetNameForPolarization(m_polarization));
  }

  if (m_bandwidthHasBeenSet) {
    payload.WithObject("bandwidth", m_bandwidth.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace GroundStation
}  // namespace Aws
