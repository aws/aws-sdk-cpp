/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/DelegationCapabilityParameter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

DelegationCapabilityParameter::DelegationCapabilityParameter(JsonView jsonValue) { *this = jsonValue; }

DelegationCapabilityParameter& DelegationCapabilityParameter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CapabilityArn")) {
    m_capabilityArn = jsonValue.GetString("CapabilityArn");
    m_capabilityArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Parameters")) {
    Aws::Utils::Array<JsonView> parametersJsonList = jsonValue.GetArray("Parameters");
    for (unsigned parametersIndex = 0; parametersIndex < parametersJsonList.GetLength(); ++parametersIndex) {
      m_parameters.push_back(parametersJsonList[parametersIndex].AsObject());
    }
    m_parametersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RoleName")) {
    m_roleName = jsonValue.GetString("RoleName");
    m_roleNameHasBeenSet = true;
  }
  return *this;
}

JsonValue DelegationCapabilityParameter::Jsonize() const {
  JsonValue payload;

  if (m_capabilityArnHasBeenSet) {
    payload.WithString("CapabilityArn", m_capabilityArn);
  }

  if (m_parametersHasBeenSet) {
    Aws::Utils::Array<JsonValue> parametersJsonList(m_parameters.size());
    for (unsigned parametersIndex = 0; parametersIndex < parametersJsonList.GetLength(); ++parametersIndex) {
      parametersJsonList[parametersIndex].AsObject(m_parameters[parametersIndex].Jsonize());
    }
    payload.WithArray("Parameters", std::move(parametersJsonList));
  }

  if (m_roleNameHasBeenSet) {
    payload.WithString("RoleName", m_roleName);
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
