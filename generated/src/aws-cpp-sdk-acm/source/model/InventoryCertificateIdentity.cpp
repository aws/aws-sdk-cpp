/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/InventoryCertificateIdentity.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

InventoryCertificateIdentity::InventoryCertificateIdentity(JsonView jsonValue) { *this = jsonValue; }

InventoryCertificateIdentity& InventoryCertificateIdentity::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Subject")) {
    m_subject = jsonValue.GetString("Subject");
    m_subjectHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Identifiers")) {
    Aws::Utils::Array<JsonView> identifiersJsonList = jsonValue.GetArray("Identifiers");
    for (unsigned identifiersIndex = 0; identifiersIndex < identifiersJsonList.GetLength(); ++identifiersIndex) {
      m_identifiers.push_back(identifiersJsonList[identifiersIndex].AsString());
    }
    m_identifiersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("HasAdditionalIdentifiers")) {
    m_hasAdditionalIdentifiers = jsonValue.GetBool("HasAdditionalIdentifiers");
    m_hasAdditionalIdentifiersHasBeenSet = true;
  }
  return *this;
}

JsonValue InventoryCertificateIdentity::Jsonize() const {
  JsonValue payload;

  if (m_subjectHasBeenSet) {
    payload.WithString("Subject", m_subject);
  }

  if (m_identifiersHasBeenSet) {
    Aws::Utils::Array<JsonValue> identifiersJsonList(m_identifiers.size());
    for (unsigned identifiersIndex = 0; identifiersIndex < identifiersJsonList.GetLength(); ++identifiersIndex) {
      identifiersJsonList[identifiersIndex].AsString(m_identifiers[identifiersIndex]);
    }
    payload.WithArray("Identifiers", std::move(identifiersJsonList));
  }

  if (m_hasAdditionalIdentifiersHasBeenSet) {
    payload.WithBool("HasAdditionalIdentifiers", m_hasAdditionalIdentifiers);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
