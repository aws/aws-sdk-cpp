/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/sagemaker/model/LeaderboardCandidateFilters.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SageMaker {
namespace Model {

LeaderboardCandidateFilters::LeaderboardCandidateFilters(JsonView jsonValue) { *this = jsonValue; }

LeaderboardCandidateFilters& LeaderboardCandidateFilters::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("DatasetArn")) {
    m_datasetArn = jsonValue.GetString("DatasetArn");
    m_datasetArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EvalCriteriaArn")) {
    m_evalCriteriaArn = jsonValue.GetString("EvalCriteriaArn");
    m_evalCriteriaArnHasBeenSet = true;
  }
  return *this;
}

JsonValue LeaderboardCandidateFilters::Jsonize() const {
  JsonValue payload;

  if (m_datasetArnHasBeenSet) {
    payload.WithString("DatasetArn", m_datasetArn);
  }

  if (m_evalCriteriaArnHasBeenSet) {
    payload.WithString("EvalCriteriaArn", m_evalCriteriaArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
