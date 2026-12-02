/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RestoreSourceBranch.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

RestoreSourceBranch::RestoreSourceBranch(JsonView jsonValue) { *this = jsonValue; }

RestoreSourceBranch& RestoreSourceBranch::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BranchName")) {
    m_branchName = jsonValue.GetString("BranchName");
    m_branchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchArn")) {
    m_branchArn = jsonValue.GetString("BranchArn");
    m_branchArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RestoreToTime")) {
    m_restoreToTime = jsonValue.GetDouble("RestoreToTime");
    m_restoreToTimeHasBeenSet = true;
  }
  return *this;
}

JsonValue RestoreSourceBranch::Jsonize() const {
  JsonValue payload;

  if (m_branchNameHasBeenSet) {
    payload.WithString("BranchName", m_branchName);
  }

  if (m_branchArnHasBeenSet) {
    payload.WithString("BranchArn", m_branchArn);
  }

  if (m_restoreToTimeHasBeenSet) {
    payload.WithDouble("RestoreToTime", m_restoreToTime.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
