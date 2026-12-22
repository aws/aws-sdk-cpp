/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/account/model/PrimaryEmailMpaStatus.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Account {
namespace Model {

PrimaryEmailMpaStatus::PrimaryEmailMpaStatus(JsonView jsonValue) { *this = jsonValue; }

PrimaryEmailMpaStatus& PrimaryEmailMpaStatus::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SessionArn")) {
    m_sessionArn = jsonValue.GetString("SessionArn");
    m_sessionArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = PrimaryEmailMpaSessionStatusMapper::GetPrimaryEmailMpaSessionStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  return *this;
}

JsonValue PrimaryEmailMpaStatus::Jsonize() const {
  JsonValue payload;

  if (m_sessionArnHasBeenSet) {
    payload.WithString("SessionArn", m_sessionArn);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", PrimaryEmailMpaSessionStatusMapper::GetNameForPrimaryEmailMpaSessionStatus(m_status));
  }

  return payload;
}

}  // namespace Model
}  // namespace Account
}  // namespace Aws
