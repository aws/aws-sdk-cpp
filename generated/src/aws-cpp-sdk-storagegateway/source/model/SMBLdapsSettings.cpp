/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/storagegateway/model/SMBLdapsSettings.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace StorageGateway {
namespace Model {

SMBLdapsSettings::SMBLdapsSettings(JsonView jsonValue) { *this = jsonValue; }

SMBLdapsSettings& SMBLdapsSettings::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Transport")) {
    m_transport = LdapTransportMapper::GetLdapTransportForName(jsonValue.GetString("Transport"));
    m_transportHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Certificates")) {
    Aws::Utils::Array<JsonView> certificatesJsonList = jsonValue.GetArray("Certificates");
    for (unsigned certificatesIndex = 0; certificatesIndex < certificatesJsonList.GetLength(); ++certificatesIndex) {
      m_certificates.push_back(certificatesJsonList[certificatesIndex].AsObject());
    }
    m_certificatesHasBeenSet = true;
  }
  return *this;
}

JsonValue SMBLdapsSettings::Jsonize() const {
  JsonValue payload;

  if (m_transportHasBeenSet) {
    payload.WithString("Transport", LdapTransportMapper::GetNameForLdapTransport(m_transport));
  }

  if (m_certificatesHasBeenSet) {
    Aws::Utils::Array<JsonValue> certificatesJsonList(m_certificates.size());
    for (unsigned certificatesIndex = 0; certificatesIndex < certificatesJsonList.GetLength(); ++certificatesIndex) {
      certificatesJsonList[certificatesIndex].AsObject(m_certificates[certificatesIndex].Jsonize());
    }
    payload.WithArray("Certificates", std::move(certificatesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace StorageGateway
}  // namespace Aws
