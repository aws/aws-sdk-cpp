/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>Filters for <code>ListCandidates</code>. If you specify more than one filter,
 * a candidate must match all of them.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardCandidateFilters">AWS
 * API Reference</a></p>
 */
class LeaderboardCandidateFilters {
 public:
  AWS_SAGEMAKER_API LeaderboardCandidateFilters() = default;
  AWS_SAGEMAKER_API LeaderboardCandidateFilters(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardCandidateFilters& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Returns only the candidates with this dataset. You can specify:</p> <ul> <li>
   * <p>The ARN of a SageMaker hub content document of type <code>DataSet</code>.</p>
   * </li> <li> <p>The S3 URI of the dataset.</p> </li> </ul>
   */
  inline const Aws::String& GetDatasetArn() const { return m_datasetArn; }
  inline bool DatasetArnHasBeenSet() const { return m_datasetArnHasBeenSet; }
  template <typename DatasetArnT = Aws::String>
  void SetDatasetArn(DatasetArnT&& value) {
    m_datasetArnHasBeenSet = true;
    m_datasetArn = std::forward<DatasetArnT>(value);
  }
  template <typename DatasetArnT = Aws::String>
  LeaderboardCandidateFilters& WithDatasetArn(DatasetArnT&& value) {
    SetDatasetArn(std::forward<DatasetArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Returns only the candidates with this evaluation criteria ARN, the ARN of a
   * SageMaker hub content document of type <code>JsonDoc</code>.</p>
   */
  inline const Aws::String& GetEvalCriteriaArn() const { return m_evalCriteriaArn; }
  inline bool EvalCriteriaArnHasBeenSet() const { return m_evalCriteriaArnHasBeenSet; }
  template <typename EvalCriteriaArnT = Aws::String>
  void SetEvalCriteriaArn(EvalCriteriaArnT&& value) {
    m_evalCriteriaArnHasBeenSet = true;
    m_evalCriteriaArn = std::forward<EvalCriteriaArnT>(value);
  }
  template <typename EvalCriteriaArnT = Aws::String>
  LeaderboardCandidateFilters& WithEvalCriteriaArn(EvalCriteriaArnT&& value) {
    SetEvalCriteriaArn(std::forward<EvalCriteriaArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_datasetArn;

  Aws::String m_evalCriteriaArn;
  bool m_datasetArnHasBeenSet = false;
  bool m_evalCriteriaArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
