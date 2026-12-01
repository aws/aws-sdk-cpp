/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentSteps.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentSteps::DeploymentSteps(JsonView jsonValue) { *this = jsonValue; }

DeploymentSteps& DeploymentSteps::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Build")) {
    m_build = jsonValue.GetObject("Build");
    m_buildHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Migration")) {
    m_migration = jsonValue.GetObject("Migration");
    m_migrationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Deploy")) {
    m_deploy = jsonValue.GetObject("Deploy");
    m_deployHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentSteps::Jsonize() const {
  JsonValue payload;

  if (m_buildHasBeenSet) {
    payload.WithObject("Build", m_build.Jsonize());
  }

  if (m_migrationHasBeenSet) {
    payload.WithObject("Migration", m_migration.Jsonize());
  }

  if (m_deployHasBeenSet) {
    payload.WithObject("Deploy", m_deploy.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
