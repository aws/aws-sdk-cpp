/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/s3files/model/MountSessionEndpoint.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace S3Files {
namespace Model {

MountSessionEndpoint::MountSessionEndpoint(JsonView jsonValue) { *this = jsonValue; }

MountSessionEndpoint& MountSessionEndpoint::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("availabilityZoneId")) {
    m_availabilityZoneId = jsonValue.GetString("availabilityZoneId");
    m_availabilityZoneIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ipv4Address")) {
    m_ipv4Address = jsonValue.GetString("ipv4Address");
    m_ipv4AddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ipv6Address")) {
    m_ipv6Address = jsonValue.GetString("ipv6Address");
    m_ipv6AddressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("port")) {
    m_port = jsonValue.GetInteger("port");
    m_portHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mountToken")) {
    m_mountToken = jsonValue.GetString("mountToken");
    m_mountTokenHasBeenSet = true;
  }
  if (jsonValue.ValueExists("issuedAt")) {
    m_issuedAt = jsonValue.GetDouble("issuedAt");
    m_issuedAtHasBeenSet = true;
  }
  return *this;
}

JsonValue MountSessionEndpoint::Jsonize() const {
  JsonValue payload;

  if (m_availabilityZoneIdHasBeenSet) {
    payload.WithString("availabilityZoneId", m_availabilityZoneId);
  }

  if (m_ipv4AddressHasBeenSet) {
    payload.WithString("ipv4Address", m_ipv4Address);
  }

  if (m_ipv6AddressHasBeenSet) {
    payload.WithString("ipv6Address", m_ipv6Address);
  }

  if (m_portHasBeenSet) {
    payload.WithInteger("port", m_port);
  }

  if (m_mountTokenHasBeenSet) {
    payload.WithString("mountToken", m_mountToken);
  }

  if (m_issuedAtHasBeenSet) {
    payload.WithDouble("issuedAt", m_issuedAt.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace S3Files
}  // namespace Aws
