/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/TaskTemplateSearchFilter.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {

TaskTemplateSearchFilter::TaskTemplateSearchFilter(JsonView jsonValue) { *this = jsonValue; }

TaskTemplateSearchFilter& TaskTemplateSearchFilter::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AttributeFilter")) {
    m_attributeFilter = jsonValue.GetObject("AttributeFilter");
    m_attributeFilterHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TaskTemplateAttributeFilter")) {
    m_taskTemplateAttributeFilter = jsonValue.GetObject("TaskTemplateAttributeFilter");
    m_taskTemplateAttributeFilterHasBeenSet = true;
  }
  return *this;
}

JsonValue TaskTemplateSearchFilter::Jsonize() const {
  JsonValue payload;

  if (m_attributeFilterHasBeenSet) {
    payload.WithObject("AttributeFilter", m_attributeFilter.Jsonize());
  }

  if (m_taskTemplateAttributeFilterHasBeenSet) {
    payload.WithObject("TaskTemplateAttributeFilter", m_taskTemplateAttributeFilter.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
