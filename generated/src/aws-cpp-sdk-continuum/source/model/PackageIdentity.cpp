/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/PackageIdentity.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

PackageIdentity::PackageIdentity(JsonView jsonValue) { *this = jsonValue; }

PackageIdentity& PackageIdentity::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ecosystem")) {
    m_ecosystem = jsonValue.GetString("ecosystem");
    m_ecosystemHasBeenSet = true;
  }
  if (jsonValue.ValueExists("name")) {
    m_name = jsonValue.GetString("name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("version")) {
    m_version = jsonValue.GetString("version");
    m_versionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("versionRange")) {
    m_versionRange = jsonValue.GetString("versionRange");
    m_versionRangeHasBeenSet = true;
  }
  return *this;
}

JsonValue PackageIdentity::Jsonize() const {
  JsonValue payload;

  if (m_ecosystemHasBeenSet) {
    payload.WithString("ecosystem", m_ecosystem);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("name", m_name);
  }

  if (m_versionHasBeenSet) {
    payload.WithString("version", m_version);
  }

  if (m_versionRangeHasBeenSet) {
    payload.WithString("versionRange", m_versionRange);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
