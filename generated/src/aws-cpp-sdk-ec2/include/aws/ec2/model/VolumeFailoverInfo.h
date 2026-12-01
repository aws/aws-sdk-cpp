/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/FailoverAvailabilityZone.h>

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
 * <p>Describes a single volume that was failed over, including its active and
 * standby Availability Zones before and after the failover.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/VolumeFailoverInfo">AWS
 * API Reference</a></p>
 */
class VolumeFailoverInfo {
 public:
  AWS_EC2_API VolumeFailoverInfo() = default;
  AWS_EC2_API VolumeFailoverInfo(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API VolumeFailoverInfo& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ID of the volume.</p>
   */
  inline const Aws::String& GetVolumeId() const { return m_volumeId; }
  inline bool VolumeIdHasBeenSet() const { return m_volumeIdHasBeenSet; }
  template <typename VolumeIdT = Aws::String>
  void SetVolumeId(VolumeIdT&& value) {
    m_volumeIdHasBeenSet = true;
    m_volumeId = std::forward<VolumeIdT>(value);
  }
  template <typename VolumeIdT = Aws::String>
  VolumeFailoverInfo& WithVolumeId(VolumeIdT&& value) {
    SetVolumeId(std::forward<VolumeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Availability Zone that was active before the failover.</p>
   */
  inline const Aws::String& GetSourceActiveAvailabilityZone() const { return m_sourceActiveAvailabilityZone; }
  inline bool SourceActiveAvailabilityZoneHasBeenSet() const { return m_sourceActiveAvailabilityZoneHasBeenSet; }
  template <typename SourceActiveAvailabilityZoneT = Aws::String>
  void SetSourceActiveAvailabilityZone(SourceActiveAvailabilityZoneT&& value) {
    m_sourceActiveAvailabilityZoneHasBeenSet = true;
    m_sourceActiveAvailabilityZone = std::forward<SourceActiveAvailabilityZoneT>(value);
  }
  template <typename SourceActiveAvailabilityZoneT = Aws::String>
  VolumeFailoverInfo& WithSourceActiveAvailabilityZone(SourceActiveAvailabilityZoneT&& value) {
    SetSourceActiveAvailabilityZone(std::forward<SourceActiveAvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone that was active before the failover.</p>
   */
  inline const Aws::String& GetSourceActiveAvailabilityZoneId() const { return m_sourceActiveAvailabilityZoneId; }
  inline bool SourceActiveAvailabilityZoneIdHasBeenSet() const { return m_sourceActiveAvailabilityZoneIdHasBeenSet; }
  template <typename SourceActiveAvailabilityZoneIdT = Aws::String>
  void SetSourceActiveAvailabilityZoneId(SourceActiveAvailabilityZoneIdT&& value) {
    m_sourceActiveAvailabilityZoneIdHasBeenSet = true;
    m_sourceActiveAvailabilityZoneId = std::forward<SourceActiveAvailabilityZoneIdT>(value);
  }
  template <typename SourceActiveAvailabilityZoneIdT = Aws::String>
  VolumeFailoverInfo& WithSourceActiveAvailabilityZoneId(SourceActiveAvailabilityZoneIdT&& value) {
    SetSourceActiveAvailabilityZoneId(std::forward<SourceActiveAvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone that was standby before the failover. Each entry
   * includes the Availability Zone name and ID.</p>
   */
  inline const Aws::Vector<FailoverAvailabilityZone>& GetSourceStandbyAvailabilityZones() const { return m_sourceStandbyAvailabilityZones; }
  inline bool SourceStandbyAvailabilityZonesHasBeenSet() const { return m_sourceStandbyAvailabilityZonesHasBeenSet; }
  template <typename SourceStandbyAvailabilityZonesT = Aws::Vector<FailoverAvailabilityZone>>
  void SetSourceStandbyAvailabilityZones(SourceStandbyAvailabilityZonesT&& value) {
    m_sourceStandbyAvailabilityZonesHasBeenSet = true;
    m_sourceStandbyAvailabilityZones = std::forward<SourceStandbyAvailabilityZonesT>(value);
  }
  template <typename SourceStandbyAvailabilityZonesT = Aws::Vector<FailoverAvailabilityZone>>
  VolumeFailoverInfo& WithSourceStandbyAvailabilityZones(SourceStandbyAvailabilityZonesT&& value) {
    SetSourceStandbyAvailabilityZones(std::forward<SourceStandbyAvailabilityZonesT>(value));
    return *this;
  }
  template <typename SourceStandbyAvailabilityZonesT = FailoverAvailabilityZone>
  VolumeFailoverInfo& AddSourceStandbyAvailabilityZones(SourceStandbyAvailabilityZonesT&& value) {
    m_sourceStandbyAvailabilityZonesHasBeenSet = true;
    m_sourceStandbyAvailabilityZones.emplace_back(std::forward<SourceStandbyAvailabilityZonesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Availability Zone that will become active after the
   * failover.</p>
   */
  inline const Aws::String& GetTargetActiveAvailabilityZone() const { return m_targetActiveAvailabilityZone; }
  inline bool TargetActiveAvailabilityZoneHasBeenSet() const { return m_targetActiveAvailabilityZoneHasBeenSet; }
  template <typename TargetActiveAvailabilityZoneT = Aws::String>
  void SetTargetActiveAvailabilityZone(TargetActiveAvailabilityZoneT&& value) {
    m_targetActiveAvailabilityZoneHasBeenSet = true;
    m_targetActiveAvailabilityZone = std::forward<TargetActiveAvailabilityZoneT>(value);
  }
  template <typename TargetActiveAvailabilityZoneT = Aws::String>
  VolumeFailoverInfo& WithTargetActiveAvailabilityZone(TargetActiveAvailabilityZoneT&& value) {
    SetTargetActiveAvailabilityZone(std::forward<TargetActiveAvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone that will become active after the
   * failover.</p>
   */
  inline const Aws::String& GetTargetActiveAvailabilityZoneId() const { return m_targetActiveAvailabilityZoneId; }
  inline bool TargetActiveAvailabilityZoneIdHasBeenSet() const { return m_targetActiveAvailabilityZoneIdHasBeenSet; }
  template <typename TargetActiveAvailabilityZoneIdT = Aws::String>
  void SetTargetActiveAvailabilityZoneId(TargetActiveAvailabilityZoneIdT&& value) {
    m_targetActiveAvailabilityZoneIdHasBeenSet = true;
    m_targetActiveAvailabilityZoneId = std::forward<TargetActiveAvailabilityZoneIdT>(value);
  }
  template <typename TargetActiveAvailabilityZoneIdT = Aws::String>
  VolumeFailoverInfo& WithTargetActiveAvailabilityZoneId(TargetActiveAvailabilityZoneIdT&& value) {
    SetTargetActiveAvailabilityZoneId(std::forward<TargetActiveAvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Availability Zone that will become standby after the failover. Each entry
   * includes the Availability Zone name and ID.</p>
   */
  inline const Aws::Vector<FailoverAvailabilityZone>& GetTargetStandbyAvailabilityZones() const { return m_targetStandbyAvailabilityZones; }
  inline bool TargetStandbyAvailabilityZonesHasBeenSet() const { return m_targetStandbyAvailabilityZonesHasBeenSet; }
  template <typename TargetStandbyAvailabilityZonesT = Aws::Vector<FailoverAvailabilityZone>>
  void SetTargetStandbyAvailabilityZones(TargetStandbyAvailabilityZonesT&& value) {
    m_targetStandbyAvailabilityZonesHasBeenSet = true;
    m_targetStandbyAvailabilityZones = std::forward<TargetStandbyAvailabilityZonesT>(value);
  }
  template <typename TargetStandbyAvailabilityZonesT = Aws::Vector<FailoverAvailabilityZone>>
  VolumeFailoverInfo& WithTargetStandbyAvailabilityZones(TargetStandbyAvailabilityZonesT&& value) {
    SetTargetStandbyAvailabilityZones(std::forward<TargetStandbyAvailabilityZonesT>(value));
    return *this;
  }
  template <typename TargetStandbyAvailabilityZonesT = FailoverAvailabilityZone>
  VolumeFailoverInfo& AddTargetStandbyAvailabilityZones(TargetStandbyAvailabilityZonesT&& value) {
    m_targetStandbyAvailabilityZonesHasBeenSet = true;
    m_targetStandbyAvailabilityZones.emplace_back(std::forward<TargetStandbyAvailabilityZonesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_volumeId;

  Aws::String m_sourceActiveAvailabilityZone;

  Aws::String m_sourceActiveAvailabilityZoneId;

  Aws::Vector<FailoverAvailabilityZone> m_sourceStandbyAvailabilityZones;

  Aws::String m_targetActiveAvailabilityZone;

  Aws::String m_targetActiveAvailabilityZoneId;

  Aws::Vector<FailoverAvailabilityZone> m_targetStandbyAvailabilityZones;
  bool m_volumeIdHasBeenSet = false;
  bool m_sourceActiveAvailabilityZoneHasBeenSet = false;
  bool m_sourceActiveAvailabilityZoneIdHasBeenSet = false;
  bool m_sourceStandbyAvailabilityZonesHasBeenSet = false;
  bool m_targetActiveAvailabilityZoneHasBeenSet = false;
  bool m_targetActiveAvailabilityZoneIdHasBeenSet = false;
  bool m_targetStandbyAvailabilityZonesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
