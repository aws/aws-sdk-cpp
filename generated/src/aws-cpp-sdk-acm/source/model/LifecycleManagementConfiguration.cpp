/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/LifecycleManagementConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

LifecycleManagementConfiguration::LifecycleManagementConfiguration(JsonView jsonValue) { *this = jsonValue; }

LifecycleManagementConfiguration& LifecycleManagementConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = LifecycleManagementStatusMapper::GetLifecycleManagementStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProvisioningStatus")) {
    m_provisioningStatus = ProvisioningStatusMapper::GetProvisioningStatusForName(jsonValue.GetString("ProvisioningStatus"));
    m_provisioningStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProvisioningStatusReason")) {
    m_provisioningStatusReason = jsonValue.GetObject("ProvisioningStatusReason");
    m_provisioningStatusReasonHasBeenSet = true;
  }
  return *this;
}

JsonValue LifecycleManagementConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", LifecycleManagementStatusMapper::GetNameForLifecycleManagementStatus(m_status));
  }

  if (m_provisioningStatusHasBeenSet) {
    payload.WithString("ProvisioningStatus", ProvisioningStatusMapper::GetNameForProvisioningStatus(m_provisioningStatus));
  }

  if (m_provisioningStatusReasonHasBeenSet) {
    payload.WithObject("ProvisioningStatusReason", m_provisioningStatusReason.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
