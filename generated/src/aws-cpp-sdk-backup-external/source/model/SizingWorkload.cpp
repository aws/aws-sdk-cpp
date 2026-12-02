/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingWorkload.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

SizingWorkload::SizingWorkload(JsonView jsonValue) { *this = jsonValue; }

SizingWorkload& SizingWorkload::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("InitialSizeTiB")) {
    m_initialSizeTiB = jsonValue.GetDouble("InitialSizeTiB");
    m_initialSizeTiBHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ChangeRatePercent")) {
    m_changeRatePercent = jsonValue.GetDouble("ChangeRatePercent");
    m_changeRatePercentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AnnualGrowthRatePercent")) {
    m_annualGrowthRatePercent = jsonValue.GetDouble("AnnualGrowthRatePercent");
    m_annualGrowthRatePercentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CompletionWindowMinutes")) {
    m_completionWindowMinutes = jsonValue.GetInteger("CompletionWindowMinutes");
    m_completionWindowMinutesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EnableCopyToCloud")) {
    m_enableCopyToCloud = jsonValue.GetBool("EnableCopyToCloud");
    m_enableCopyToCloudHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BackupConfiguration")) {
    m_backupConfiguration = jsonValue.GetObject("BackupConfiguration");
    m_backupConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue SizingWorkload::Jsonize() const {
  JsonValue payload;

  if (m_initialSizeTiBHasBeenSet) {
    payload.WithDouble("InitialSizeTiB", m_initialSizeTiB);
  }

  if (m_changeRatePercentHasBeenSet) {
    payload.WithDouble("ChangeRatePercent", m_changeRatePercent);
  }

  if (m_annualGrowthRatePercentHasBeenSet) {
    payload.WithDouble("AnnualGrowthRatePercent", m_annualGrowthRatePercent);
  }

  if (m_completionWindowMinutesHasBeenSet) {
    payload.WithInteger("CompletionWindowMinutes", m_completionWindowMinutes);
  }

  if (m_enableCopyToCloudHasBeenSet) {
    payload.WithBool("EnableCopyToCloud", m_enableCopyToCloud);
  }

  if (m_backupConfigurationHasBeenSet) {
    payload.WithObject("BackupConfiguration", m_backupConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
