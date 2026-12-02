/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/BranchSummary.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

BranchSummary::BranchSummary(JsonView jsonValue) { *this = jsonValue; }

BranchSummary& BranchSummary::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("BranchName")) {
    m_branchName = jsonValue.GetString("BranchName");
    m_branchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BranchArn")) {
    m_branchArn = jsonValue.GetString("BranchArn");
    m_branchArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GitBranchName")) {
    m_gitBranchName = jsonValue.GetString("GitBranchName");
    m_gitBranchNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedAt")) {
    m_createdAt = jsonValue.GetDouble("CreatedAt");
    m_createdAtHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceBranch")) {
    m_sourceBranch = jsonValue.GetObject("SourceBranch");
    m_sourceBranchHasBeenSet = true;
  }
  return *this;
}

JsonValue BranchSummary::Jsonize() const {
  JsonValue payload;

  if (m_branchNameHasBeenSet) {
    payload.WithString("BranchName", m_branchName);
  }

  if (m_branchArnHasBeenSet) {
    payload.WithString("BranchArn", m_branchArn);
  }

  if (m_gitBranchNameHasBeenSet) {
    payload.WithString("GitBranchName", m_gitBranchName);
  }

  if (m_createdAtHasBeenSet) {
    payload.WithDouble("CreatedAt", m_createdAt.SecondsWithMSPrecision());
  }

  if (m_sourceBranchHasBeenSet) {
    payload.WithObject("SourceBranch", m_sourceBranch.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
