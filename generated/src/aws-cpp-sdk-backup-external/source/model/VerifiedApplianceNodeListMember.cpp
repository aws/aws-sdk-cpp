/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/VerifiedApplianceNodeListMember.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {

VerifiedApplianceNodeListMember::VerifiedApplianceNodeListMember(JsonView jsonValue) { *this = jsonValue; }

VerifiedApplianceNodeListMember& VerifiedApplianceNodeListMember::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NodeArn")) {
    m_nodeArn = jsonValue.GetString("NodeArn");
    m_nodeArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NodeManagementStatus")) {
    m_nodeManagementStatus = NodeManagementStatusMapper::GetNodeManagementStatusForName(jsonValue.GetString("NodeManagementStatus"));
    m_nodeManagementStatusHasBeenSet = true;
  }
  return *this;
}

JsonValue VerifiedApplianceNodeListMember::Jsonize() const {
  JsonValue payload;

  if (m_nodeArnHasBeenSet) {
    payload.WithString("NodeArn", m_nodeArn);
  }

  if (m_nodeManagementStatusHasBeenSet) {
    payload.WithString("NodeManagementStatus", NodeManagementStatusMapper::GetNameForNodeManagementStatus(m_nodeManagementStatus));
  }

  return payload;
}

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
