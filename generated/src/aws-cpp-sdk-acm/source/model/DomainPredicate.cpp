/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/DomainPredicate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

DomainPredicate::DomainPredicate(JsonView jsonValue) { *this = jsonValue; }

DomainPredicate& DomainPredicate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Match")) {
    m_match = DomainMatchMapper::GetDomainMatchForName(jsonValue.GetString("Match"));
    m_matchHasBeenSet = true;
  }
  return *this;
}

JsonValue DomainPredicate::Jsonize() const {
  JsonValue payload;

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_matchHasBeenSet) {
    payload.WithString("Match", DomainMatchMapper::GetNameForDomainMatch(m_match));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
