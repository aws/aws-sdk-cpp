/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/qconnect/model/DestinationTypeConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {

DestinationTypeConfiguration::DestinationTypeConfiguration(JsonView jsonValue) { *this = jsonValue; }

DestinationTypeConfiguration& DestinationTypeConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("contextData")) {
    m_contextData = jsonValue.GetObject("contextData");
    m_contextDataHasBeenSet = true;
  }
  return *this;
}

JsonValue DestinationTypeConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_contextDataHasBeenSet) {
    payload.WithObject("contextData", m_contextData.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
