/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/ExecCapability.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

ExecCapability::ExecCapability(JsonView jsonValue) { *this = jsonValue; }

ExecCapability& ExecCapability::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("command")) {
    m_command = jsonValue.GetString("command");
    m_commandHasBeenSet = true;
  }
  if (jsonValue.ValueExists("args")) {
    Aws::Utils::Array<JsonView> argsJsonList = jsonValue.GetArray("args");
    for (unsigned argsIndex = 0; argsIndex < argsJsonList.GetLength(); ++argsIndex) {
      m_args.push_back(argsJsonList[argsIndex].AsString());
    }
    m_argsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("timeoutInSeconds")) {
    m_timeoutInSeconds = jsonValue.GetInteger("timeoutInSeconds");
    m_timeoutInSecondsHasBeenSet = true;
  }
  return *this;
}

JsonValue ExecCapability::Jsonize() const {
  JsonValue payload;

  if (m_commandHasBeenSet) {
    payload.WithString("command", m_command);
  }

  if (m_argsHasBeenSet) {
    Aws::Utils::Array<JsonValue> argsJsonList(m_args.size());
    for (unsigned argsIndex = 0; argsIndex < argsJsonList.GetLength(); ++argsIndex) {
      argsJsonList[argsIndex].AsString(m_args[argsIndex]);
    }
    payload.WithArray("args", std::move(argsJsonList));
  }

  if (m_timeoutInSecondsHasBeenSet) {
    payload.WithInteger("timeoutInSeconds", m_timeoutInSeconds);
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
