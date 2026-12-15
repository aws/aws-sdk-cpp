/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda-access/model/ProvidedContext.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODAAccess {
namespace Model {

ProvidedContext::ProvidedContext(JsonView jsonValue) { *this = jsonValue; }

ProvidedContext& ProvidedContext::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ProviderArn")) {
    m_providerArn = jsonValue.GetString("ProviderArn");
    m_providerArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ContextAssertion")) {
    m_contextAssertion = jsonValue.GetString("ContextAssertion");
    m_contextAssertionHasBeenSet = true;
  }
  return *this;
}

JsonValue ProvidedContext::Jsonize() const {
  JsonValue payload;

  if (m_providerArnHasBeenSet) {
    payload.WithString("ProviderArn", m_providerArn);
  }

  if (m_contextAssertionHasBeenSet) {
    payload.WithString("ContextAssertion", m_contextAssertion);
  }

  return payload;
}

}  // namespace Model
}  // namespace CODAAccess
}  // namespace Aws
