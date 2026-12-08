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
 * <p>Contains the data behind the failure mode finding severity
 * signal.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/FailureModeFindingSeverityDetails">AWS
 * API Reference</a></p>
 */
class FailureModeFindingSeverityDetails {
 public:
  AWS_RESILIENCEHUBV2_API FailureModeFindingSeverityDetails() = default;
  AWS_RESILIENCEHUBV2_API FailureModeFindingSeverityDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API FailureModeFindingSeverityDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of open high severity findings.</p>
   */
  inline int GetOpenHighFindingCount() const { return m_openHighFindingCount; }
  inline bool OpenHighFindingCountHasBeenSet() const { return m_openHighFindingCountHasBeenSet; }
  inline void SetOpenHighFindingCount(int value) {
    m_openHighFindingCountHasBeenSet = true;
    m_openHighFindingCount = value;
  }
  inline FailureModeFindingSeverityDetails& WithOpenHighFindingCount(int value) {
    SetOpenHighFindingCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of open medium severity findings.</p>
   */
  inline int GetOpenMediumFindingCount() const { return m_openMediumFindingCount; }
  inline bool OpenMediumFindingCountHasBeenSet() const { return m_openMediumFindingCountHasBeenSet; }
  inline void SetOpenMediumFindingCount(int value) {
    m_openMediumFindingCountHasBeenSet = true;
    m_openMediumFindingCount = value;
  }
  inline FailureModeFindingSeverityDetails& WithOpenMediumFindingCount(int value) {
    SetOpenMediumFindingCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of open low severity findings.</p>
   */
  inline int GetOpenLowFindingCount() const { return m_openLowFindingCount; }
  inline bool OpenLowFindingCountHasBeenSet() const { return m_openLowFindingCountHasBeenSet; }
  inline void SetOpenLowFindingCount(int value) {
    m_openLowFindingCountHasBeenSet = true;
    m_openLowFindingCount = value;
  }
  inline FailureModeFindingSeverityDetails& WithOpenLowFindingCount(int value) {
    SetOpenLowFindingCount(value);
    return *this;
  }
  ///@}
 private:
  int m_openHighFindingCount{0};

  int m_openMediumFindingCount{0};

  int m_openLowFindingCount{0};
  bool m_openHighFindingCountHasBeenSet = false;
  bool m_openMediumFindingCountHasBeenSet = false;
  bool m_openLowFindingCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
