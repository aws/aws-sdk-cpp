/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/qconnect/model/ContextConfigurationEntry.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {

ContextConfigurationEntry::ContextConfigurationEntry(JsonView jsonValue) { *this = jsonValue; }

ContextConfigurationEntry& ContextConfigurationEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("destinationConfiguration")) {
    m_destinationConfiguration = jsonValue.GetObject("destinationConfiguration");
    m_destinationConfigurationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dataConfiguration")) {
    m_dataConfiguration = jsonValue.GetObject("dataConfiguration");
    m_dataConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue ContextConfigurationEntry::Jsonize() const {
  JsonValue payload;

  if (m_destinationConfigurationHasBeenSet) {
    payload.WithObject("destinationConfiguration", m_destinationConfiguration.Jsonize());
  }

  if (m_dataConfigurationHasBeenSet) {
    payload.WithObject("dataConfiguration", m_dataConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
