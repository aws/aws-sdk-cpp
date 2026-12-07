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
 * <p>Information about the uplink spectral <code>Config</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/groundstation-2019-05-23/UplinkSpectrumConfig">AWS
 * API Reference</a></p>
 */
class UplinkSpectrumConfig {
 public:
  AWS_GROUNDSTATION_API UplinkSpectrumConfig() = default;
  AWS_GROUNDSTATION_API UplinkSpectrumConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API UplinkSpectrumConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GROUNDSTATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies the center frequency of an uplink spectral <code>Config</code>.
   * Valid values depend on the antenna capabilities at the ground station used for
   * the contact. For the frequency ranges supported at public ground stations, see
   * the <a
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
  UplinkSpectrumConfig& WithCenterFrequency(CenterFrequencyT&& value) {
    SetCenterFrequency(std::forward<CenterFrequencyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Polarization of an uplink spectral <code>Config</code>. Capturing both
   * <code>"RIGHT_HAND"</code> and <code>"LEFT_HAND"</code> polarization requires two
   * separate configs.</p>
   */
  inline Polarization GetPolarization() const { return m_polarization; }
  inline bool PolarizationHasBeenSet() const { return m_polarizationHasBeenSet; }
  inline void SetPolarization(Polarization value) {
    m_polarizationHasBeenSet = true;
    m_polarization = value;
  }
  inline UplinkSpectrumConfig& WithPolarization(Polarization value) {
    SetPolarization(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies the signal bandwidth of an uplink spectral <code>Config</code>.
   * Valid values depend on the antenna capabilities at the ground station used for
   * the contact. For the bandwidths supported at public ground stations, see the <a
   * href="https://docs.aws.amazon.com/ground-station/latest/ug/locations.capabilities.html">AWS
   * Ground Station Site Capabilities</a>. If you have access to a Dedicated Antenna,
   * the Dedicated Antenna contract holder can provide this information.</p> <p>If
   * you don't provide a value, AWS Ground Station uses an effective bandwidth of 15
   * MHz for provisioning.</p> <p>Provide the <code>bandwidth</code> field so that
   * AWS Ground Station validates your request against the antenna capabilities at
   * scheduling time. If the bandwidth isn't supported at the selected ground
   * station, the contact ends in <code>FAILED_TO_SCHEDULE</code> status. This lets
   * you correct the configuration before the contact runs. The service can also use
   * this value to configure the data streams, which further reduces the likelihood
   * of data loss.</p>
   */
  inline const FrequencyBandwidth& GetBandwidth() const { return m_bandwidth; }
  inline bool BandwidthHasBeenSet() const { return m_bandwidthHasBeenSet; }
  template <typename BandwidthT = FrequencyBandwidth>
  void SetBandwidth(BandwidthT&& value) {
    m_bandwidthHasBeenSet = true;
    m_bandwidth = std::forward<BandwidthT>(value);
  }
  template <typename BandwidthT = FrequencyBandwidth>
  UplinkSpectrumConfig& WithBandwidth(BandwidthT&& value) {
    SetBandwidth(std::forward<BandwidthT>(value));
    return *this;
  }
  ///@}
 private:
  Frequency m_centerFrequency;

  Polarization m_polarization{Polarization::NOT_SET};

  FrequencyBandwidth m_bandwidth;
  bool m_centerFrequencyHasBeenSet = false;
  bool m_polarizationHasBeenSet = false;
  bool m_bandwidthHasBeenSet = false;
};

}  // namespace Model
}  // namespace GroundStation
}  // namespace Aws
