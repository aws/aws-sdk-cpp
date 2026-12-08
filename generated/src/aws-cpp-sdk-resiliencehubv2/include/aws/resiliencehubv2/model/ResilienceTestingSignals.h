/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/TestRunSuccessRateSignal.h>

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
 * <p>Contains the settings of the signals that use resilience test
 * results.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/ResilienceTestingSignals">AWS
 * API Reference</a></p>
 */
class ResilienceTestingSignals {
 public:
  AWS_RESILIENCEHUBV2_API ResilienceTestingSignals() = default;
  AWS_RESILIENCEHUBV2_API ResilienceTestingSignals(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API ResilienceTestingSignals& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The settings of the test run success rate signal.</p>
   */
  inline const TestRunSuccessRateSignal& GetTestRunSuccessRate() const { return m_testRunSuccessRate; }
  inline bool TestRunSuccessRateHasBeenSet() const { return m_testRunSuccessRateHasBeenSet; }
  template <typename TestRunSuccessRateT = TestRunSuccessRateSignal>
  void SetTestRunSuccessRate(TestRunSuccessRateT&& value) {
    m_testRunSuccessRateHasBeenSet = true;
    m_testRunSuccessRate = std::forward<TestRunSuccessRateT>(value);
  }
  template <typename TestRunSuccessRateT = TestRunSuccessRateSignal>
  ResilienceTestingSignals& WithTestRunSuccessRate(TestRunSuccessRateT&& value) {
    SetTestRunSuccessRate(std::forward<TestRunSuccessRateT>(value));
    return *this;
  }
  ///@}
 private:
  TestRunSuccessRateSignal m_testRunSuccessRate;
  bool m_testRunSuccessRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
