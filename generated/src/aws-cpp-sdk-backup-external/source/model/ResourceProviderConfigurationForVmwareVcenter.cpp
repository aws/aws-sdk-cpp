/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderConfigurationForVmwareVcenter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderConfigurationForVmwareVcenter::ResourceProviderConfigurationForVmwareVcenter(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderConfigurationForVmwareVcenter& ResourceProviderConfigurationForVmwareVcenter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Endpoint")) {
    m_endpoint = jsonValue.GetString("Endpoint");
    m_endpointHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxConcurrentStreamsPerDatastore")) {
    m_maxConcurrentStreamsPerDatastore = jsonValue.GetInteger("MaxConcurrentStreamsPerDatastore");
    m_maxConcurrentStreamsPerDatastoreHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MinFreeDatastoreSpaceForBackupPercentage")) {
    m_minFreeDatastoreSpaceForBackupPercentage = jsonValue.GetDouble("MinFreeDatastoreSpaceForBackupPercentage");
    m_minFreeDatastoreSpaceForBackupPercentageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MinFreeDatastoreSpaceForBackupGB")) {
    m_minFreeDatastoreSpaceForBackupGB = jsonValue.GetDouble("MinFreeDatastoreSpaceForBackupGB");
    m_minFreeDatastoreSpaceForBackupGBHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxConcurrentVmBackups")) {
    m_maxConcurrentVmBackups = jsonValue.GetInteger("MaxConcurrentVmBackups");
    m_maxConcurrentVmBackupsHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderConfigurationForVmwareVcenter::Jsonize() const {
  JsonValue payload;

  if (m_endpointHasBeenSet) {
    payload.WithString("Endpoint", m_endpoint);
  }

  if (m_maxConcurrentStreamsPerDatastoreHasBeenSet) {
    payload.WithInteger("MaxConcurrentStreamsPerDatastore", m_maxConcurrentStreamsPerDatastore);
  }

  if (m_minFreeDatastoreSpaceForBackupPercentageHasBeenSet) {
    payload.WithDouble("MinFreeDatastoreSpaceForBackupPercentage", m_minFreeDatastoreSpaceForBackupPercentage);
  }

  if (m_minFreeDatastoreSpaceForBackupGBHasBeenSet) {
    payload.WithDouble("MinFreeDatastoreSpaceForBackupGB", m_minFreeDatastoreSpaceForBackupGB);
  }

  if (m_maxConcurrentVmBackupsHasBeenSet) {
    payload.WithInteger("MaxConcurrentVmBackups", m_maxConcurrentVmBackups);
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
