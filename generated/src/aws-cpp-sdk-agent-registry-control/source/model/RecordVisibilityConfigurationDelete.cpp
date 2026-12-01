/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/RecordVisibilityConfigurationDelete.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

RecordVisibilityConfigurationDelete::RecordVisibilityConfigurationDelete(JsonView jsonValue) { *this = jsonValue; }

RecordVisibilityConfigurationDelete& RecordVisibilityConfigurationDelete::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("revision")) {
    m_revision = jsonValue.GetString("revision");
    m_revisionHasBeenSet = true;
  }
  return *this;
}

JsonValue RecordVisibilityConfigurationDelete::Jsonize() const {
  JsonValue payload;

  if (m_revisionHasBeenSet) {
    payload.WithString("revision", m_revision);
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
