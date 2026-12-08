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
 * <p>Contains the data behind the failure mode finding resolution rate
 * signal.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/FailureModeFindingResolutionRateDetails">AWS
 * API Reference</a></p>
 */
class FailureModeFindingResolutionRateDetails {
 public:
  AWS_RESILIENCEHUBV2_API FailureModeFindingResolutionRateDetails() = default;
  AWS_RESILIENCEHUBV2_API FailureModeFindingResolutionRateDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API FailureModeFindingResolutionRateDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of resolved findings that the signal counted.</p>
   */
  inline int GetResolvedFindingCount() const { return m_resolvedFindingCount; }
  inline bool ResolvedFindingCountHasBeenSet() const { return m_resolvedFindingCountHasBeenSet; }
  inline void SetResolvedFindingCount(int value) {
    m_resolvedFindingCountHasBeenSet = true;
    m_resolvedFindingCount = value;
  }
  inline FailureModeFindingResolutionRateDetails& WithResolvedFindingCount(int value) {
    SetResolvedFindingCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of days that your team took to resolve those findings.</p>
   */
  inline int GetTotalResolutionDays() const { return m_totalResolutionDays; }
  inline bool TotalResolutionDaysHasBeenSet() const { return m_totalResolutionDaysHasBeenSet; }
  inline void SetTotalResolutionDays(int value) {
    m_totalResolutionDaysHasBeenSet = true;
    m_totalResolutionDays = value;
  }
  inline FailureModeFindingResolutionRateDetails& WithTotalResolutionDays(int value) {
    SetTotalResolutionDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of open findings that the signal counted.</p>
   */
  inline int GetOpenFindingCount() const { return m_openFindingCount; }
  inline bool OpenFindingCountHasBeenSet() const { return m_openFindingCountHasBeenSet; }
  inline void SetOpenFindingCount(int value) {
    m_openFindingCountHasBeenSet = true;
    m_openFindingCount = value;
  }
  inline FailureModeFindingResolutionRateDetails& WithOpenFindingCount(int value) {
    SetOpenFindingCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of days that those findings have been open, counted when the
   * score was calculated.</p>
   */
  inline int GetTotalOpenDays() const { return m_totalOpenDays; }
  inline bool TotalOpenDaysHasBeenSet() const { return m_totalOpenDaysHasBeenSet; }
  inline void SetTotalOpenDays(int value) {
    m_totalOpenDaysHasBeenSet = true;
    m_totalOpenDays = value;
  }
  inline FailureModeFindingResolutionRateDetails& WithTotalOpenDays(int value) {
    SetTotalOpenDays(value);
    return *this;
  }
  ///@}
 private:
  int m_resolvedFindingCount{0};

  int m_totalResolutionDays{0};

  int m_openFindingCount{0};

  int m_totalOpenDays{0};
  bool m_resolvedFindingCountHasBeenSet = false;
  bool m_totalResolutionDaysHasBeenSet = false;
  bool m_openFindingCountHasBeenSet = false;
  bool m_totalOpenDaysHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
