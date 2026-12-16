/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/observabilityadmin/model/VPCFlowLogTagFieldSpecification.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ObservabilityAdmin {
namespace Model {

VPCFlowLogTagFieldSpecification::VPCFlowLogTagFieldSpecification(JsonView jsonValue) { *this = jsonValue; }

VPCFlowLogTagFieldSpecification& VPCFlowLogTagFieldSpecification::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ResourceType")) {
    m_resourceType = VPCFlowLogTagFieldResourceTypeMapper::GetVPCFlowLogTagFieldResourceTypeForName(jsonValue.GetString("ResourceType"));
    m_resourceTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TagKeys")) {
    Aws::Utils::Array<JsonView> tagKeysJsonList = jsonValue.GetArray("TagKeys");
    for (unsigned tagKeysIndex = 0; tagKeysIndex < tagKeysJsonList.GetLength(); ++tagKeysIndex) {
      m_tagKeys.push_back(tagKeysJsonList[tagKeysIndex].AsString());
    }
    m_tagKeysHasBeenSet = true;
  }
  return *this;
}

JsonValue VPCFlowLogTagFieldSpecification::Jsonize() const {
  JsonValue payload;

  if (m_resourceTypeHasBeenSet) {
    payload.WithString("ResourceType", VPCFlowLogTagFieldResourceTypeMapper::GetNameForVPCFlowLogTagFieldResourceType(m_resourceType));
  }

  if (m_tagKeysHasBeenSet) {
    Aws::Utils::Array<JsonValue> tagKeysJsonList(m_tagKeys.size());
    for (unsigned tagKeysIndex = 0; tagKeysIndex < tagKeysJsonList.GetLength(); ++tagKeysIndex) {
      tagKeysJsonList[tagKeysIndex].AsString(m_tagKeys[tagKeysIndex]);
    }
    payload.WithArray("TagKeys", std::move(tagKeysJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
