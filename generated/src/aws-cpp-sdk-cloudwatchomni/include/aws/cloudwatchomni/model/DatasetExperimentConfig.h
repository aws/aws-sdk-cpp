/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>Configuration for a DATASET experiment, whose runs test the target against a
 * dataset's cases. Each run specifies the dataset it tests.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/DatasetExperimentConfig">AWS
 * API Reference</a></p>
 */
class DatasetExperimentConfig {
 public:
  AWS_CLOUDWATCHOMNI_API DatasetExperimentConfig() = default;
  AWS_CLOUDWATCHOMNI_API DatasetExperimentConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API DatasetExperimentConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ARN of the IAM role that the service assumes to perform hosted runs and
   * write run records.</p>
   */
  inline const Aws::String& GetExecutionRoleArn() const { return m_executionRoleArn; }
  inline bool ExecutionRoleArnHasBeenSet() const { return m_executionRoleArnHasBeenSet; }
  template <typename ExecutionRoleArnT = Aws::String>
  void SetExecutionRoleArn(ExecutionRoleArnT&& value) {
    m_executionRoleArnHasBeenSet = true;
    m_executionRoleArn = std::forward<ExecutionRoleArnT>(value);
  }
  template <typename ExecutionRoleArnT = Aws::String>
  DatasetExperimentConfig& WithExecutionRoleArn(ExecutionRoleArnT&& value) {
    SetExecutionRoleArn(std::forward<ExecutionRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of a Standard-class log group in the caller's account for run
   * results. Each run writes to its own log stream in it.</p>
   */
  inline const Aws::String& GetResultsLogGroup() const { return m_resultsLogGroup; }
  inline bool ResultsLogGroupHasBeenSet() const { return m_resultsLogGroupHasBeenSet; }
  template <typename ResultsLogGroupT = Aws::String>
  void SetResultsLogGroup(ResultsLogGroupT&& value) {
    m_resultsLogGroupHasBeenSet = true;
    m_resultsLogGroup = std::forward<ResultsLogGroupT>(value);
  }
  template <typename ResultsLogGroupT = Aws::String>
  DatasetExperimentConfig& WithResultsLogGroup(ResultsLogGroupT&& value) {
    SetResultsLogGroup(std::forward<ResultsLogGroupT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The log groups that contain the target's spans, if they are not in aws/spans.
   * 1 to 10 log groups.</p>
   */
  inline const Aws::Vector<Aws::String>& GetTraceLogGroups() const { return m_traceLogGroups; }
  inline bool TraceLogGroupsHasBeenSet() const { return m_traceLogGroupsHasBeenSet; }
  template <typename TraceLogGroupsT = Aws::Vector<Aws::String>>
  void SetTraceLogGroups(TraceLogGroupsT&& value) {
    m_traceLogGroupsHasBeenSet = true;
    m_traceLogGroups = std::forward<TraceLogGroupsT>(value);
  }
  template <typename TraceLogGroupsT = Aws::Vector<Aws::String>>
  DatasetExperimentConfig& WithTraceLogGroups(TraceLogGroupsT&& value) {
    SetTraceLogGroups(std::forward<TraceLogGroupsT>(value));
    return *this;
  }
  template <typename TraceLogGroupsT = Aws::String>
  DatasetExperimentConfig& AddTraceLogGroups(TraceLogGroupsT&& value) {
    m_traceLogGroupsHasBeenSet = true;
    m_traceLogGroups.emplace_back(std::forward<TraceLogGroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether to collect statistics from the agent's spans after each run ends.
   * When true, the service collects them for the run's cases (models, tools, calls,
   * tokens, latency, and failures) and includes them on the run as traceStats. When
   * absent or false, runs have no trace stats.</p> <p>When true, the execution role
   * needs telemetry query permissions, and the queries are billed to the caller's
   * account. The service verifies the role's access when this is set: the call fails
   * with TRACE_STATS_ACCESS_DENIED if access is denied, with
   * TRACE_STATS_CHECK_FAILED if the check fails for another reason, and with
   * TRACE_STATS_UNAVAILABLE where trace stats are not yet available.</p>
   */
  inline bool GetCollectTraceStats() const { return m_collectTraceStats; }
  inline bool CollectTraceStatsHasBeenSet() const { return m_collectTraceStatsHasBeenSet; }
  inline void SetCollectTraceStats(bool value) {
    m_collectTraceStatsHasBeenSet = true;
    m_collectTraceStats = value;
  }
  inline DatasetExperimentConfig& WithCollectTraceStats(bool value) {
    SetCollectTraceStats(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_executionRoleArn;

  Aws::String m_resultsLogGroup;

  Aws::Vector<Aws::String> m_traceLogGroups;

  bool m_collectTraceStats{false};
  bool m_executionRoleArnHasBeenSet = false;
  bool m_resultsLogGroupHasBeenSet = false;
  bool m_traceLogGroupsHasBeenSet = false;
  bool m_collectTraceStatsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
