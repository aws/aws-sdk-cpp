/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/CapabilityParameterDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {

CapabilityParameterDefinition::CapabilityParameterDefinition(JsonView jsonValue) { *this = jsonValue; }

CapabilityParameterDefinition& CapabilityParameterDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = ParameterTypeMapper::GetParameterTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IsRequired")) {
    m_isRequired = jsonValue.GetBool("IsRequired");
    m_isRequiredHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Source")) {
    m_source = ParameterSourceMapper::GetParameterSourceForName(jsonValue.GetString("Source"));
    m_sourceHasBeenSet = true;
  }
  return *this;
}

JsonValue CapabilityParameterDefinition::Jsonize() const {
  JsonValue payload;

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", ParameterTypeMapper::GetNameForParameterType(m_type));
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_isRequiredHasBeenSet) {
    payload.WithBool("IsRequired", m_isRequired);
  }

  if (m_sourceHasBeenSet) {
    payload.WithString("Source", ParameterSourceMapper::GetNameForParameterSource(m_source));
  }

  return payload;
}

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
