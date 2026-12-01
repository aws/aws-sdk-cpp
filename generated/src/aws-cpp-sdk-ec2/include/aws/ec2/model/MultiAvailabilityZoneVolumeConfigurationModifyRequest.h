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
 * <p>The Multi-Availability Zone configuration to apply when modifying a
 * volume.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/MultiAvailabilityZoneVolumeConfigurationModifyRequest">AWS
 * API Reference</a></p>
 */
class MultiAvailabilityZoneVolumeConfigurationModifyRequest {
 public:
  AWS_EC2_API MultiAvailabilityZoneVolumeConfigurationModifyRequest() = default;
  AWS_EC2_API MultiAvailabilityZoneVolumeConfigurationModifyRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API MultiAvailabilityZoneVolumeConfigurationModifyRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The type of Multi-Availability Zone configuration for the volume. To change
   * the standby Availability Zone, you do not need to specify this parameter, only
   * <code>StandbyAvailabilityZones</code>.</p> <p>Valid values:
   * <code>multi-az-1</code> </p>
   */
  inline MultiAzConfigurationType GetConfigurationType() const { return m_configurationType; }
  inline bool ConfigurationTypeHasBeenSet() const { return m_configurationTypeHasBeenSet; }
  inline void SetConfigurationType(MultiAzConfigurationType value) {
    m_configurationTypeHasBeenSet = true;
    m_configurationType = value;
  }
  inline MultiAvailabilityZoneVolumeConfigurationModifyRequest& WithConfigurationType(MultiAzConfigurationType value) {
    SetConfigurationType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to force-detach the volume from any instance in the current
   * standby Availability Zone as part of relocating the standby replica. Before EBS
   * can relocate the standby replica, the volume must be detached from the current
   * standby Availability Zone. Set this parameter to <code>true</code> to have EBS
   * detach it for you instead of detaching it yourself first. If the volume is
   * attached and you do not set this parameter, the request fails. Setting it to
   * <code>true</code> is highly recommended when the standby Availability Zone is
   * unavailable, because a normal detach might not complete.</p>
   */
  inline bool GetForceDetachStandby() const { return m_forceDetachStandby; }
  inline bool ForceDetachStandbyHasBeenSet() const { return m_forceDetachStandbyHasBeenSet; }
  inline void SetForceDetachStandby(bool value) {
    m_forceDetachStandbyHasBeenSet = true;
    m_forceDetachStandby = value;
  }
  inline MultiAvailabilityZoneVolumeConfigurationModifyRequest& WithForceDetachStandby(bool value) {
    SetForceDetachStandby(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone to move the standby replica to. You must specify
   * exactly one.</p>
   */
  inline const Aws::Vector<StandbyVolumeAvailabilityZoneRequest>& GetStandbyAvailabilityZones() const { return m_standbyAvailabilityZones; }
  inline bool StandbyAvailabilityZonesHasBeenSet() const { return m_standbyAvailabilityZonesHasBeenSet; }
  template <typename StandbyAvailabilityZonesT = Aws::Vector<StandbyVolumeAvailabilityZoneRequest>>
  void SetStandbyAvailabilityZones(StandbyAvailabilityZonesT&& value) {
    m_standbyAvailabilityZonesHasBeenSet = true;
    m_standbyAvailabilityZones = std::forward<StandbyAvailabilityZonesT>(value);
  }
  template <typename StandbyAvailabilityZonesT = Aws::Vector<StandbyVolumeAvailabilityZoneRequest>>
  MultiAvailabilityZoneVolumeConfigurationModifyRequest& WithStandbyAvailabilityZones(StandbyAvailabilityZonesT&& value) {
    SetStandbyAvailabilityZones(std::forward<StandbyAvailabilityZonesT>(value));
    return *this;
  }
  template <typename StandbyAvailabilityZonesT = StandbyVolumeAvailabilityZoneRequest>
  MultiAvailabilityZoneVolumeConfigurationModifyRequest& AddStandbyAvailabilityZones(StandbyAvailabilityZonesT&& value) {
    m_standbyAvailabilityZonesHasBeenSet = true;
    m_standbyAvailabilityZones.emplace_back(std::forward<StandbyAvailabilityZonesT>(value));
    return *this;
  }
  ///@}
 private:
  MultiAzConfigurationType m_configurationType{MultiAzConfigurationType::NOT_SET};

  bool m_forceDetachStandby{false};

  Aws::Vector<StandbyVolumeAvailabilityZoneRequest> m_standbyAvailabilityZones;
  bool m_configurationTypeHasBeenSet = false;
  bool m_forceDetachStandbyHasBeenSet = false;
  bool m_standbyAvailabilityZonesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
