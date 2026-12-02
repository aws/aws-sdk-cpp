/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/athena/model/CompatibilityContext.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Athena {
namespace Model {

CompatibilityContext::CompatibilityContext(JsonView jsonValue) { *this = jsonValue; }

CompatibilityContext& CompatibilityContext::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceQueryExecutionId")) {
    m_sourceQueryExecutionId = jsonValue.GetString("SourceQueryExecutionId");
    m_sourceQueryExecutionIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceWorkGroup")) {
    m_sourceWorkGroup = jsonValue.GetString("SourceWorkGroup");
    m_sourceWorkGroupHasBeenSet = true;
  }
  return *this;
}

JsonValue CompatibilityContext::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_sourceQueryExecutionIdHasBeenSet) {
    payload.WithString("SourceQueryExecutionId", m_sourceQueryExecutionId);
  }

  if (m_sourceWorkGroupHasBeenSet) {
    payload.WithString("SourceWorkGroup", m_sourceWorkGroup);
  }

  return payload;
}

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
