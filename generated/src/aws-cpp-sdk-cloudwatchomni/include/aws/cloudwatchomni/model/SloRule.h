/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AlertEvaluation.h>
#include <aws/cloudwatchomni/model/NoData.h>
#include <aws/cloudwatchomni/model/SloAlertCondition.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>An alert built on a service level objective (SLO). The service evaluates the
 * SLO's published burn rates and error budget on the alert's behalf and GetAlert
 * returns the rule as written. CreateAlert requires sloId, condition and
 * evaluation. UpdateAlert applies each supplied member independently and preserves
 * omitted members.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloRule">AWS
 * API Reference</a></p>
 */
class SloRule {
 public:
  AWS_CLOUDWATCHOMNI_API SloRule() = default;
  AWS_CLOUDWATCHOMNI_API SloRule(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloRule& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The SLO the alert is built on. It must be in the same space as the alert, and
   * the caller must be allowed to read it. Required on create; omit on update to
   * keep the current SLO.</p>
   */
  inline const Aws::String& GetSloId() const { return m_sloId; }
  inline bool SloIdHasBeenSet() const { return m_sloIdHasBeenSet; }
  template <typename SloIdT = Aws::String>
  void SetSloId(SloIdT&& value) {
    m_sloIdHasBeenSet = true;
    m_sloId = std::forward<SloIdT>(value);
  }
  template <typename SloIdT = Aws::String>
  SloRule& WithSloId(SloIdT&& value) {
    SetSloId(std::forward<SloIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What makes the alert fire. Exactly one member is set. Required on create;
   * omit on update to keep the current condition. When supplied on update, the
   * condition block is replaced whole.</p>
   */
  inline const SloAlertCondition& GetCondition() const { return m_condition; }
  inline bool ConditionHasBeenSet() const { return m_conditionHasBeenSet; }
  template <typename ConditionT = SloAlertCondition>
  void SetCondition(ConditionT&& value) {
    m_conditionHasBeenSet = true;
    m_condition = std::forward<ConditionT>(value);
  }
  template <typename ConditionT = SloAlertCondition>
  SloRule& WithCondition(ConditionT&& value) {
    SetCondition(std::forward<ConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluation cadence and durations. Required on create; omit on update to
   * keep the current evaluation settings. When supplied on update, the evaluation
   * block is replaced whole.</p>
   */
  inline const AlertEvaluation& GetEvaluation() const { return m_evaluation; }
  inline bool EvaluationHasBeenSet() const { return m_evaluationHasBeenSet; }
  template <typename EvaluationT = AlertEvaluation>
  void SetEvaluation(EvaluationT&& value) {
    m_evaluationHasBeenSet = true;
    m_evaluation = std::forward<EvaluationT>(value);
  }
  template <typename EvaluationT = AlertEvaluation>
  SloRule& WithEvaluation(EvaluationT&& value) {
    SetEvaluation(std::forward<EvaluationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the alert behaves when no fresh SLO measurement is available. Omit on
   * create to use NODATA. Omit on update to keep the current behavior. When supplied
   * on update, the noData block is replaced whole.</p>
   */
  inline const NoData& GetNoData() const { return m_noData; }
  inline bool NoDataHasBeenSet() const { return m_noDataHasBeenSet; }
  template <typename NoDataT = NoData>
  void SetNoData(NoDataT&& value) {
    m_noDataHasBeenSet = true;
    m_noData = std::forward<NoDataT>(value);
  }
  template <typename NoDataT = NoData>
  SloRule& WithNoData(NoDataT&& value) {
    SetNoData(std::forward<NoDataT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sloId;

  SloAlertCondition m_condition;

  AlertEvaluation m_evaluation;

  NoData m_noData;
  bool m_sloIdHasBeenSet = false;
  bool m_conditionHasBeenSet = false;
  bool m_evaluationHasBeenSet = false;
  bool m_noDataHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
