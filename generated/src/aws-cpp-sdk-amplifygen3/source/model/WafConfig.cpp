/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/WafConfig.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

WafConfig::WafConfig(JsonView jsonValue) { *this = jsonValue; }

WafConfig& WafConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("WebAclArn")) {
    m_webAclArn = jsonValue.GetString("WebAclArn");
    m_webAclArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WafStatus")) {
    m_wafStatus = WafStatusMapper::GetWafStatusForName(jsonValue.GetString("WafStatus"));
    m_wafStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReason")) {
    m_statusReason = jsonValue.GetString("StatusReason");
    m_statusReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StatusReasonCode")) {
    m_statusReasonCode = WafStatusReasonCodeMapper::GetWafStatusReasonCodeForName(jsonValue.GetString("StatusReasonCode"));
    m_statusReasonCodeHasBeenSet = true;
  }
  return *this;
}

JsonValue WafConfig::Jsonize() const {
  JsonValue payload;

  if (m_webAclArnHasBeenSet) {
    payload.WithString("WebAclArn", m_webAclArn);
  }

  if (m_wafStatusHasBeenSet) {
    payload.WithString("WafStatus", WafStatusMapper::GetNameForWafStatus(m_wafStatus));
  }

  if (m_statusReasonHasBeenSet) {
    payload.WithString("StatusReason", m_statusReason);
  }

  if (m_statusReasonCodeHasBeenSet) {
    payload.WithString("StatusReasonCode", WafStatusReasonCodeMapper::GetNameForWafStatusReasonCode(m_statusReasonCode));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
