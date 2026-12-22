/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mpa/model/DeletionFailureDetail.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MPA {
namespace Model {

DeletionFailureDetail::DeletionFailureDetail(JsonView jsonValue) { *this = jsonValue; }

DeletionFailureDetail& DeletionFailureDetail::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ServiceName")) {
    m_serviceName = jsonValue.GetString("ServiceName");
    m_serviceNameHasBeenSet = true;
  }
  return *this;
}

JsonValue DeletionFailureDetail::Jsonize() const {
  JsonValue payload;

  if (m_serviceNameHasBeenSet) {
    payload.WithString("ServiceName", m_serviceName);
  }

  return payload;
}

}  // namespace Model
}  // namespace MPA
}  // namespace Aws
