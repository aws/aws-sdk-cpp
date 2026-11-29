/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCertificateAuthorityArnPredicate.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

PrivateCaCertificateAuthorityArnPredicate::PrivateCaCertificateAuthorityArnPredicate(JsonView jsonValue) { *this = jsonValue; }

PrivateCaCertificateAuthorityArnPredicate& PrivateCaCertificateAuthorityArnPredicate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Value")) {
    m_value = jsonValue.GetString("Value");
    m_valueHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Relationship")) {
    m_relationship = PrivateCaCertificateAuthorityRelationshipMapper::GetPrivateCaCertificateAuthorityRelationshipForName(
        jsonValue.GetString("Relationship"));
    m_relationshipHasBeenSet = true;
  }
  return *this;
}

JsonValue PrivateCaCertificateAuthorityArnPredicate::Jsonize() const {
  JsonValue payload;

  if (m_valueHasBeenSet) {
    payload.WithString("Value", m_value);
  }

  if (m_relationshipHasBeenSet) {
    payload.WithString("Relationship", PrivateCaCertificateAuthorityRelationshipMapper::GetNameForPrivateCaCertificateAuthorityRelationship(
                                           m_relationship));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
