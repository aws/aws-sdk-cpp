/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>The configuration for a VMware vCenter Server.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderConfigurationForVmwareVcenter">AWS
 * API Reference</a></p>
 */
class ResourceProviderConfigurationForVmwareVcenter {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForVmwareVcenter() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForVmwareVcenter(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForVmwareVcenter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetEndpoint() const { return m_endpoint; }
  inline bool EndpointHasBeenSet() const { return m_endpointHasBeenSet; }
  template <typename EndpointT = Aws::String>
  void SetEndpoint(EndpointT&& value) {
    m_endpointHasBeenSet = true;
    m_endpoint = std::forward<EndpointT>(value);
  }
  template <typename EndpointT = Aws::String>
  ResourceProviderConfigurationForVmwareVcenter& WithEndpoint(EndpointT&& value) {
    SetEndpoint(std::forward<EndpointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum number of concurrent backup streams per datastore.</p>
   */
  inline int GetMaxConcurrentStreamsPerDatastore() const { return m_maxConcurrentStreamsPerDatastore; }
  inline bool MaxConcurrentStreamsPerDatastoreHasBeenSet() const { return m_maxConcurrentStreamsPerDatastoreHasBeenSet; }
  inline void SetMaxConcurrentStreamsPerDatastore(int value) {
    m_maxConcurrentStreamsPerDatastoreHasBeenSet = true;
    m_maxConcurrentStreamsPerDatastore = value;
  }
  inline ResourceProviderConfigurationForVmwareVcenter& WithMaxConcurrentStreamsPerDatastore(int value) {
    SetMaxConcurrentStreamsPerDatastore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Minimum percentage of free datastore space required for a backup to proceed.
   * Only one of percentage or GB may be passed.</p>
   */
  inline double GetMinFreeDatastoreSpaceForBackupPercentage() const { return m_minFreeDatastoreSpaceForBackupPercentage; }
  inline bool MinFreeDatastoreSpaceForBackupPercentageHasBeenSet() const { return m_minFreeDatastoreSpaceForBackupPercentageHasBeenSet; }
  inline void SetMinFreeDatastoreSpaceForBackupPercentage(double value) {
    m_minFreeDatastoreSpaceForBackupPercentageHasBeenSet = true;
    m_minFreeDatastoreSpaceForBackupPercentage = value;
  }
  inline ResourceProviderConfigurationForVmwareVcenter& WithMinFreeDatastoreSpaceForBackupPercentage(double value) {
    SetMinFreeDatastoreSpaceForBackupPercentage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Minimum GB of free datastore space required for a backup to proceed. Only one
   * of percentage or GB may be passed.</p>
   */
  inline double GetMinFreeDatastoreSpaceForBackupGB() const { return m_minFreeDatastoreSpaceForBackupGB; }
  inline bool MinFreeDatastoreSpaceForBackupGBHasBeenSet() const { return m_minFreeDatastoreSpaceForBackupGBHasBeenSet; }
  inline void SetMinFreeDatastoreSpaceForBackupGB(double value) {
    m_minFreeDatastoreSpaceForBackupGBHasBeenSet = true;
    m_minFreeDatastoreSpaceForBackupGB = value;
  }
  inline ResourceProviderConfigurationForVmwareVcenter& WithMinFreeDatastoreSpaceForBackupGB(double value) {
    SetMinFreeDatastoreSpaceForBackupGB(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum number of VMs that can be backed up concurrently from a vCenter.</p>
   */
  inline int GetMaxConcurrentVmBackups() const { return m_maxConcurrentVmBackups; }
  inline bool MaxConcurrentVmBackupsHasBeenSet() const { return m_maxConcurrentVmBackupsHasBeenSet; }
  inline void SetMaxConcurrentVmBackups(int value) {
    m_maxConcurrentVmBackupsHasBeenSet = true;
    m_maxConcurrentVmBackups = value;
  }
  inline ResourceProviderConfigurationForVmwareVcenter& WithMaxConcurrentVmBackups(int value) {
    SetMaxConcurrentVmBackups(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_endpoint;

  int m_maxConcurrentStreamsPerDatastore{0};

  double m_minFreeDatastoreSpaceForBackupPercentage{0.0};

  double m_minFreeDatastoreSpaceForBackupGB{0.0};

  int m_maxConcurrentVmBackups{0};
  bool m_endpointHasBeenSet = false;
  bool m_maxConcurrentStreamsPerDatastoreHasBeenSet = false;
  bool m_minFreeDatastoreSpaceForBackupPercentageHasBeenSet = false;
  bool m_minFreeDatastoreSpaceForBackupGBHasBeenSet = false;
  bool m_maxConcurrentVmBackupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
