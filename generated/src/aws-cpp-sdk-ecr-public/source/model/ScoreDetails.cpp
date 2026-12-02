/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/ScoreDetails.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

ScoreDetails::ScoreDetails(JsonView jsonValue) { *this = jsonValue; }

ScoreDetails& ScoreDetails::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("cvss")) {
    m_cvss = jsonValue.GetObject("cvss");
    m_cvssHasBeenSet = true;
  }
  return *this;
}

JsonValue ScoreDetails::Jsonize() const {
  JsonValue payload;

  if (m_cvssHasBeenSet) {
    payload.WithObject("cvss", m_cvss.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
