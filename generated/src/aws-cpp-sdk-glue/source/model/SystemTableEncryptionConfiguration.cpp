/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/glue/model/SystemTableEncryptionConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Glue {
namespace Model {

SystemTableEncryptionConfiguration::SystemTableEncryptionConfiguration(JsonView jsonValue) { *this = jsonValue; }

SystemTableEncryptionConfiguration& SystemTableEncryptionConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("EncryptionType")) {
    m_encryptionType = jsonValue.GetString("EncryptionType");
    m_encryptionTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KmsKeyArn")) {
    m_kmsKeyArn = jsonValue.GetString("KmsKeyArn");
    m_kmsKeyArnHasBeenSet = true;
  }
  return *this;
}

JsonValue SystemTableEncryptionConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_encryptionTypeHasBeenSet) {
    payload.WithString("EncryptionType", m_encryptionType);
  }

  if (m_kmsKeyArnHasBeenSet) {
    payload.WithString("KmsKeyArn", m_kmsKeyArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
