/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/groundstation/GroundStation_EXPORTS.h>
#include <aws/groundstation/model/Frequency.h>
#include <aws/groundstation/model/FrequencyBandwidth.h>
#include <aws/groundstation/model/Polarization.h>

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
 * <p>Object that describes a spectral <code>Config</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/groundstation-2019-05-23/SpectrumConfig">AWS
 * API Reference</a></p>
 */
class SpectrumConfig {
 public:
  AWS_GROUNDSTATION_API SpectrumConfig() = default;
  AWS_GROUNDSTATION_API SpectrumConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API SpectrumConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies the center frequency of a spectral <code>Config</code>. Valid
   * values depend on the antenna capabilities at the ground station used for the
   * contact. For the frequency ranges supported at public ground stations, see the
   * <a
   * href="https://docs.aws.amazon.com/ground-station/latest/ug/locations.capabilities.html">AWS
   * Ground Station Site Capabilities</a>. If you have access to a Dedicated Antenna,
   * the Dedicated Antenna contract holder can provide this information.</p>
   */
  inline const Frequency& GetCenterFrequency() const { return m_centerFrequency; }
  inline bool CenterFrequencyHasBeenSet() const { return m_centerFrequencyHasBeenSet; }
  template <typename CenterFrequencyT = Frequency>
  void SetCenterFrequency(CenterFrequencyT&& value) {
    m_centerFrequencyHasBeenSet = true;
    m_centerFrequency = std::forward<CenterFrequencyT>(value);
  }
  template <typename CenterFrequencyT = Frequency>
  SpectrumConfig& WithCenterFrequency(CenterFrequencyT&& value) {
    SetCenterFrequency(std::forward<CenterFrequencyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the signal bandwidth of a spectral <code>Config</code>. Valid
   * values depend on the <code>Config</code> type and on the antenna capabilities at
   * the ground station used for the contact. For the bandwidths supported at public
   * ground stations, see the <a
   * href="https://docs.aws.amazon.com/ground-station/latest/ug/locations.capabilities.html">AWS
   * Ground Station Site Capabilities</a>. If you have access to a Dedicated Antenna,
   * the Dedicated Antenna contract holder can provide this information.</p> <p>For
   * the uplink bandwidth, use the <code>bandwidth</code> field of
   * <code>UplinkSpectrumConfig</code>.</p>
   */
  inline const FrequencyBandwidth& GetBandwidth() const { return m_bandwidth; }
  inline bool BandwidthHasBeenSet() const { return m_bandwidthHasBeenSet; }
  template <typename BandwidthT = FrequencyBandwidth>
  void SetBandwidth(BandwidthT&& value) {
    m_bandwidthHasBeenSet = true;
    m_bandwidth = std::forward<BandwidthT>(value);
  }
  template <typename BandwidthT = FrequencyBandwidth>
  SpectrumConfig& WithBandwidth(BandwidthT&& value) {
    SetBandwidth(std::forward<BandwidthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Polarization of a spectral <code>Config</code>. Capturing both
   * <code>"RIGHT_HAND"</code> and <code>"LEFT_HAND"</code> polarization requires two
   * separate configs.</p>
   */
  inline Polarization GetPolarization() const { return m_polarization; }
  inline bool PolarizationHasBeenSet() const { return m_polarizationHasBeenSet; }
  inline void SetPolarization(Polarization value) {
    m_polarizationHasBeenSet = true;
    m_polarization = value;
  }
  inline SpectrumConfig& WithPolarization(Polarization value) {
    SetPolarization(value);
    return *this;
  }
  ///@}
 private:
  Frequency m_centerFrequency;

  FrequencyBandwidth m_bandwidth;

  Polarization m_polarization{Polarization::NOT_SET};
  bool m_centerFrequencyHasBeenSet = false;
  bool m_bandwidthHasBeenSet = false;
  bool m_polarizationHasBeenSet = false;
};

}  // namespace Model
}  // namespace GroundStation
}  // namespace Aws
