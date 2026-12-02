/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/qconnect/model/ContextFulfillmentConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {

ContextFulfillmentConfiguration::ContextFulfillmentConfiguration(JsonView jsonValue) { *this = jsonValue; }

ContextFulfillmentConfiguration& ContextFulfillmentConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("dataRequestFulfillmentConfiguration")) {
    m_dataRequestFulfillmentConfiguration = jsonValue.GetObject("dataRequestFulfillmentConfiguration");
    m_dataRequestFulfillmentConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue ContextFulfillmentConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_dataRequestFulfillmentConfigurationHasBeenSet) {
    payload.WithObject("dataRequestFulfillmentConfiguration", m_dataRequestFulfillmentConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
