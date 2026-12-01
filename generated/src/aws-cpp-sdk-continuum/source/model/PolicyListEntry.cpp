/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/PolicyListEntry.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

PolicyListEntry::PolicyListEntry(JsonView jsonValue) { *this = jsonValue; }

PolicyListEntry& PolicyListEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("policy")) {
    m_policy = jsonValue.GetObject("policy");
    m_policyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("managedPolicy")) {
    m_managedPolicy = jsonValue.GetObject("managedPolicy");
    m_managedPolicyHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyListEntry::Jsonize() const {
  JsonValue payload;

  if (m_policyHasBeenSet) {
    payload.WithObject("policy", m_policy.Jsonize());
  }

  if (m_managedPolicyHasBeenSet) {
    payload.WithObject("managedPolicy", m_managedPolicy.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
