/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DnsRecord.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DnsRecord::DnsRecord(JsonView jsonValue) { *this = jsonValue; }

DnsRecord& DnsRecord::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Type")) {
    m_type = DnsRecordTypeMapper::GetDnsRecordTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Purpose")) {
    m_purpose = DnsRecordPurposeMapper::GetDnsRecordPurposeForName(jsonValue.GetString("Purpose"));
    m_purposeHasBeenSet = true;
  }
  return *this;
}

JsonValue DnsRecord::Jsonize() const {
  JsonValue payload;

  if (m_typeHasBeenSet) {
    payload.WithString("Type", DnsRecordTypeMapper::GetNameForDnsRecordType(m_type));
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_purposeHasBeenSet) {
    payload.WithString("Purpose", DnsRecordPurposeMapper::GetNameForDnsRecordPurpose(m_purpose));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
