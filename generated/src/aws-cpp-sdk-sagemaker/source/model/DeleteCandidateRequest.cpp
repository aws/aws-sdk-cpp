/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/DeleteCandidateRequest.h>

#include <utility>

using namespace Aws::SageMaker::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String DeleteCandidateRequest::SerializePayload() const {
  JsonValue payload;

  if (m_leaderboardArnHasBeenSet) {
    payload.WithString("LeaderboardArn", m_leaderboardArn);
  }

  if (m_candidateIdHasBeenSet) {
    payload.WithString("CandidateId", m_candidateId);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection DeleteCandidateRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "SageMaker.DeleteCandidate"));
  return headers;
}
