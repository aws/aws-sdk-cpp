/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardCandidateDimension.h>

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
 * <p>The configuration of a candidate that is one of your models. The values of
 * <code>ModelRef</code>, <code>DatasetArn</code>, <code>EvalCriteriaArn</code>,
 * <code>PromptTemplateArn</code>, and <code>Dimensions</code> together identify
 * the candidate. If any of these values differ, the configurations are different
 * candidates.</p> <p> <code>Dimensions</code> supports the following keys. If you
 * specify another key, <code>AddCandidate</code> returns a
 * <code>ValidationException</code> error.</p> <ul> <li> <p>
 * <code>RAG_KNOWLEDGE_BASE_ARN</code> - The ARN of the Amazon Bedrock knowledge
 * base used for retrieval, in the format
 * <code>arn:partition:bedrock:region:account-id:knowledge-base/knowledge-base-id</code>.
 * The partition is <code>aws</code>, <code>aws-cn</code>, or
 * <code>aws-us-gov</code>, the account ID is 12 digits, and the knowledge base ID
 * is 10 letters or digits. You can add a revision suffix, a colon followed by 12
 * lowercase hexadecimal characters.</p> </li> <li> <p>
 * <code>RAG_NUMBER_OF_RESULTS</code> - The number of passages retrieved from the
 * knowledge base, from 1 to 100, with no leading zeros. Required when you specify
 * <code>RAG_KNOWLEDGE_BASE_ARN</code>. Specify the value even if it's the
 * default.</p> </li> <li> <p> <code>RAG_PROMPT_TEMPLATE_ARN</code> - The versioned
 * ARN of the Amazon Bedrock prompt used as the retrieval-augmented generation
 * (RAG) prompt template, in the format
 * <code>arn:partition:bedrock:region:account-id:prompt/prompt-id:version</code>.
 * The prompt ID is 10 letters or digits, and the version number (1 to 5 digits) is
 * required. This key is optional. If you don't specify it, the default RAG prompt
 * template is used. Requires <code>RAG_KNOWLEDGE_BASE_ARN</code>.</p> </li> <li>
 * <p> <code>RAG_KNOWLEDGE_BASE_LAST_MODIFIED_TIME</code> - When the knowledge
 * base's settings or synced content last changed, as an RFC 3339 timestamp in UTC
 * that ends in <code>Z</code>, such as <code>2026-11-20T18:30:00Z</code>. A
 * fractional second can have 1 to 9 digits, without trailing zeros. Optional.
 * Requires <code>RAG_KNOWLEDGE_BASE_ARN</code>.</p> </li> <li> <p>
 * <code>PROMPT_TEMPLATE_ARN</code> - The ARN of the candidate's prompt template,
 * from 20 to 2048 characters. This is the same as <code>PromptTemplateArn</code>.
 * If you specify both, they must have the same value.</p> </li> </ul> <p>You must
 * specify <code>RAG_KNOWLEDGE_BASE_ARN</code> and
 * <code>RAG_NUMBER_OF_RESULTS</code> together. Each key can appear only once.
 * Dimension values can't contain whitespace, control characters, format
 * characters, or the <code>|</code> character.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/LeaderboardCustomerModelConfig">AWS
 * API Reference</a></p>
 */
class LeaderboardCustomerModelConfig {
 public:
  AWS_SAGEMAKER_API LeaderboardCustomerModelConfig() = default;
  AWS_SAGEMAKER_API LeaderboardCustomerModelConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API LeaderboardCustomerModelConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A reference to the model that was evaluated, such as the ARN of a SageMaker
   * model package or a model identifier.</p>
   */
  inline const Aws::String& GetModelRef() const { return m_modelRef; }
  inline bool ModelRefHasBeenSet() const { return m_modelRefHasBeenSet; }
  template <typename ModelRefT = Aws::String>
  void SetModelRef(ModelRefT&& value) {
    m_modelRefHasBeenSet = true;
    m_modelRef = std::forward<ModelRefT>(value);
  }
  template <typename ModelRefT = Aws::String>
  LeaderboardCustomerModelConfig& WithModelRef(ModelRefT&& value) {
    SetModelRef(std::forward<ModelRefT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dataset that the candidate was evaluated on. Optional. Specify the ARN of
   * a SageMaker hub content <code>DataSet</code>, or the Amazon S3 URI of the
   * dataset.</p>
   */
  inline const Aws::String& GetDatasetArn() const { return m_datasetArn; }
  inline bool DatasetArnHasBeenSet() const { return m_datasetArnHasBeenSet; }
  template <typename DatasetArnT = Aws::String>
  void SetDatasetArn(DatasetArnT&& value) {
    m_datasetArnHasBeenSet = true;
    m_datasetArn = std::forward<DatasetArnT>(value);
  }
  template <typename DatasetArnT = Aws::String>
  LeaderboardCustomerModelConfig& WithDatasetArn(DatasetArnT&& value) {
    SetDatasetArn(std::forward<DatasetArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the evaluation criteria that the candidate was evaluated with.
   * Specify the ARN of a SageMaker hub content document of type
   * <code>JsonDoc</code>, optionally with its version, for example
   * <code>arn:aws:sagemaker:aa-example-3:111122223333:hub-content/my-hub/JsonDoc/my-criteria/1.0.0</code>.
   * For content in a public hub, the account is <code>aws</code>.</p>
   */
  inline const Aws::String& GetEvalCriteriaArn() const { return m_evalCriteriaArn; }
  inline bool EvalCriteriaArnHasBeenSet() const { return m_evalCriteriaArnHasBeenSet; }
  template <typename EvalCriteriaArnT = Aws::String>
  void SetEvalCriteriaArn(EvalCriteriaArnT&& value) {
    m_evalCriteriaArnHasBeenSet = true;
    m_evalCriteriaArn = std::forward<EvalCriteriaArnT>(value);
  }
  template <typename EvalCriteriaArnT = Aws::String>
  LeaderboardCustomerModelConfig& WithEvalCriteriaArn(EvalCriteriaArnT&& value) {
    SetEvalCriteriaArn(std::forward<EvalCriteriaArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the prompt template that you use with the
   * model. Optional. Specify the ARN of a SageMaker hub content document or of an
   * Amazon Bedrock prompt, such as a prompt version ARN.</p>
   */
  inline const Aws::String& GetPromptTemplateArn() const { return m_promptTemplateArn; }
  inline bool PromptTemplateArnHasBeenSet() const { return m_promptTemplateArnHasBeenSet; }
  template <typename PromptTemplateArnT = Aws::String>
  void SetPromptTemplateArn(PromptTemplateArnT&& value) {
    m_promptTemplateArnHasBeenSet = true;
    m_promptTemplateArn = std::forward<PromptTemplateArnT>(value);
  }
  template <typename PromptTemplateArnT = Aws::String>
  LeaderboardCustomerModelConfig& WithPromptTemplateArn(PromptTemplateArnT&& value) {
    SetPromptTemplateArn(std::forward<PromptTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additional key-value pairs that define the candidate, such as the
   * retrieval-augmented generation (RAG) knowledge base, RAG prompt template, and
   * RAG number of results. Dimensions are part of the candidate's identity: two
   * candidates that differ only in their dimensions are distinct candidates. Each
   * key can appear at most once.</p>
   */
  inline const Aws::Vector<LeaderboardCandidateDimension>& GetDimensions() const { return m_dimensions; }
  inline bool DimensionsHasBeenSet() const { return m_dimensionsHasBeenSet; }
  template <typename DimensionsT = Aws::Vector<LeaderboardCandidateDimension>>
  void SetDimensions(DimensionsT&& value) {
    m_dimensionsHasBeenSet = true;
    m_dimensions = std::forward<DimensionsT>(value);
  }
  template <typename DimensionsT = Aws::Vector<LeaderboardCandidateDimension>>
  LeaderboardCustomerModelConfig& WithDimensions(DimensionsT&& value) {
    SetDimensions(std::forward<DimensionsT>(value));
    return *this;
  }
  template <typename DimensionsT = LeaderboardCandidateDimension>
  LeaderboardCustomerModelConfig& AddDimensions(DimensionsT&& value) {
    m_dimensionsHasBeenSet = true;
    m_dimensions.emplace_back(std::forward<DimensionsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_modelRef;

  Aws::String m_datasetArn;

  Aws::String m_evalCriteriaArn;

  Aws::String m_promptTemplateArn;

  Aws::Vector<LeaderboardCandidateDimension> m_dimensions;
  bool m_modelRefHasBeenSet = false;
  bool m_datasetArnHasBeenSet = false;
  bool m_evalCriteriaArnHasBeenSet = false;
  bool m_promptTemplateArnHasBeenSet = false;
  bool m_dimensionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
