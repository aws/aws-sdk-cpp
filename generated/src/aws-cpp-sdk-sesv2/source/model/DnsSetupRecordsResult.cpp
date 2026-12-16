/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sesv2/model/DnsSetupRecordsResult.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {

DnsSetupRecordsResult::DnsSetupRecordsResult(JsonView jsonValue) { *this = jsonValue; }

DnsSetupRecordsResult& DnsSetupRecordsResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Outcome")) {
    m_outcome = DnsSetupRecordsOutcomeMapper::GetDnsSetupRecordsOutcomeForName(jsonValue.GetString("Outcome"));
    m_outcomeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Reason")) {
    m_reason = DnsSetupSkipReasonMapper::GetDnsSetupSkipReasonForName(jsonValue.GetString("Reason"));
    m_reasonHasBeenSet = true;
  }
  return *this;
}

JsonValue DnsSetupRecordsResult::Jsonize() const {
  JsonValue payload;

  if (m_outcomeHasBeenSet) {
    payload.WithString("Outcome", DnsSetupRecordsOutcomeMapper::GetNameForDnsSetupRecordsOutcome(m_outcome));
  }

  if (m_reasonHasBeenSet) {
    payload.WithString("Reason", DnsSetupSkipReasonMapper::GetNameForDnsSetupSkipReason(m_reason));
  }

  return payload;
}

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
