/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/FailureModeFindingResolutionRateDetails.h>
#include <aws/resiliencehubv2/model/FailureModeFindingSeverityDetails.h>
#include <aws/resiliencehubv2/model/TestRunSuccessRateDetails.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>Contains the data behind the sub-score of a signal.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ScoreSignalDetails">AWS
 * API Reference</a></p>
 */
class ScoreSignalDetails {
 public:
  AWS_RESILIENCEHUBV2_API ScoreSignalDetails() = default;
  AWS_RESILIENCEHUBV2_API ScoreSignalDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ScoreSignalDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The data behind the failure mode finding severity signal.</p>
   */
  inline const FailureModeFindingSeverityDetails& GetFailureModeFindingSeverity() const { return m_failureModeFindingSeverity; }
  inline bool FailureModeFindingSeverityHasBeenSet() const { return m_failureModeFindingSeverityHasBeenSet; }
  template <typename FailureModeFindingSeverityT = FailureModeFindingSeverityDetails>
  void SetFailureModeFindingSeverity(FailureModeFindingSeverityT&& value) {
    m_failureModeFindingSeverityHasBeenSet = true;
    m_failureModeFindingSeverity = std::forward<FailureModeFindingSeverityT>(value);
  }
  template <typename FailureModeFindingSeverityT = FailureModeFindingSeverityDetails>
  ScoreSignalDetails& WithFailureModeFindingSeverity(FailureModeFindingSeverityT&& value) {
    SetFailureModeFindingSeverity(std::forward<FailureModeFindingSeverityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data behind the failure mode finding resolution rate signal.</p>
   */
  inline const FailureModeFindingResolutionRateDetails& GetFailureModeFindingResolutionRate() const {
    return m_failureModeFindingResolutionRate;
  }
  inline bool FailureModeFindingResolutionRateHasBeenSet() const { return m_failureModeFindingResolutionRateHasBeenSet; }
  template <typename FailureModeFindingResolutionRateT = FailureModeFindingResolutionRateDetails>
  void SetFailureModeFindingResolutionRate(FailureModeFindingResolutionRateT&& value) {
    m_failureModeFindingResolutionRateHasBeenSet = true;
    m_failureModeFindingResolutionRate = std::forward<FailureModeFindingResolutionRateT>(value);
  }
  template <typename FailureModeFindingResolutionRateT = FailureModeFindingResolutionRateDetails>
  ScoreSignalDetails& WithFailureModeFindingResolutionRate(FailureModeFindingResolutionRateT&& value) {
    SetFailureModeFindingResolutionRate(std::forward<FailureModeFindingResolutionRateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data behind the test run success rate signal.</p>
   */
  inline const TestRunSuccessRateDetails& GetTestRunSuccessRate() const { return m_testRunSuccessRate; }
  inline bool TestRunSuccessRateHasBeenSet() const { return m_testRunSuccessRateHasBeenSet; }
  template <typename TestRunSuccessRateT = TestRunSuccessRateDetails>
  void SetTestRunSuccessRate(TestRunSuccessRateT&& value) {
    m_testRunSuccessRateHasBeenSet = true;
    m_testRunSuccessRate = std::forward<TestRunSuccessRateT>(value);
  }
  template <typename TestRunSuccessRateT = TestRunSuccessRateDetails>
  ScoreSignalDetails& WithTestRunSuccessRate(TestRunSuccessRateT&& value) {
    SetTestRunSuccessRate(std::forward<TestRunSuccessRateT>(value));
    return *this;
  }
  ///@}
 private:
  FailureModeFindingSeverityDetails m_failureModeFindingSeverity;

  FailureModeFindingResolutionRateDetails m_failureModeFindingResolutionRate;

  TestRunSuccessRateDetails m_testRunSuccessRate;
  bool m_failureModeFindingSeverityHasBeenSet = false;
  bool m_failureModeFindingResolutionRateHasBeenSet = false;
  bool m_testRunSuccessRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
