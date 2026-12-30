/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/emr-containers/model/ParametricS3MonitoringConfiguration.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace EMRContainers {
namespace Model {

ParametricS3MonitoringConfiguration::ParametricS3MonitoringConfiguration(JsonView jsonValue) { *this = jsonValue; }

ParametricS3MonitoringConfiguration& ParametricS3MonitoringConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("logUri")) {
    m_logUri = jsonValue.GetString("logUri");
    m_logUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("encryptionKeyArn")) {
    m_encryptionKeyArn = jsonValue.GetString("encryptionKeyArn");
    m_encryptionKeyArnHasBeenSet = true;
  }
  return *this;
}

JsonValue ParametricS3MonitoringConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_logUriHasBeenSet) {
    payload.WithString("logUri", m_logUri);
  }

  if (m_encryptionKeyArnHasBeenSet) {
    payload.WithString("encryptionKeyArn", m_encryptionKeyArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace EMRContainers
}  // namespace Aws
