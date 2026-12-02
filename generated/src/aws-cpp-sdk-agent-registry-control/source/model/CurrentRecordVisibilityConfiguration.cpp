/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/CurrentRecordVisibilityConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {

CurrentRecordVisibilityConfiguration::CurrentRecordVisibilityConfiguration(JsonView jsonValue) { *this = jsonValue; }

CurrentRecordVisibilityConfiguration& CurrentRecordVisibilityConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("document")) {
    m_document = jsonValue.GetString("document");
    m_documentHasBeenSet = true;
  }
  if (jsonValue.ValueExists("revision")) {
    m_revision = jsonValue.GetString("revision");
    m_revisionHasBeenSet = true;
  }
  return *this;
}

JsonValue CurrentRecordVisibilityConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_documentHasBeenSet) {
    payload.WithString("document", m_document);
  }

  if (m_revisionHasBeenSet) {
    payload.WithString("revision", m_revision);
  }

  return payload;
}

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
