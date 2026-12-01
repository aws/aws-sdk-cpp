/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DsqlConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DsqlConfiguration::DsqlConfiguration(JsonView jsonValue) { *this = jsonValue; }

DsqlConfiguration& DsqlConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ClusterArn")) {
    m_clusterArn = jsonValue.GetString("ClusterArn");
    m_clusterArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DatabaseUser")) {
    m_databaseUser = jsonValue.GetString("DatabaseUser");
    m_databaseUserHasBeenSet = true;
  }
  return *this;
}

JsonValue DsqlConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_clusterArnHasBeenSet) {
    payload.WithString("ClusterArn", m_clusterArn);
  }

  if (m_databaseUserHasBeenSet) {
    payload.WithString("DatabaseUser", m_databaseUser);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
