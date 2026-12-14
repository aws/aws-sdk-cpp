/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/TargetDomainDnsVerification.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

TargetDomainDnsVerification::TargetDomainDnsVerification(JsonView jsonValue) { *this = jsonValue; }

TargetDomainDnsVerification& TargetDomainDnsVerification::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("token")) {
    m_token = jsonValue.GetString("token");
    m_tokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dnsRecordName")) {
    m_dnsRecordName = jsonValue.GetString("dnsRecordName");
    m_dnsRecordNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("dnsRecordType")) {
    m_dnsRecordType = TargetDomainDnsRecordTypeMapper::GetTargetDomainDnsRecordTypeForName(jsonValue.GetString("dnsRecordType"));
    m_dnsRecordTypeHasBeenSet = true;
  }
  return *this;
}

JsonValue TargetDomainDnsVerification::Jsonize() const {
  JsonValue payload;

  if (m_tokenHasBeenSet) {
    payload.WithString("token", m_token);
  }

  if (m_dnsRecordNameHasBeenSet) {
    payload.WithString("dnsRecordName", m_dnsRecordName);
  }

  if (m_dnsRecordTypeHasBeenSet) {
    payload.WithString("dnsRecordType", TargetDomainDnsRecordTypeMapper::GetNameForTargetDomainDnsRecordType(m_dnsRecordType));
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
