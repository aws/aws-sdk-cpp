/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/MultiAzConfigurationType.h>
#include <aws/ec2/model/StandbyVolumeAvailabilityZoneRequest.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>The Multi-Availability Zone configuration to apply to a volume.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/MultiAvailabilityZoneVolumeConfigurationRequest">AWS
 * API Reference</a></p>
 */
class MultiAvailabilityZoneVolumeConfigurationRequest {
 public:
  AWS_EC2_API MultiAvailabilityZoneVolumeConfigurationRequest() = default;
  AWS_EC2_API MultiAvailabilityZoneVolumeConfigurationRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API MultiAvailabilityZoneVolumeConfigurationRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The type of Multi-Availability Zone configuration for the volume.</p>
   * <p>Valid values: <code>multi-az-1</code>. For this configuration, the volume is
   * synchronously replicated to a standby replica in a second Availability Zone.</p>
   */
  inline MultiAzConfigurationType GetConfigurationType() const { return m_configurationType; }
  inline bool ConfigurationTypeHasBeenSet() const { return m_configurationTypeHasBeenSet; }
  inline void SetConfigurationType(MultiAzConfigurationType value) {
    m_configurationTypeHasBeenSet = true;
    m_configurationType = value;
  }
  inline MultiAvailabilityZoneVolumeConfigurationRequest& WithConfigurationType(MultiAzConfigurationType value) {
    SetConfigurationType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The standby Availability Zone for the Multi-Availability Zone volume. You
   * must specify exactly one.</p>
   */
  inline const Aws::Vector<StandbyVolumeAvailabilityZoneRequest>& GetStandbyAvailabilityZones() const { return m_standbyAvailabilityZones; }
  inline bool StandbyAvailabilityZonesHasBeenSet() const { return m_standbyAvailabilityZonesHasBeenSet; }
  template <typename StandbyAvailabilityZonesT = Aws::Vector<StandbyVolumeAvailabilityZoneRequest>>
  void SetStandbyAvailabilityZones(StandbyAvailabilityZonesT&& value) {
    m_standbyAvailabilityZonesHasBeenSet = true;
    m_standbyAvailabilityZones = std::forward<StandbyAvailabilityZonesT>(value);
  }
  template <typename StandbyAvailabilityZonesT = Aws::Vector<StandbyVolumeAvailabilityZoneRequest>>
  MultiAvailabilityZoneVolumeConfigurationRequest& WithStandbyAvailabilityZones(StandbyAvailabilityZonesT&& value) {
    SetStandbyAvailabilityZones(std::forward<StandbyAvailabilityZonesT>(value));
    return *this;
  }
  template <typename StandbyAvailabilityZonesT = StandbyVolumeAvailabilityZoneRequest>
  MultiAvailabilityZoneVolumeConfigurationRequest& AddStandbyAvailabilityZones(StandbyAvailabilityZonesT&& value) {
    m_standbyAvailabilityZonesHasBeenSet = true;
    m_standbyAvailabilityZones.emplace_back(std::forward<StandbyAvailabilityZonesT>(value));
    return *this;
  }
  ///@}
 private:
  MultiAzConfigurationType m_configurationType{MultiAzConfigurationType::NOT_SET};

  Aws::Vector<StandbyVolumeAvailabilityZoneRequest> m_standbyAvailabilityZones;
  bool m_configurationTypeHasBeenSet = false;
  bool m_standbyAvailabilityZonesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
