/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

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
 * <p>Contains the data behind the test run success rate signal.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/TestRunSuccessRateDetails">AWS
 * API Reference</a></p>
 */
class TestRunSuccessRateDetails {
 public:
  AWS_RESILIENCEHUBV2_API TestRunSuccessRateDetails() = default;
  AWS_RESILIENCEHUBV2_API TestRunSuccessRateDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API TestRunSuccessRateDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of recommended test templates whose latest run passed or
   * failed.</p>
   */
  inline int GetTotalTestRunCount() const { return m_totalTestRunCount; }
  inline bool TotalTestRunCountHasBeenSet() const { return m_totalTestRunCountHasBeenSet; }
  inline void SetTotalTestRunCount(int value) {
    m_totalTestRunCountHasBeenSet = true;
    m_totalTestRunCount = value;
  }
  inline TestRunSuccessRateDetails& WithTotalTestRunCount(int value) {
    SetTotalTestRunCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of recommended test templates whose latest run passed.</p>
   */
  inline int GetPassedTestRunCount() const { return m_passedTestRunCount; }
  inline bool PassedTestRunCountHasBeenSet() const { return m_passedTestRunCountHasBeenSet; }
  inline void SetPassedTestRunCount(int value) {
    m_passedTestRunCountHasBeenSet = true;
    m_passedTestRunCount = value;
  }
  inline TestRunSuccessRateDetails& WithPassedTestRunCount(int value) {
    SetPassedTestRunCount(value);
    return *this;
  }
  ///@}
 private:
  int m_totalTestRunCount{0};

  int m_passedTestRunCount{0};
  bool m_totalTestRunCountHasBeenSet = false;
  bool m_passedTestRunCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
