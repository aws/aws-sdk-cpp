/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecs/ECS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ECS {
namespace Model {

/**
 * <p>The storage configuration for Amazon ECS Managed Instances. This defines the
 * data volume configuration for the instances.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ecs-2014-11-13/ManagedInstancesStorageConfiguration">AWS
 * API Reference</a></p>
 */
class ManagedInstancesStorageConfiguration {
 public:
  AWS_ECS_API ManagedInstancesStorageConfiguration() = default;
  AWS_ECS_API ManagedInstancesStorageConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECS_API ManagedInstancesStorageConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ECS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The size of the data volume, in GiB. If you don't specify a size, Amazon ECS
   * uses 80 GiB.</p>
   */
  inline int GetStorageSizeGiB() const { return m_storageSizeGiB; }
  inline bool StorageSizeGiBHasBeenSet() const { return m_storageSizeGiBHasBeenSet; }
  inline void SetStorageSizeGiB(int value) {
    m_storageSizeGiBHasBeenSet = true;
    m_storageSizeGiB = value;
  }
  inline ManagedInstancesStorageConfiguration& WithStorageSizeGiB(int value) {
    SetStorageSizeGiB(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The EBS volume type of the data volume. This parameter maps 1:1 with the
   * <code>VolumeType</code> parameter of the CreateVolume API. For more information,
   * see <a
   * href="https://docs.aws.amazon.com/AWSEC2/latest/APIReference/API_CreateVolume.html">CreateVolume</a>
   * in the <i>Amazon EC2 API Reference</i> and <a
   * href="https://docs.aws.amazon.com/AWSEC2/latest/UserGuide/ebs-volume-types.html">Amazon
   * EBS volume types</a> in the <i>Amazon EC2 User Guide</i>.</p> <p>If you don't
   * specify a volume type, Amazon ECS uses <code>gp3</code>.</p>
   */
  inline const Aws::String& GetVolumeType() const { return m_volumeType; }
  inline bool VolumeTypeHasBeenSet() const { return m_volumeTypeHasBeenSet; }
  template <typename VolumeTypeT = Aws::String>
  void SetVolumeType(VolumeTypeT&& value) {
    m_volumeTypeHasBeenSet = true;
    m_volumeType = std::forward<VolumeTypeT>(value);
  }
  template <typename VolumeTypeT = Aws::String>
  ManagedInstancesStorageConfiguration& WithVolumeType(VolumeTypeT&& value) {
    SetVolumeType(std::forward<VolumeTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of I/O operations per second (IOPS) to provision for the data
   * volume. This parameter maps 1:1 with the <code>Iops</code> parameter of the
   * CreateVolume API. The supported range depends on the volume type and size. For
   * more information, see <a
   * href="https://docs.aws.amazon.com/AWSEC2/latest/APIReference/API_CreateVolume.html">CreateVolume</a>
   * in the <i>Amazon EC2 API Reference</i>.</p> <p>If you don't specify IOPS, Amazon
   * EC2 uses the default for the volume type.</p>
   */
  inline int GetIops() const { return m_iops; }
  inline bool IopsHasBeenSet() const { return m_iopsHasBeenSet; }
  inline void SetIops(int value) {
    m_iopsHasBeenSet = true;
    m_iops = value;
  }
  inline ManagedInstancesStorageConfiguration& WithIops(int value) {
    SetIops(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The throughput to provision for the data volume, in MiB/s. This parameter
   * maps 1:1 with the <code>Throughput</code> parameter of the CreateVolume API. The
   * supported range depends on the volume type. For more information, see <a
   * href="https://docs.aws.amazon.com/AWSEC2/latest/APIReference/API_CreateVolume.html">CreateVolume</a>
   * in the <i>Amazon EC2 API Reference</i>.</p> <p>If you don't specify throughput,
   * Amazon EC2 uses the default for the volume type.</p>
   */
  inline int GetThroughputMiBps() const { return m_throughputMiBps; }
  inline bool ThroughputMiBpsHasBeenSet() const { return m_throughputMiBpsHasBeenSet; }
  inline void SetThroughputMiBps(int value) {
    m_throughputMiBpsHasBeenSet = true;
    m_throughputMiBps = value;
  }
  inline ManagedInstancesStorageConfiguration& WithThroughputMiBps(int value) {
    SetThroughputMiBps(value);
    return *this;
  }
  ///@}
 private:
  int m_storageSizeGiB{0};

  Aws::String m_volumeType;

  int m_iops{0};

  int m_throughputMiBps{0};
  bool m_storageSizeGiBHasBeenSet = false;
  bool m_volumeTypeHasBeenSet = false;
  bool m_iopsHasBeenSet = false;
  bool m_throughputMiBpsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECS
}  // namespace Aws
