/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The usage across all of a backend's branch databases, including branches that
 * were deleted.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/BackendDatabaseUsage">AWS
 * API Reference</a></p>
 */
class BackendDatabaseUsage {
 public:
  AWS_AMPLIFYGEN3_API BackendDatabaseUsage() = default;
  AWS_AMPLIFYGEN3_API BackendDatabaseUsage(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API BackendDatabaseUsage& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The time at which any of the backend's databases was last used, either by a
   * new connection or by load on an existing connection. An open idle connection
   * doesn't count as use. The value lags by a few minutes and is in ISO-8601 format.
   * Absent when it isn't reported.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUsedAt() const { return m_lastUsedAt; }
  inline bool LastUsedAtHasBeenSet() const { return m_lastUsedAtHasBeenSet; }
  template <typename LastUsedAtT = Aws::Utils::DateTime>
  void SetLastUsedAt(LastUsedAtT&& value) {
    m_lastUsedAtHasBeenSet = true;
    m_lastUsedAt = std::forward<LastUsedAtT>(value);
  }
  template <typename LastUsedAtT = Aws::Utils::DateTime>
  BackendDatabaseUsage& WithLastUsedAt(LastUsedAtT&& value) {
    SetLastUsedAt(std::forward<LastUsedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend capacity unit hours (BCU-hours) that the backend's databases used
   * in the current calendar month (UTC), across all branches. The value is 0 when
   * the databases used none this month, resets to 0 at 00:00 UTC on the first day of
   * each month, and lags actual use by about one hour. Only the Basic plan has a
   * per-backend allowance that this value is compared with.</p>
   */
  inline double GetMonthlyBackendCapacityUnitHours() const { return m_monthlyBackendCapacityUnitHours; }
  inline bool MonthlyBackendCapacityUnitHoursHasBeenSet() const { return m_monthlyBackendCapacityUnitHoursHasBeenSet; }
  inline void SetMonthlyBackendCapacityUnitHours(double value) {
    m_monthlyBackendCapacityUnitHoursHasBeenSet = true;
    m_monthlyBackendCapacityUnitHours = value;
  }
  inline BackendDatabaseUsage& WithMonthlyBackendCapacityUnitHours(double value) {
    SetMonthlyBackendCapacityUnitHours(value);
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_lastUsedAt{};

  double m_monthlyBackendCapacityUnitHours{0.0};
  bool m_lastUsedAtHasBeenSet = false;
  bool m_monthlyBackendCapacityUnitHoursHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
