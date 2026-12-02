/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/PrivateCaCrlDistributionPointExtensionConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

PrivateCaCrlDistributionPointExtensionConfiguration::PrivateCaCrlDistributionPointExtensionConfiguration(JsonView jsonValue) {
  *this = jsonValue;
}

PrivateCaCrlDistributionPointExtensionConfiguration& PrivateCaCrlDistributionPointExtensionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("OmitExtension")) {
    m_omitExtension = jsonValue.GetBool("OmitExtension");
    m_omitExtensionHasBeenSet = true;
  }
  return *this;
}

JsonValue PrivateCaCrlDistributionPointExtensionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_omitExtensionHasBeenSet) {
    payload.WithBool("OmitExtension", m_omitExtension);
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
