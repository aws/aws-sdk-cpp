/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/redshift-serverless/model/RoleAssociationEntry.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace RedshiftServerless {
namespace Model {

RoleAssociationEntry::RoleAssociationEntry(JsonView jsonValue) { *this = jsonValue; }

RoleAssociationEntry& RoleAssociationEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("roleType")) {
    m_roleType = jsonValue.GetString("roleType");
    m_roleTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("principals")) {
    Aws::Utils::Array<JsonView> principalsJsonList = jsonValue.GetArray("principals");
    for (unsigned principalsIndex = 0; principalsIndex < principalsJsonList.GetLength(); ++principalsIndex) {
      m_principals.push_back(principalsJsonList[principalsIndex].AsObject());
    }
    m_principalsHasBeenSet = true;
  }
  return *this;
}

JsonValue RoleAssociationEntry::Jsonize() const {
  JsonValue payload;

  if (m_roleTypeHasBeenSet) {
    payload.WithString("roleType", m_roleType);
  }

  if (m_principalsHasBeenSet) {
    Aws::Utils::Array<JsonValue> principalsJsonList(m_principals.size());
    for (unsigned principalsIndex = 0; principalsIndex < principalsJsonList.GetLength(); ++principalsIndex) {
      principalsJsonList[principalsIndex].AsObject(m_principals[principalsIndex].Jsonize());
    }
    payload.WithArray("principals", std::move(principalsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace RedshiftServerless
}  // namespace Aws
