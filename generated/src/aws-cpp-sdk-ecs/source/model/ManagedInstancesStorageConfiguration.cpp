/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecs/model/ManagedInstancesStorageConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECS {
namespace Model {

ManagedInstancesStorageConfiguration::ManagedInstancesStorageConfiguration(JsonView jsonValue) { *this = jsonValue; }

ManagedInstancesStorageConfiguration& ManagedInstancesStorageConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("storageSizeGiB")) {
    m_storageSizeGiB = jsonValue.GetInteger("storageSizeGiB");
    m_storageSizeGiBHasBeenSet = true;
  }
  if (jsonValue.ValueExists("volumeType")) {
    m_volumeType = jsonValue.GetString("volumeType");
    m_volumeTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("iops")) {
    m_iops = jsonValue.GetInteger("iops");
    m_iopsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("throughputMiBps")) {
    m_throughputMiBps = jsonValue.GetInteger("throughputMiBps");
    m_throughputMiBpsHasBeenSet = true;
  }
  return *this;
}

JsonValue ManagedInstancesStorageConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_storageSizeGiBHasBeenSet) {
    payload.WithInteger("storageSizeGiB", m_storageSizeGiB);
  }

  if (m_volumeTypeHasBeenSet) {
    payload.WithString("volumeType", m_volumeType);
  }

  if (m_iopsHasBeenSet) {
    payload.WithInteger("iops", m_iops);
  }

  if (m_throughputMiBpsHasBeenSet) {
    payload.WithInteger("throughputMiBps", m_throughputMiBps);
  }

  return payload;
}

}  // namespace Model
}  // namespace ECS
}  // namespace Aws
