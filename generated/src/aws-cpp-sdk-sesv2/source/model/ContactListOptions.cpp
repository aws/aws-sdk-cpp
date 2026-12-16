/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/ContactListOptions.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

ContactListOptions::ContactListOptions(JsonView jsonValue) { *this = jsonValue; }

ContactListOptions& ContactListOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("NoContactListOptions")) {
    m_noContactListOptions = jsonValue.GetObject("NoContactListOptions");
    m_noContactListOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ListManagementOptions")) {
    m_listManagementOptions = jsonValue.GetObject("ListManagementOptions");
    m_listManagementOptionsHasBeenSet = true;
  }
  return *this;
}

JsonValue ContactListOptions::Jsonize() const {
  JsonValue payload;

  if (m_noContactListOptionsHasBeenSet) {
    payload.WithObject("NoContactListOptions", m_noContactListOptions.Jsonize());
  }

  if (m_listManagementOptionsHasBeenSet) {
    payload.WithObject("ListManagementOptions", m_listManagementOptions.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
