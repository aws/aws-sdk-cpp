/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/dsql/model/VersionEntryRequest.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DSQL {
namespace Model {

VersionEntryRequest::VersionEntryRequest(JsonView jsonValue) { *this = jsonValue; }

VersionEntryRequest& VersionEntryRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("version")) {
    m_version = jsonValue.GetString("version");
    m_versionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("action")) {
    m_action = VersionActionMapper::GetVersionActionForName(jsonValue.GetString("action"));
    m_actionHasBeenSet = true;
  }
  return *this;
}

JsonValue VersionEntryRequest::Jsonize() const {
  JsonValue payload;

  if (m_versionHasBeenSet) {
    payload.WithString("version", m_version);
  }

  if (m_actionHasBeenSet) {
    payload.WithString("action", VersionActionMapper::GetNameForVersionAction(m_action));
  }

  return payload;
}

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
