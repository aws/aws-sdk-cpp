/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appconfigcloudextension/model/ServiceUnavailableException.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppConfigCloudExtension {
namespace Model {

ServiceUnavailableException::ServiceUnavailableException(JsonView jsonValue) { *this = jsonValue; }

ServiceUnavailableException& ServiceUnavailableException::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("message")) {
    m_message = jsonValue.GetString("message");
    m_messageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("reason")) {
    m_reason = ServiceUnavailableReasonMapper::GetServiceUnavailableReasonForName(jsonValue.GetString("reason"));
    m_reasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("extension")) {
    m_extension = jsonValue.GetString("extension");
    m_extensionHasBeenSet = true;
  }
  return *this;
}

JsonValue ServiceUnavailableException::Jsonize() const {
  JsonValue payload;

  if (m_messageHasBeenSet) {
    payload.WithString("message", m_message);
  }

  if (m_reasonHasBeenSet) {
    payload.WithString("reason", ServiceUnavailableReasonMapper::GetNameForServiceUnavailableReason(m_reason));
  }

  if (m_extensionHasBeenSet) {
    payload.WithString("extension", m_extension);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
