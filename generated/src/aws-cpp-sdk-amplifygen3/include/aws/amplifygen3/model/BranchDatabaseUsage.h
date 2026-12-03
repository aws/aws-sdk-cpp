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
 * <p>The usage of a branch's database, sampled once per sampling window of a few
 * minutes. Sampling stops while the backend is paused. A member is absent when its
 * value isn't reported.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/BranchDatabaseUsage">AWS
 * API Reference</a></p>
 */
class BranchDatabaseUsage {
 public:
  AWS_AMPLIFYGEN3_API BranchDatabaseUsage() = default;
  AWS_AMPLIFYGEN3_API BranchDatabaseUsage(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API BranchDatabaseUsage& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The size of the database, in bytes. The database's storage limit applies to
   * this size.</p>
   */
  inline long long GetStorageBytes() const { return m_storageBytes; }
  inline bool StorageBytesHasBeenSet() const { return m_storageBytesHasBeenSet; }
  inline void SetStorageBytes(long long value) {
    m_storageBytesHasBeenSet = true;
    m_storageBytes = value;
  }
  inline BranchDatabaseUsage& WithStorageBytes(long long value) {
    SetStorageBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of sessions, including idle sessions, that were connected to the
   * database at the time of SampledAt.</p>
   */
  inline int GetConnections() const { return m_connections; }
  inline bool ConnectionsHasBeenSet() const { return m_connectionsHasBeenSet; }
  inline void SetConnections(int value) {
    m_connectionsHasBeenSet = true;
    m_connections = value;
  }
  inline BranchDatabaseUsage& WithConnections(int value) {
    SetConnections(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end of the most recent sampling window in which the database was used,
   * either by a new connection or by load on an existing connection. The value is in
   * ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUsedAt() const { return m_lastUsedAt; }
  inline bool LastUsedAtHasBeenSet() const { return m_lastUsedAtHasBeenSet; }
  template <typename LastUsedAtT = Aws::Utils::DateTime>
  void SetLastUsedAt(LastUsedAtT&& value) {
    m_lastUsedAtHasBeenSet = true;
    m_lastUsedAt = std::forward<LastUsedAtT>(value);
  }
  template <typename LastUsedAtT = Aws::Utils::DateTime>
  BranchDatabaseUsage& WithLastUsedAt(LastUsedAtT&& value) {
    SetLastUsedAt(std::forward<LastUsedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end of the most recent sampling window in which one of these values
   * changed. For a branch with steady usage, this time can be old even though the
   * values are current. The value is in ISO-8601 format.</p>
   */
  inline const Aws::Utils::DateTime& GetSampledAt() const { return m_sampledAt; }
  inline bool SampledAtHasBeenSet() const { return m_sampledAtHasBeenSet; }
  template <typename SampledAtT = Aws::Utils::DateTime>
  void SetSampledAt(SampledAtT&& value) {
    m_sampledAtHasBeenSet = true;
    m_sampledAt = std::forward<SampledAtT>(value);
  }
  template <typename SampledAtT = Aws::Utils::DateTime>
  BranchDatabaseUsage& WithSampledAt(SampledAtT&& value) {
    SetSampledAt(std::forward<SampledAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The backend capacity unit hours (BCU-hours) that the branch's database used
   * in the current calendar month (UTC). This value is the branch's share of the
   * backend's MonthlyBackendCapacityUnitHours and is counted the same way. The value
   * is 0 when the database used none this month, resets to 0 at 00:00 UTC on the
   * first day of each month, and lags actual use by about one hour. It is absent
   * when the value can't be read.</p>
   */
  inline double GetMonthlyBackendCapacityUnitHours() const { return m_monthlyBackendCapacityUnitHours; }
  inline bool MonthlyBackendCapacityUnitHoursHasBeenSet() const { return m_monthlyBackendCapacityUnitHoursHasBeenSet; }
  inline void SetMonthlyBackendCapacityUnitHours(double value) {
    m_monthlyBackendCapacityUnitHoursHasBeenSet = true;
    m_monthlyBackendCapacityUnitHours = value;
  }
  inline BranchDatabaseUsage& WithMonthlyBackendCapacityUnitHours(double value) {
    SetMonthlyBackendCapacityUnitHours(value);
    return *this;
  }
  ///@}
 private:
  long long m_storageBytes{0};

  int m_connections{0};

  Aws::Utils::DateTime m_lastUsedAt{};

  Aws::Utils::DateTime m_sampledAt{};

  double m_monthlyBackendCapacityUnitHours{0.0};
  bool m_storageBytesHasBeenSet = false;
  bool m_connectionsHasBeenSet = false;
  bool m_lastUsedAtHasBeenSet = false;
  bool m_sampledAtHasBeenSet = false;
  bool m_monthlyBackendCapacityUnitHoursHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
