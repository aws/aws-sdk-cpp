/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2Request.h>
#include <aws/ec2/EC2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace EC2 {
namespace Model {

/**
 */
class FailoverVolumesRequest : public EC2Request {
 public:
  AWS_EC2_API FailoverVolumesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "FailoverVolumes"; }

  AWS_EC2_API Aws::String SerializePayload() const override;

 protected:
  AWS_EC2_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The ID of the Multi-AZ volume to fail over. The Multi-AZ volume's active
   * replica must be in the Availability Zone specified by
   * <code>SourceActiveAvailabilityZone</code> or
   * <code>SourceActiveAvailabilityZoneId</code>.</p> <p>Either <code>VolumeId</code>
   * or <code>InstanceId</code> must be specified, but not both.</p>
   */
  inline const Aws::String& GetVolumeId() const { return m_volumeId; }
  inline bool VolumeIdHasBeenSet() const { return m_volumeIdHasBeenSet; }
  template <typename VolumeIdT = Aws::String>
  void SetVolumeId(VolumeIdT&& value) {
    m_volumeIdHasBeenSet = true;
    m_volumeId = std::forward<VolumeIdT>(value);
  }
  template <typename VolumeIdT = Aws::String>
  FailoverVolumesRequest& WithVolumeId(VolumeIdT&& value) {
    SetVolumeId(std::forward<VolumeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the instance. The instance must be in the Availability Zone
   * specified by <code>SourceActiveAvailabilityZone</code> or
   * <code>SourceActiveAvailabilityZoneId</code>. EBS fails over all Multi-AZ volumes
   * that are attached to the instance and have their active replica in the specified
   * Availability Zone.</p> <p>Either <code>VolumeId</code> or
   * <code>InstanceId</code> must be specified, but not both.</p>
   */
  inline const Aws::String& GetInstanceId() const { return m_instanceId; }
  inline bool InstanceIdHasBeenSet() const { return m_instanceIdHasBeenSet; }
  template <typename InstanceIdT = Aws::String>
  void SetInstanceId(InstanceIdT&& value) {
    m_instanceIdHasBeenSet = true;
    m_instanceId = std::forward<InstanceIdT>(value);
  }
  template <typename InstanceIdT = Aws::String>
  FailoverVolumesRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Availability Zone that the volume's active replica is in, or
   * that the instance is in. For example, <code>us-east-1a</code>.</p> <p>Either
   * <code>SourceActiveAvailabilityZone</code> or
   * <code>SourceActiveAvailabilityZoneId</code> must be specified, but not both.</p>
   */
  inline const Aws::String& GetSourceActiveAvailabilityZone() const { return m_sourceActiveAvailabilityZone; }
  inline bool SourceActiveAvailabilityZoneHasBeenSet() const { return m_sourceActiveAvailabilityZoneHasBeenSet; }
  template <typename SourceActiveAvailabilityZoneT = Aws::String>
  void SetSourceActiveAvailabilityZone(SourceActiveAvailabilityZoneT&& value) {
    m_sourceActiveAvailabilityZoneHasBeenSet = true;
    m_sourceActiveAvailabilityZone = std::forward<SourceActiveAvailabilityZoneT>(value);
  }
  template <typename SourceActiveAvailabilityZoneT = Aws::String>
  FailoverVolumesRequest& WithSourceActiveAvailabilityZone(SourceActiveAvailabilityZoneT&& value) {
    SetSourceActiveAvailabilityZone(std::forward<SourceActiveAvailabilityZoneT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone that the volume's active replica is in, or
   * that the instance is in. For example, <code>use1-az1</code>.</p> <p>Either
   * <code>SourceActiveAvailabilityZone</code> or
   * <code>SourceActiveAvailabilityZoneId</code> must be specified, but not both.</p>
   */
  inline const Aws::String& GetSourceActiveAvailabilityZoneId() const { return m_sourceActiveAvailabilityZoneId; }
  inline bool SourceActiveAvailabilityZoneIdHasBeenSet() const { return m_sourceActiveAvailabilityZoneIdHasBeenSet; }
  template <typename SourceActiveAvailabilityZoneIdT = Aws::String>
  void SetSourceActiveAvailabilityZoneId(SourceActiveAvailabilityZoneIdT&& value) {
    m_sourceActiveAvailabilityZoneIdHasBeenSet = true;
    m_sourceActiveAvailabilityZoneId = std::forward<SourceActiveAvailabilityZoneIdT>(value);
  }
  template <typename SourceActiveAvailabilityZoneIdT = Aws::String>
  FailoverVolumesRequest& WithSourceActiveAvailabilityZoneId(SourceActiveAvailabilityZoneIdT&& value) {
    SetSourceActiveAvailabilityZoneId(std::forward<SourceActiveAvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Checks whether you have the required permissions for the action, without
   * actually making the request, and provides an error response. If you have the
   * required permissions, the error response is <code>DryRunOperation</code>.
   * Otherwise, it is <code>UnauthorizedOperation</code>.</p>
   */
  inline bool GetDryRun() const { return m_dryRun; }
  inline bool DryRunHasBeenSet() const { return m_dryRunHasBeenSet; }
  inline void SetDryRun(bool value) {
    m_dryRunHasBeenSet = true;
    m_dryRun = value;
  }
  inline FailoverVolumesRequest& WithDryRun(bool value) {
    SetDryRun(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_volumeId;

  Aws::String m_instanceId;

  Aws::String m_sourceActiveAvailabilityZone;

  Aws::String m_sourceActiveAvailabilityZoneId;

  bool m_dryRun{false};
  bool m_volumeIdHasBeenSet = false;
  bool m_instanceIdHasBeenSet = false;
  bool m_sourceActiveAvailabilityZoneHasBeenSet = false;
  bool m_sourceActiveAvailabilityZoneIdHasBeenSet = false;
  bool m_dryRunHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
