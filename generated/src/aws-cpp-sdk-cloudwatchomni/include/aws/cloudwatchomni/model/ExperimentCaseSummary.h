/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>Case counts and rates for a run.</p> <p>Rates use casesTotal as the
 * denominator once the run is COMPLETED, and casesDone while it is RUNNING or
 * STOPPING or when it is DID_NOT_FINISH. A rate is absent when its denominator is
 * 0.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ExperimentCaseSummary">AWS
 * API Reference</a></p>
 */
class ExperimentCaseSummary {
 public:
  AWS_CLOUDWATCHOMNI_API ExperimentCaseSummary() = default;
  AWS_CLOUDWATCHOMNI_API ExperimentCaseSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ExperimentCaseSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The total number of cases in the run.</p>
   */
  inline int64_t GetCasesTotal() const { return m_casesTotal; }
  inline bool CasesTotalHasBeenSet() const { return m_casesTotalHasBeenSet; }
  inline void SetCasesTotal(int64_t value) {
    m_casesTotalHasBeenSet = true;
    m_casesTotal = value;
  }
  inline ExperimentCaseSummary& WithCasesTotal(int64_t value) {
    SetCasesTotal(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases reported so far.</p>
   */
  inline int64_t GetCasesReported() const { return m_casesReported; }
  inline bool CasesReportedHasBeenSet() const { return m_casesReportedHasBeenSet; }
  inline void SetCasesReported(int64_t value) {
    m_casesReportedHasBeenSet = true;
    m_casesReported = value;
  }
  inline ExperimentCaseSummary& WithCasesReported(int64_t value) {
    SetCasesReported(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases that have reached a final status.</p>
   */
  inline int64_t GetCasesDone() const { return m_casesDone; }
  inline bool CasesDoneHasBeenSet() const { return m_casesDoneHasBeenSet; }
  inline void SetCasesDone(int64_t value) {
    m_casesDoneHasBeenSet = true;
    m_casesDone = value;
  }
  inline ExperimentCaseSummary& WithCasesDone(int64_t value) {
    SetCasesDone(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status PASSED.</p>
   */
  inline int64_t GetPassed() const { return m_passed; }
  inline bool PassedHasBeenSet() const { return m_passedHasBeenSet; }
  inline void SetPassed(int64_t value) {
    m_passedHasBeenSet = true;
    m_passed = value;
  }
  inline ExperimentCaseSummary& WithPassed(int64_t value) {
    SetPassed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status FAILED.</p>
   */
  inline int64_t GetFailed() const { return m_failed; }
  inline bool FailedHasBeenSet() const { return m_failedHasBeenSet; }
  inline void SetFailed(int64_t value) {
    m_failedHasBeenSet = true;
    m_failed = value;
  }
  inline ExperimentCaseSummary& WithFailed(int64_t value) {
    SetFailed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status COMPLETED.</p>
   */
  inline int64_t GetCompleted() const { return m_completed; }
  inline bool CompletedHasBeenSet() const { return m_completedHasBeenSet; }
  inline void SetCompleted(int64_t value) {
    m_completedHasBeenSet = true;
    m_completed = value;
  }
  inline ExperimentCaseSummary& WithCompleted(int64_t value) {
    SetCompleted(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status TARGET_ERROR.</p>
   */
  inline int64_t GetTargetError() const { return m_targetError; }
  inline bool TargetErrorHasBeenSet() const { return m_targetErrorHasBeenSet; }
  inline void SetTargetError(int64_t value) {
    m_targetErrorHasBeenSet = true;
    m_targetError = value;
  }
  inline ExperimentCaseSummary& WithTargetError(int64_t value) {
    SetTargetError(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status TIMED_OUT.</p>
   */
  inline int64_t GetTimedOut() const { return m_timedOut; }
  inline bool TimedOutHasBeenSet() const { return m_timedOutHasBeenSet; }
  inline void SetTimedOut(int64_t value) {
    m_timedOutHasBeenSet = true;
    m_timedOut = value;
  }
  inline ExperimentCaseSummary& WithTimedOut(int64_t value) {
    SetTimedOut(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status NOT_SCORED.</p>
   */
  inline int64_t GetNotScored() const { return m_notScored; }
  inline bool NotScoredHasBeenSet() const { return m_notScoredHasBeenSet; }
  inline void SetNotScored(int64_t value) {
    m_notScoredHasBeenSet = true;
    m_notScored = value;
  }
  inline ExperimentCaseSummary& WithNotScored(int64_t value) {
    SetNotScored(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of cases with status NOT_RUN, including cases that were never
   * reported.</p>
   */
  inline int64_t GetNotRun() const { return m_notRun; }
  inline bool NotRunHasBeenSet() const { return m_notRunHasBeenSet; }
  inline void SetNotRun(int64_t value) {
    m_notRunHasBeenSet = true;
    m_notRun = value;
  }
  inline ExperimentCaseSummary& WithNotRun(int64_t value) {
    SetNotRun(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of cases that passed, from 0 to 1. Present only for runs with a
   * rule.</p>
   */
  inline double GetPassRate() const { return m_passRate; }
  inline bool PassRateHasBeenSet() const { return m_passRateHasBeenSet; }
  inline void SetPassRate(double value) {
    m_passRateHasBeenSet = true;
    m_passRate = value;
  }
  inline ExperimentCaseSummary& WithPassRate(double value) {
    SetPassRate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The share of cases with no score, from 0 to 1.</p>
   */
  inline double GetNotScoredRate() const { return m_notScoredRate; }
  inline bool NotScoredRateHasBeenSet() const { return m_notScoredRateHasBeenSet; }
  inline void SetNotScoredRate(double value) {
    m_notScoredRateHasBeenSet = true;
    m_notScoredRate = value;
  }
  inline ExperimentCaseSummary& WithNotScoredRate(double value) {
    SetNotScoredRate(value);
    return *this;
  }
  ///@}
 private:
  int64_t m_casesTotal{0};

  int64_t m_casesReported{0};

  int64_t m_casesDone{0};

  int64_t m_passed{0};

  int64_t m_failed{0};

  int64_t m_completed{0};

  int64_t m_targetError{0};

  int64_t m_timedOut{0};

  int64_t m_notScored{0};

  int64_t m_notRun{0};

  double m_passRate{0.0};

  double m_notScoredRate{0.0};
  bool m_casesTotalHasBeenSet = false;
  bool m_casesReportedHasBeenSet = false;
  bool m_casesDoneHasBeenSet = false;
  bool m_passedHasBeenSet = false;
  bool m_failedHasBeenSet = false;
  bool m_completedHasBeenSet = false;
  bool m_targetErrorHasBeenSet = false;
  bool m_timedOutHasBeenSet = false;
  bool m_notScoredHasBeenSet = false;
  bool m_notRunHasBeenSet = false;
  bool m_passRateHasBeenSet = false;
  bool m_notScoredRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
