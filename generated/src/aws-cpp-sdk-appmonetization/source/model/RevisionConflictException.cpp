/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RevisionConflictException.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

RevisionConflictException::RevisionConflictException(JsonView jsonValue) { *this = jsonValue; }

RevisionConflictException& RevisionConflictException::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("message")) {
    m_message = jsonValue.GetString("message");
    m_messageHasBeenSet = true;
  }
  if (jsonValue.ValueExists("currentRevision")) {
    m_currentRevision = jsonValue.GetInteger("currentRevision");
    m_currentRevisionHasBeenSet = true;
  }
  return *this;
}

JsonValue RevisionConflictException::Jsonize() const {
  JsonValue payload;

  if (m_messageHasBeenSet) {
    payload.WithString("message", m_message);
  }

  if (m_currentRevisionHasBeenSet) {
    payload.WithInteger("currentRevision", m_currentRevision);
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
