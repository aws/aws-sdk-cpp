/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/LatestPassedFilter.h>
#include <aws/cloudwatchomni/model/TargetConfig.h>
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
 * <p>What a run is compared against. Specify exactly one.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/ControlSource">AWS
 * API Reference</a></p>
 */
class ControlSource {
 public:
  AWS_CLOUDWATCHOMNI_API ControlSource() = default;
  AWS_CLOUDWATCHOMNI_API ControlSource(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API ControlSource& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A version of the experiment's target to run alongside the run as a live
   * control. Hosted runs only. Must be the same kind as the experiment's target
   * (TARGET_MISMATCH); not supported on reported runs
   * (CONTROL_TARGET_UNSUPPORTED).</p>
   */
  inline const TargetConfig& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = TargetConfig>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = TargetConfig>
  ControlSource& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of an earlier run of this experiment. The run must be COMPLETED, must
   * not be a CONTROL run, and must match this run: the same dataset at the same
   * dataset version (a run with no version matches only a run with no version), and
   * the same set of evaluator IDs, in any order. Fails with CONTROL_RUN_INVALID
   * otherwise, naming what differs: the dataset version expected and found, or the
   * evaluators the control is missing or has in extra.</p>
   */
  inline const Aws::String& GetRunId() const { return m_runId; }
  inline bool RunIdHasBeenSet() const { return m_runIdHasBeenSet; }
  template <typename RunIdT = Aws::String>
  void SetRunId(RunIdT&& value) {
    m_runIdHasBeenSet = true;
    m_runId = std::forward<RunIdT>(value);
  }
  template <typename RunIdT = Aws::String>
  ControlSource& WithRunId(RunIdT&& value) {
    SetRunId(std::forward<RunIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Uses the newest earlier run of this experiment with verdict PASSED that
   * matches this run: the same dataset at the same dataset version (a run with no
   * version matches only a run with no version), and the same set of evaluator IDs,
   * in any order. Resolved when the run starts, with the endpointArn filter when
   * given. Fails with CONTROL_RUN_NOT_FOUND if there is none.</p>
   */
  inline const LatestPassedFilter& GetLatestPassed() const { return m_latestPassed; }
  inline bool LatestPassedHasBeenSet() const { return m_latestPassedHasBeenSet; }
  template <typename LatestPassedT = LatestPassedFilter>
  void SetLatestPassed(LatestPassedT&& value) {
    m_latestPassedHasBeenSet = true;
    m_latestPassed = std::forward<LatestPassedT>(value);
  }
  template <typename LatestPassedT = LatestPassedFilter>
  ControlSource& WithLatestPassed(LatestPassedT&& value) {
    SetLatestPassed(std::forward<LatestPassedT>(value));
    return *this;
  }
  ///@}
 private:
  TargetConfig m_target;

  Aws::String m_runId;

  LatestPassedFilter m_latestPassed;
  bool m_targetHasBeenSet = false;
  bool m_runIdHasBeenSet = false;
  bool m_latestPassedHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
