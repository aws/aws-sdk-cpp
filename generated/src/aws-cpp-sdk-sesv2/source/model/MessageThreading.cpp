/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/MessageThreading.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

MessageThreading::MessageThreading(JsonView jsonValue) { *this = jsonValue; }

MessageThreading& MessageThreading::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = FeatureStatusMapper::GetFeatureStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplyToLocalPartPrefix")) {
    m_replyToLocalPartPrefix = jsonValue.GetString("ReplyToLocalPartPrefix");
    m_replyToLocalPartPrefixHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplyToDisplayName")) {
    m_replyToDisplayName = jsonValue.GetString("ReplyToDisplayName");
    m_replyToDisplayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplyRuleSetArn")) {
    m_replyRuleSetArn = jsonValue.GetString("ReplyRuleSetArn");
    m_replyRuleSetArnHasBeenSet = true;
  }
  return *this;
}

JsonValue MessageThreading::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", FeatureStatusMapper::GetNameForFeatureStatus(m_status));
  }

  if (m_replyToLocalPartPrefixHasBeenSet) {
    payload.WithString("ReplyToLocalPartPrefix", m_replyToLocalPartPrefix);
  }

  if (m_replyToDisplayNameHasBeenSet) {
    payload.WithString("ReplyToDisplayName", m_replyToDisplayName);
  }

  if (m_replyRuleSetArnHasBeenSet) {
    payload.WithString("ReplyRuleSetArn", m_replyRuleSetArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
