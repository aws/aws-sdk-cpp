/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/RequestContext.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

RequestContext::RequestContext(JsonView jsonValue) { *this = jsonValue; }

RequestContext& RequestContext::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("nonAwsCostsNote")) {
    m_nonAwsCostsNote = jsonValue.GetString("nonAwsCostsNote");
    m_nonAwsCostsNoteHasBeenSet = true;
  }
  if (jsonValue.ValueExists("valueBasis")) {
    m_valueBasis = jsonValue.GetString("valueBasis");
    m_valueBasisHasBeenSet = true;
  }
  if (jsonValue.ValueExists("expectedUsersBasis")) {
    m_expectedUsersBasis = jsonValue.GetString("expectedUsersBasis");
    m_expectedUsersBasisHasBeenSet = true;
  }
  if (jsonValue.ValueExists("usageSources")) {
    Aws::Map<Aws::String, JsonView> usageSourcesJsonMap = jsonValue.GetObject("usageSources").GetAllObjects();
    for (auto& usageSourcesItem : usageSourcesJsonMap) {
      m_usageSources[usageSourcesItem.first] = UsageSourceMapper::GetUsageSourceForName(usageSourcesItem.second.AsString());
    }
    m_usageSourcesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("customerTypeDescriptions")) {
    Aws::Map<Aws::String, JsonView> customerTypeDescriptionsJsonMap = jsonValue.GetObject("customerTypeDescriptions").GetAllObjects();
    for (auto& customerTypeDescriptionsItem : customerTypeDescriptionsJsonMap) {
      m_customerTypeDescriptions[customerTypeDescriptionsItem.first] = customerTypeDescriptionsItem.second.AsString();
    }
    m_customerTypeDescriptionsHasBeenSet = true;
  }
  return *this;
}

JsonValue RequestContext::Jsonize() const {
  JsonValue payload;

  if (m_nonAwsCostsNoteHasBeenSet) {
    payload.WithString("nonAwsCostsNote", m_nonAwsCostsNote);
  }

  if (m_valueBasisHasBeenSet) {
    payload.WithString("valueBasis", m_valueBasis);
  }

  if (m_expectedUsersBasisHasBeenSet) {
    payload.WithString("expectedUsersBasis", m_expectedUsersBasis);
  }

  if (m_usageSourcesHasBeenSet) {
    JsonValue usageSourcesJsonMap;
    for (auto& usageSourcesItem : m_usageSources) {
      usageSourcesJsonMap.WithString(usageSourcesItem.first, UsageSourceMapper::GetNameForUsageSource(usageSourcesItem.second));
    }
    payload.WithObject("usageSources", std::move(usageSourcesJsonMap));
  }

  if (m_customerTypeDescriptionsHasBeenSet) {
    JsonValue customerTypeDescriptionsJsonMap;
    for (auto& customerTypeDescriptionsItem : m_customerTypeDescriptions) {
      customerTypeDescriptionsJsonMap.WithString(customerTypeDescriptionsItem.first, customerTypeDescriptionsItem.second);
    }
    payload.WithObject("customerTypeDescriptions", std::move(customerTypeDescriptionsJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
