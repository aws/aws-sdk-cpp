/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/athena/Athena_EXPORTS.h>
#include <aws/athena/model/CompatibilityConfidence.h>
#include <aws/athena/model/CompatibilityStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The result of translating a named query to DuckDB.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/athena-2017-05-18/NamedQueryCompatibilityResult">AWS
 * API Reference</a></p>
 */
class NamedQueryCompatibilityResult {
 public:
  AWS_ATHENA_API NamedQueryCompatibilityResult() = default;
  AWS_ATHENA_API NamedQueryCompatibilityResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_ATHENA_API NamedQueryCompatibilityResult& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  NamedQueryCompatibilityResult& WithId(IdT&& value) {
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
  NamedQueryCompatibilityResult& WithTargetQuery(TargetQueryT&& value) {
    SetTargetQuery(std::forward<TargetQueryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the translation. Valid values are <code>SUCCEEDED</code> and
   * <code>FAILED</code>.</p>
   */
  inline CompatibilityStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CompatibilityStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline NamedQueryCompatibilityResult& WithStatus(CompatibilityStatus value) {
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
  inline NamedQueryCompatibilityResult& WithConfidence(CompatibilityConfidence value) {
    SetConfidence(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A JSON-formatted summary of the translation, including any validation checks
   * that were run and their results.</p>
   */
  inline const Aws::String& GetResultSummary() const { return m_resultSummary; }
  inline bool ResultSummaryHasBeenSet() const { return m_resultSummaryHasBeenSet; }
  template <typename ResultSummaryT = Aws::String>
  void SetResultSummary(ResultSummaryT&& value) {
    m_resultSummaryHasBeenSet = true;
    m_resultSummary = std::forward<ResultSummaryT>(value);
  }
  template <typename ResultSummaryT = Aws::String>
  NamedQueryCompatibilityResult& WithResultSummary(ResultSummaryT&& value) {
    SetResultSummary(std::forward<ResultSummaryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_targetQuery;

  CompatibilityStatus m_status{CompatibilityStatus::NOT_SET};

  CompatibilityConfidence m_confidence{CompatibilityConfidence::NOT_SET};

  Aws::String m_resultSummary;
  bool m_idHasBeenSet = false;
  bool m_targetQueryHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_confidenceHasBeenSet = false;
  bool m_resultSummaryHasBeenSet = false;
};

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
