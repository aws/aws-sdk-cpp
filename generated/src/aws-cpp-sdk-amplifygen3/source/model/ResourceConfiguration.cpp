/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/ResourceConfiguration.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

ResourceConfiguration::ResourceConfiguration(JsonView jsonValue) { *this = jsonValue; }

ResourceConfiguration& ResourceConfiguration::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("S3")) {
    m_s3 = jsonValue.GetObject("S3");
    m_s3HasBeenSet = true;
  }
  if (jsonValue.ValueExists("Dsql")) {
    m_dsql = jsonValue.GetObject("Dsql");
    m_dsqlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Bedrock")) {
    m_bedrock = jsonValue.GetObject("Bedrock");
    m_bedrockHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Custom")) {
    m_custom = jsonValue.GetObject("Custom");
    m_customHasBeenSet = true;
  }
  return *this;
}

JsonValue ResourceConfiguration::Jsonize() const {
  JsonValue payload;

  if (m_s3HasBeenSet) {
    payload.WithObject("S3", m_s3.Jsonize());
  }

  if (m_dsqlHasBeenSet) {
    payload.WithObject("Dsql", m_dsql.Jsonize());
  }

  if (m_bedrockHasBeenSet) {
    payload.WithObject("Bedrock", m_bedrock.Jsonize());
  }

  if (m_customHasBeenSet) {
    payload.WithObject("Custom", m_custom.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
