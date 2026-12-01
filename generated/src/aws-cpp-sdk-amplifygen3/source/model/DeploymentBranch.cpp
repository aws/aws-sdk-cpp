/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/DeploymentBranch.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

DeploymentBranch::DeploymentBranch(JsonView jsonValue) { *this = jsonValue; }

DeploymentBranch& DeploymentBranch::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BranchName")) {
    m_branchName = jsonValue.GetString("BranchName");
    m_branchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchArn")) {
    m_branchArn = jsonValue.GetString("BranchArn");
    m_branchArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backend")) {
    m_backend = jsonValue.GetObject("Backend");
    m_backendHasBeenSet = true;
  }
  return *this;
}

JsonValue DeploymentBranch::Jsonize() const {
  JsonValue payload;

  if (m_branchNameHasBeenSet) {
    payload.WithString("BranchName", m_branchName);
  }

  if (m_branchArnHasBeenSet) {
    payload.WithString("BranchArn", m_branchArn);
  }

  if (m_backendHasBeenSet) {
    payload.WithObject("Backend", m_backend.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
