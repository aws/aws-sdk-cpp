/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/elasticfilesystem/model/MountSessionEndpoint.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EFS {
namespace Model {

MountSessionEndpoint::MountSessionEndpoint(JsonView jsonValue) { *this = jsonValue; }

MountSessionEndpoint& MountSessionEndpoint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("AvailabilityZoneId")) {
    m_availabilityZoneId = jsonValue.GetString("AvailabilityZoneId");
    m_availabilityZoneIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Ipv4Address")) {
    m_ipv4Address = jsonValue.GetString("Ipv4Address");
    m_ipv4AddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Ipv6Address")) {
    m_ipv6Address = jsonValue.GetString("Ipv6Address");
    m_ipv6AddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Port")) {
    m_port = jsonValue.GetInteger("Port");
    m_portHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MountToken")) {
    m_mountToken = jsonValue.GetString("MountToken");
    m_mountTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IssuedAt")) {
    m_issuedAt = jsonValue.GetDouble("IssuedAt");
    m_issuedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue MountSessionEndpoint::Jsonize() const {
  JsonValue payload;

  if (m_availabilityZoneIdHasBeenSet) {
    payload.WithString("AvailabilityZoneId", m_availabilityZoneId);
  }

  if (m_ipv4AddressHasBeenSet) {
    payload.WithString("Ipv4Address", m_ipv4Address);
  }

  if (m_ipv6AddressHasBeenSet) {
    payload.WithString("Ipv6Address", m_ipv6Address);
  }

  if (m_portHasBeenSet) {
    payload.WithInteger("Port", m_port);
  }

  if (m_mountTokenHasBeenSet) {
    payload.WithString("MountToken", m_mountToken);
  }

  if (m_issuedAtHasBeenSet) {
    payload.WithDouble("IssuedAt", m_issuedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace EFS
}  // namespace Aws
