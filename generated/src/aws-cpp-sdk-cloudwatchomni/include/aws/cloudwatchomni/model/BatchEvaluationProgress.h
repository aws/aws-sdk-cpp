/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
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
 * <p>Progress of the AgentCore batch evaluation for a hosted run.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/BatchEvaluationProgress">AWS
 * API Reference</a></p>
 */
class BatchEvaluationProgress {
 public:
  AWS_CLOUDWATCHOMNI_API BatchEvaluationProgress() = default;
  AWS_CLOUDWATCHOMNI_API BatchEvaluationProgress(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API BatchEvaluationProgress& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of the AgentCore batch evaluation that runs the hosted run. Absent
   * until AgentCore accepts the start of the hosted run.</p>
   */
  inline const Aws::String& GetBatchEvaluationArn() const { return m_batchEvaluationArn; }
  inline bool BatchEvaluationArnHasBeenSet() const { return m_batchEvaluationArnHasBeenSet; }
  template <typename BatchEvaluationArnT = Aws::String>
  void SetBatchEvaluationArn(BatchEvaluationArnT&& value) {
    m_batchEvaluationArnHasBeenSet = true;
    m_batchEvaluationArn = std::forward<BatchEvaluationArnT>(value);
  }
  template <typename BatchEvaluationArnT = Aws::String>
  BatchEvaluationProgress& WithBatchEvaluationArn(BatchEvaluationArnT&& value) {
    SetBatchEvaluationArn(std::forward<BatchEvaluationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of sessions in the batch evaluation.</p>
   */
  inline int64_t GetTotalSessions() const { return m_totalSessions; }
  inline bool TotalSessionsHasBeenSet() const { return m_totalSessionsHasBeenSet; }
  inline void SetTotalSessions(int64_t value) {
    m_totalSessionsHasBeenSet = true;
    m_totalSessions = value;
  }
  inline BatchEvaluationProgress& WithTotalSessions(int64_t value) {
    SetTotalSessions(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of sessions that have completed.</p>
   */
  inline int64_t GetSessionsCompleted() const { return m_sessionsCompleted; }
  inline bool SessionsCompletedHasBeenSet() const { return m_sessionsCompletedHasBeenSet; }
  inline void SetSessionsCompleted(int64_t value) {
    m_sessionsCompletedHasBeenSet = true;
    m_sessionsCompleted = value;
  }
  inline BatchEvaluationProgress& WithSessionsCompleted(int64_t value) {
    SetSessionsCompleted(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of sessions in progress.</p>
   */
  inline int64_t GetSessionsInProgress() const { return m_sessionsInProgress; }
  inline bool SessionsInProgressHasBeenSet() const { return m_sessionsInProgressHasBeenSet; }
  inline void SetSessionsInProgress(int64_t value) {
    m_sessionsInProgressHasBeenSet = true;
    m_sessionsInProgress = value;
  }
  inline BatchEvaluationProgress& WithSessionsInProgress(int64_t value) {
    SetSessionsInProgress(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of sessions that failed.</p>
   */
  inline int64_t GetSessionsFailed() const { return m_sessionsFailed; }
  inline bool SessionsFailedHasBeenSet() const { return m_sessionsFailedHasBeenSet; }
  inline void SetSessionsFailed(int64_t value) {
    m_sessionsFailedHasBeenSet = true;
    m_sessionsFailed = value;
  }
  inline BatchEvaluationProgress& WithSessionsFailed(int64_t value) {
    SetSessionsFailed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of sessions the batch evaluation ignored.</p>
   */
  inline int64_t GetSessionsIgnored() const { return m_sessionsIgnored; }
  inline bool SessionsIgnoredHasBeenSet() const { return m_sessionsIgnoredHasBeenSet; }
  inline void SetSessionsIgnored(int64_t value) {
    m_sessionsIgnoredHasBeenSet = true;
    m_sessionsIgnored = value;
  }
  inline BatchEvaluationProgress& WithSessionsIgnored(int64_t value) {
    SetSessionsIgnored(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_batchEvaluationArn;

  int64_t m_totalSessions{0};

  int64_t m_sessionsCompleted{0};

  int64_t m_sessionsInProgress{0};

  int64_t m_sessionsFailed{0};

  int64_t m_sessionsIgnored{0};
  bool m_batchEvaluationArnHasBeenSet = false;
  bool m_totalSessionsHasBeenSet = false;
  bool m_sessionsCompletedHasBeenSet = false;
  bool m_sessionsInProgressHasBeenSet = false;
  bool m_sessionsFailedHasBeenSet = false;
  bool m_sessionsIgnoredHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
