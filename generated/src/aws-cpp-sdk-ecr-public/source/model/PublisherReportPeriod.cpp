/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/ecr-public/model/PublisherReportPeriod.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {

PublisherReportPeriod::PublisherReportPeriod(JsonView jsonValue) { *this = jsonValue; }

PublisherReportPeriod& PublisherReportPeriod::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("startDate")) {
    m_startDate = jsonValue.GetString("startDate");
    m_startDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("endDate")) {
    m_endDate = jsonValue.GetString("endDate");
    m_endDateHasBeenSet = true;
  }
  return *this;
}

JsonValue PublisherReportPeriod::Jsonize() const {
  JsonValue payload;

  if (m_startDateHasBeenSet) {
    payload.WithString("startDate", m_startDate);
  }

  if (m_endDateHasBeenSet) {
    payload.WithString("endDate", m_endDate);
  }

  return payload;
}

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
