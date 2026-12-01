/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/ProvisioningStatusReason.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

ProvisioningStatusReason::ProvisioningStatusReason(JsonView jsonValue) { *this = jsonValue; }

ProvisioningStatusReason& ProvisioningStatusReason::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Code")) {
    m_code = ProvisioningStatusReasonCodeMapper::GetProvisioningStatusReasonCodeForName(jsonValue.GetString("Code"));
    m_codeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Message")) {
    m_message = jsonValue.GetString("Message");
    m_messageHasBeenSet = true;
  }
  return *this;
}

JsonValue ProvisioningStatusReason::Jsonize() const {
  JsonValue payload;

  if (m_codeHasBeenSet) {
    payload.WithString("Code", ProvisioningStatusReasonCodeMapper::GetNameForProvisioningStatusReasonCode(m_code));
  }

  if (m_messageHasBeenSet) {
    payload.WithString("Message", m_message);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
