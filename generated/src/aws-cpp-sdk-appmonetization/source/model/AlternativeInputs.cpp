/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/AlternativeInputs.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {

AlternativeInputs::AlternativeInputs(JsonView jsonValue) { *this = jsonValue; }

AlternativeInputs& AlternativeInputs::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("comparablesOptIn")) {
    m_comparablesOptIn = ComparablesOptInMapper::GetComparablesOptInForName(jsonValue.GetString("comparablesOptIn"));
    m_comparablesOptInHasBeenSet = true;
  }
  if (jsonValue.ValueExists("comparables")) {
    Aws::Utils::Array<JsonView> comparablesJsonList = jsonValue.GetArray("comparables");
    for (unsigned comparablesIndex = 0; comparablesIndex < comparablesJsonList.GetLength(); ++comparablesIndex) {
      m_comparables.push_back(comparablesJsonList[comparablesIndex].AsObject());
    }
    m_comparablesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("outsideOptions")) {
    Aws::Utils::Array<JsonView> outsideOptionsJsonList = jsonValue.GetArray("outsideOptions");
    for (unsigned outsideOptionsIndex = 0; outsideOptionsIndex < outsideOptionsJsonList.GetLength(); ++outsideOptionsIndex) {
      m_outsideOptions.push_back(outsideOptionsJsonList[outsideOptionsIndex].AsObject());
    }
    m_outsideOptionsHasBeenSet = true;
  }
  return *this;
}

JsonValue AlternativeInputs::Jsonize() const {
  JsonValue payload;

  if (m_comparablesOptInHasBeenSet) {
    payload.WithString("comparablesOptIn", ComparablesOptInMapper::GetNameForComparablesOptIn(m_comparablesOptIn));
  }

  if (m_comparablesHasBeenSet) {
    Aws::Utils::Array<JsonValue> comparablesJsonList(m_comparables.size());
    for (unsigned comparablesIndex = 0; comparablesIndex < comparablesJsonList.GetLength(); ++comparablesIndex) {
      comparablesJsonList[comparablesIndex].AsObject(m_comparables[comparablesIndex].Jsonize());
    }
    payload.WithArray("comparables", std::move(comparablesJsonList));
  }

  if (m_outsideOptionsHasBeenSet) {
    Aws::Utils::Array<JsonValue> outsideOptionsJsonList(m_outsideOptions.size());
    for (unsigned outsideOptionsIndex = 0; outsideOptionsIndex < outsideOptionsJsonList.GetLength(); ++outsideOptionsIndex) {
      outsideOptionsJsonList[outsideOptionsIndex].AsObject(m_outsideOptions[outsideOptionsIndex].Jsonize());
    }
    payload.WithArray("outsideOptions", std::move(outsideOptionsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
