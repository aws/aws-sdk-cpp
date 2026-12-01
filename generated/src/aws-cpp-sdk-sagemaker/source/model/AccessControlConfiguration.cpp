/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/AccessControlConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

AccessControlConfiguration::AccessControlConfiguration(JsonView jsonValue) { *this = jsonValue; }

AccessControlConfiguration& AccessControlConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Status")) {
    m_status = AccessControlStatusMapper::GetAccessControlStatusForName(jsonValue.GetString("Status"));
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AdminPrincipalArn")) {
    m_adminPrincipalArn = jsonValue.GetString("AdminPrincipalArn");
    m_adminPrincipalArnHasBeenSet = true;
  }
  return *this;
}

JsonValue AccessControlConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_statusHasBeenSet) {
    payload.WithString("Status", AccessControlStatusMapper::GetNameForAccessControlStatus(m_status));
  }

  if (m_adminPrincipalArnHasBeenSet) {
    payload.WithString("AdminPrincipalArn", m_adminPrincipalArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
