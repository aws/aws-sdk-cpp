/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/qconnect/model/DataConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {

DataConfiguration::DataConfiguration(JsonView jsonValue) { *this = jsonValue; }

DataConfiguration& DataConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("contextFulfillmentTiming")) {
    m_contextFulfillmentTiming =
        ContextFulfillmentTimingMapper::GetContextFulfillmentTimingForName(jsonValue.GetString("contextFulfillmentTiming"));
    m_contextFulfillmentTimingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("contextFulfillmentConfiguration")) {
    m_contextFulfillmentConfiguration = jsonValue.GetObject("contextFulfillmentConfiguration");
    m_contextFulfillmentConfigurationHasBeenSet = true;
  }
  return *this;
}

JsonValue DataConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_contextFulfillmentTimingHasBeenSet) {
    payload.WithString("contextFulfillmentTiming",
                       ContextFulfillmentTimingMapper::GetNameForContextFulfillmentTiming(m_contextFulfillmentTiming));
  }

  if (m_contextFulfillmentConfigurationHasBeenSet) {
    payload.WithObject("contextFulfillmentConfiguration", m_contextFulfillmentConfiguration.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
