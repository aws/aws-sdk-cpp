/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/GitLabTarget.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {

GitLabTarget::GitLabTarget(JsonView jsonValue) { *this = jsonValue; }

GitLabTarget& GitLabTarget::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("projectPath")) {
    m_projectPath = jsonValue.GetString("projectPath");
    m_projectPathHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mergeRequestNumber")) {
    m_mergeRequestNumber = jsonValue.GetInt64("mergeRequestNumber");
    m_mergeRequestNumberHasBeenSet = true;
  }
  if (jsonValue.ValueExists("mergeRequestUri")) {
    m_mergeRequestUri = jsonValue.GetString("mergeRequestUri");
    m_mergeRequestUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("headSha")) {
    m_headSha = jsonValue.GetString("headSha");
    m_headShaHasBeenSet = true;
  }
  return *this;
}

JsonValue GitLabTarget::Jsonize() const {
  JsonValue payload;

  if (m_projectPathHasBeenSet) {
    payload.WithString("projectPath", m_projectPath);
  }

  if (m_mergeRequestNumberHasBeenSet) {
    payload.WithInt64("mergeRequestNumber", m_mergeRequestNumber);
  }

  if (m_mergeRequestUriHasBeenSet) {
    payload.WithString("mergeRequestUri", m_mergeRequestUri);
  }

  if (m_headShaHasBeenSet) {
    payload.WithString("headSha", m_headSha);
  }

  return payload;
}

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
