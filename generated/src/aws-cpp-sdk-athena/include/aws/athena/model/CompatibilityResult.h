/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/athena/Athena_EXPORTS.h>
#include <aws/athena/model/CompatibilityConfidence.h>
#include <aws/athena/model/CompatibilityStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Athena {
namespace Model {

/**
 * <p>The result of translating a query to DuckDB, and of validating the translated
 * query, if performed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/athena-2017-05-18/CompatibilityResult">AWS
 * API Reference</a></p>
 */
class CompatibilityResult {
 public:
  AWS_ATHENA_API CompatibilityResult() = default;
  AWS_ATHENA_API CompatibilityResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_ATHENA_API CompatibilityResult& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ATHENA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique ID of the translation.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  CompatibilityResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The translated query string for DuckDB.</p>
   */
  inline const Aws::String& GetTargetQuery() const { return m_targetQuery; }
  inline bool TargetQueryHasBeenSet() const { return m_targetQueryHasBeenSet; }
  template <typename TargetQueryT = Aws::String>
  void SetTargetQuery(TargetQueryT&& value) {
    m_targetQueryHasBeenSet = true;
    m_targetQuery = std::forward<TargetQueryT>(value);
  }
  template <typename TargetQueryT = Aws::String>
  CompatibilityResult& WithTargetQuery(TargetQueryT&& value) {
    SetTargetQuery(std::forward<TargetQueryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the translation, and of the validation if one was run. Valid
   * values are <code>SUCCEEDED</code> and <code>FAILED</code>.</p>
   */
  inline CompatibilityStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CompatibilityStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CompatibilityResult& WithStatus(CompatibilityStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The confidence that the translated query is equivalent to the original query.
   * Valid values are <code>NO_TRANSLATION_NEEDED</code>,
   * <code>TRANSLATED_TO_TARGET_DIALECT</code>, and
   * <code>TRANSLATION_NEEDS_HUMAN_REVIEW</code>.</p>
   */
  inline CompatibilityConfidence GetConfidence() const { return m_confidence; }
  inline bool ConfidenceHasBeenSet() const { return m_confidenceHasBeenSet; }
  inline void SetConfidence(CompatibilityConfidence value) {
    m_confidenceHasBeenSet = true;
    m_confidence = value;
  }
  inline CompatibilityResult& WithConfidence(CompatibilityConfidence value) {
    SetConfidence(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of a previous query execution whose translation result was reused for
   * this query, if any.</p>
   */
  inline const Aws::String& GetSourceQueryExecutionId() const { return m_sourceQueryExecutionId; }
  inline bool SourceQueryExecutionIdHasBeenSet() const { return m_sourceQueryExecutionIdHasBeenSet; }
  template <typename SourceQueryExecutionIdT = Aws::String>
  void SetSourceQueryExecutionId(SourceQueryExecutionIdT&& value) {
    m_sourceQueryExecutionIdHasBeenSet = true;
    m_sourceQueryExecutionId = std::forward<SourceQueryExecutionIdT>(value);
  }
  template <typename SourceQueryExecutionIdT = Aws::String>
  CompatibilityResult& WithSourceQueryExecutionId(SourceQueryExecutionIdT&& value) {
    SetSourceQueryExecutionId(std::forward<SourceQueryExecutionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the query execution that ran the translated query on DuckDB for
   * validation.</p>
   */
  inline const Aws::String& GetTargetQueryExecutionId() const { return m_targetQueryExecutionId; }
  inline bool TargetQueryExecutionIdHasBeenSet() const { return m_targetQueryExecutionIdHasBeenSet; }
  template <typename TargetQueryExecutionIdT = Aws::String>
  void SetTargetQueryExecutionId(TargetQueryExecutionIdT&& value) {
    m_targetQueryExecutionIdHasBeenSet = true;
    m_targetQueryExecutionId = std::forward<TargetQueryExecutionIdT>(value);
  }
  template <typename TargetQueryExecutionIdT = Aws::String>
  CompatibilityResult& WithTargetQueryExecutionId(TargetQueryExecutionIdT&& value) {
    SetTargetQueryExecutionId(std::forward<TargetQueryExecutionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of all query executions that were attempted to validate the
   * translated query on DuckDB. Present only when the translated query was
   * validated.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTargetQueryExecutionAttempts() const { return m_targetQueryExecutionAttempts; }
  inline bool TargetQueryExecutionAttemptsHasBeenSet() const { return m_targetQueryExecutionAttemptsHasBeenSet; }
  template <typename TargetQueryExecutionAttemptsT = Aws::Vector<Aws::String>>
  void SetTargetQueryExecutionAttempts(TargetQueryExecutionAttemptsT&& value) {
    m_targetQueryExecutionAttemptsHasBeenSet = true;
    m_targetQueryExecutionAttempts = std::forward<TargetQueryExecutionAttemptsT>(value);
  }
  template <typename TargetQueryExecutionAttemptsT = Aws::Vector<Aws::String>>
  CompatibilityResult& WithTargetQueryExecutionAttempts(TargetQueryExecutionAttemptsT&& value) {
    SetTargetQueryExecutionAttempts(std::forward<TargetQueryExecutionAttemptsT>(value));
    return *this;
  }
  template <typename TargetQueryExecutionAttemptsT = Aws::String>
  CompatibilityResult& AddTargetQueryExecutionAttempts(TargetQueryExecutionAttemptsT&& value) {
    m_targetQueryExecutionAttemptsHasBeenSet = true;
    m_targetQueryExecutionAttempts.emplace_back(std::forward<TargetQueryExecutionAttemptsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A JSON-formatted summary of the validation, including execution and data
   * validation checks, the checks that passed and failed, and the execution times of
   * the original and translated queries.</p>
   */
  inline const Aws::String& GetResultSummary() const { return m_resultSummary; }
  inline bool ResultSummaryHasBeenSet() const { return m_resultSummaryHasBeenSet; }
  template <typename ResultSummaryT = Aws::String>
  void SetResultSummary(ResultSummaryT&& value) {
    m_resultSummaryHasBeenSet = true;
    m_resultSummary = std::forward<ResultSummaryT>(value);
  }
  template <typename ResultSummaryT = Aws::String>
  CompatibilityResult& WithResultSummary(ResultSummaryT&& value) {
    SetResultSummary(std::forward<ResultSummaryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_targetQuery;

  CompatibilityStatus m_status{CompatibilityStatus::NOT_SET};

  CompatibilityConfidence m_confidence{CompatibilityConfidence::NOT_SET};

  Aws::String m_sourceQueryExecutionId;

  Aws::String m_targetQueryExecutionId;

  Aws::Vector<Aws::String> m_targetQueryExecutionAttempts;

  Aws::String m_resultSummary;
  bool m_idHasBeenSet = false;
  bool m_targetQueryHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_confidenceHasBeenSet = false;
  bool m_sourceQueryExecutionIdHasBeenSet = false;
  bool m_targetQueryExecutionIdHasBeenSet = false;
  bool m_targetQueryExecutionAttemptsHasBeenSet = false;
  bool m_resultSummaryHasBeenSet = false;
};

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
