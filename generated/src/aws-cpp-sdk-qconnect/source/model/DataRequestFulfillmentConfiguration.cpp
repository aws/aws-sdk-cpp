/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/qconnect/model/DataRequestFulfillmentConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace QConnect {
namespace Model {

DataRequestFulfillmentConfiguration::DataRequestFulfillmentConfiguration(JsonView jsonValue) { *this = jsonValue; }

DataRequestFulfillmentConfiguration& DataRequestFulfillmentConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("dataRequestType")) {
    m_dataRequestType = DataRequestTypeMapper::GetDataRequestTypeForName(jsonValue.GetString("dataRequestType"));
    m_dataRequestTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("maxSingleContextCharacters")) {
    m_maxSingleContextCharacters = jsonValue.GetInteger("maxSingleContextCharacters");
    m_maxSingleContextCharactersHasBeenSet = true;
  }
  return *this;
}

JsonValue DataRequestFulfillmentConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_dataRequestTypeHasBeenSet) {
    payload.WithString("dataRequestType", DataRequestTypeMapper::GetNameForDataRequestType(m_dataRequestType));
  }

  if (m_maxSingleContextCharactersHasBeenSet) {
    payload.WithInteger("maxSingleContextCharacters", m_maxSingleContextCharacters);
  }

  return payload;
}

}  // namespace Model
}  // namespace QConnect
}  // namespace Aws
