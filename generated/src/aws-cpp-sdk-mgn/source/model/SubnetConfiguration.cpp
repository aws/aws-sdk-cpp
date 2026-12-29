/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/mgn/model/SubnetConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace mgn {
namespace Model {

SubnetConfiguration::SubnetConfiguration(JsonView jsonValue) { *this = jsonValue; }

SubnetConfiguration& SubnetConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("availabilityZoneID")) {
    m_availabilityZoneID = jsonValue.GetString("availabilityZoneID");
    m_availabilityZoneIDHasBeenSet = true;
  }
  return *this;
}

JsonValue SubnetConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_availabilityZoneIDHasBeenSet) {
    payload.WithString("availabilityZoneID", m_availabilityZoneID);
  }

  return payload;
}

}  // namespace Model
}  // namespace mgn
}  // namespace Aws
