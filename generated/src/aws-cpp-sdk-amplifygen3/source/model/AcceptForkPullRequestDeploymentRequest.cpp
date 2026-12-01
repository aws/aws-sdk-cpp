/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AcceptForkPullRequestDeploymentRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::AmplifyGen3::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String AcceptForkPullRequestDeploymentRequest::SerializePayload() const {
  JsonValue payload;

  if (m_environmentNameHasBeenSet) {
    payload.WithString("EnvironmentName", m_environmentName);
  }

  if (m_commitShaHasBeenSet) {
    payload.WithString("CommitSha", m_commitSha);
  }

  if (m_pullRequestNumberHasBeenSet) {
    payload.WithString("PullRequestNumber", m_pullRequestNumber);
  }

  return payload.View().WriteReadable();
}
