/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/iam-toolbox/model/PolicyOverride.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace IAMToolbox {
namespace Model {

PolicyOverride::PolicyOverride(JsonView jsonValue) { *this = jsonValue; }

PolicyOverride& PolicyOverride::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("policyUri")) {
    m_policyUri = jsonValue.GetString("policyUri");
    m_policyUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("policyDocument")) {
    m_policyDocument = jsonValue.GetObject("policyDocument");
    m_policyDocumentHasBeenSet = true;
  }
  return *this;
}

JsonValue PolicyOverride::Jsonize() const {
  JsonValue payload;

  if (m_policyUriHasBeenSet) {
    payload.WithString("policyUri", m_policyUri);
  }

  if (m_policyDocumentHasBeenSet) {
    if (!m_policyDocument.View().IsNull()) {
      payload.WithObject("policyDocument", JsonValue(m_policyDocument.View()));
    }
  }

  return payload;
}

}  // namespace Model
}  // namespace IAMToolbox
}  // namespace Aws
