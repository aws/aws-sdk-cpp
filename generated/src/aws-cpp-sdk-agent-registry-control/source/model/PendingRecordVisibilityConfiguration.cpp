/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/PendingRecordVisibilityConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

PendingRecordVisibilityConfiguration::PendingRecordVisibilityConfiguration(JsonView jsonValue) { *this = jsonValue; }

PendingRecordVisibilityConfiguration& PendingRecordVisibilityConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("change")) {
    m_change = RecordVisibilityConfigurationChangeMapper::GetRecordVisibilityConfigurationChangeForName(jsonValue.GetString("change"));
    m_changeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("document")) {
    m_document = jsonValue.GetString("document");
    m_documentHasBeenSet = true;
  }
  return *this;
}

JsonValue PendingRecordVisibilityConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_changeHasBeenSet) {
    payload.WithString("change", RecordVisibilityConfigurationChangeMapper::GetNameForRecordVisibilityConfigurationChange(m_change));
  }

  if (m_documentHasBeenSet) {
    payload.WithString("document", m_document);
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
