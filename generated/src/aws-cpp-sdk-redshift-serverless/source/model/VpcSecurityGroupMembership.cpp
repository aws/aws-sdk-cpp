/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/VpcSecurityGroupMembership.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

VpcSecurityGroupMembership::VpcSecurityGroupMembership(JsonView jsonValue) { *this = jsonValue; }

VpcSecurityGroupMembership& VpcSecurityGroupMembership::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("vpcSecurityGroupId")) {
    m_vpcSecurityGroupId = jsonValue.GetString("vpcSecurityGroupId");
    m_vpcSecurityGroupIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("status")) {
    m_status = jsonValue.GetString("status");
    m_statusHasBeenSet = true;
  }
  return *this;
}

JsonValue VpcSecurityGroupMembership::Jsonize() const {
  JsonValue payload;

  if (m_vpcSecurityGroupIdHasBeenSet) {
    payload.WithString("vpcSecurityGroupId", m_vpcSecurityGroupId);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("status", m_status);
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
