/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/CapabilityDefinition.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {

CapabilityDefinition::CapabilityDefinition(JsonView jsonValue) { *this = jsonValue; }

CapabilityDefinition& CapabilityDefinition::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("filesystem")) {
    m_filesystem = jsonValue.GetObject("filesystem");
    m_filesystemHasBeenSet = true;
  }
  if (jsonValue.ValueExists("aws")) {
    m_aws = jsonValue.GetObject("aws");
    m_awsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("exec")) {
    m_exec = jsonValue.GetObject("exec");
    m_execHasBeenSet = true;
  }
  return *this;
}

JsonValue CapabilityDefinition::Jsonize() const {
  JsonValue payload;

  if (m_filesystemHasBeenSet) {
    payload.WithObject("filesystem", m_filesystem.Jsonize());
  }

  if (m_awsHasBeenSet) {
    payload.WithObject("aws", m_aws.Jsonize());
  }

  if (m_execHasBeenSet) {
    payload.WithObject("exec", m_exec.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
