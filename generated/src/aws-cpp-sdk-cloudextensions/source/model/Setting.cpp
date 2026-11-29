/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/Setting.h>
#include <aws/cloudextensions/model/SettingDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

Setting::Setting(JsonView jsonValue) { *this = jsonValue; }

Setting& Setting::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("id")) {
    m_id = jsonValue.GetString("id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("displayName")) {
    m_displayName = jsonValue.GetString("displayName");
    m_displayNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("description")) {
    m_description = jsonValue.GetString("description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("required")) {
    m_required = jsonValue.GetBool("required");
    m_requiredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("activeWhen")) {
    m_activeWhen = jsonValue.GetString("activeWhen");
    m_activeWhenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("definition")) {
    m_definition = Aws::MakeShared<SettingDefinition>("Setting", jsonValue.GetObject("definition"));
    m_definitionHasBeenSet = true;
  }
  return *this;
}

JsonValue Setting::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("id", m_id);
  }

  if (m_displayNameHasBeenSet) {
    payload.WithString("displayName", m_displayName);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("description", m_description);
  }

  if (m_requiredHasBeenSet) {
    payload.WithBool("required", m_required);
  }

  if (m_activeWhenHasBeenSet) {
    payload.WithString("activeWhen", m_activeWhen);
  }

  if (m_definitionHasBeenSet) {
    payload.WithObject("definition", m_definition->Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
