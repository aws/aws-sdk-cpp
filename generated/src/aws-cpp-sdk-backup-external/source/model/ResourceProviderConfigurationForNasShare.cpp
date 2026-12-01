/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/ResourceProviderConfigurationForNasShare.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

ResourceProviderConfigurationForNasShare::ResourceProviderConfigurationForNasShare(JsonView jsonValue) { *this = jsonValue; }

ResourceProviderConfigurationForNasShare& ResourceProviderConfigurationForNasShare::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SharePath")) {
    m_sharePath = jsonValue.GetString("SharePath");
    m_sharePathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Protocol")) {
    m_protocol = NasProtocolMapper::GetNasProtocolForName(jsonValue.GetString("Protocol"));
    m_protocolHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceProviderConfigurationForNasShare::Jsonize() const {
  JsonValue payload;

  if (m_sharePathHasBeenSet) {
    payload.WithString("SharePath", m_sharePath);
  }

  if (m_protocolHasBeenSet) {
    payload.WithString("Protocol", NasProtocolMapper::GetNameForNasProtocol(m_protocol));
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
