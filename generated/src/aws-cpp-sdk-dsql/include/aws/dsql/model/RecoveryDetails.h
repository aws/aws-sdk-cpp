/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/dsql/DSQL_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DSQL {
namespace Model {

/**
 * <p>Contains a cluster's point-in-time recovery settings and recovery window. You
 * can recover a cluster to any point from <code>earliestRecoverableTime</code> to
 * the current time. For a <code>DELETING</code> or <code>DELETED</code> cluster,
 * that range ends at <code>deletionTime</code>. After you delete a cluster, you
 * can recover it until <code>recoverableUntil</code>.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/RecoveryDetails">AWS
 * API Reference</a></p>
 */
class RecoveryDetails {
 public:
  AWS_DSQL_API RecoveryDetails() = default;
  AWS_DSQL_API RecoveryDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API RecoveryDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The earliest point in time that you can recover the cluster to. Absent when
   * <code>recoveryPeriodInDays</code> is 0, and absent until the cluster first
   * becomes <code>ACTIVE</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetEarliestRecoverableTime() const { return m_earliestRecoverableTime; }
  inline bool EarliestRecoverableTimeHasBeenSet() const { return m_earliestRecoverableTimeHasBeenSet; }
  template <typename EarliestRecoverableTimeT = Aws::Utils::DateTime>
  void SetEarliestRecoverableTime(EarliestRecoverableTimeT&& value) {
    m_earliestRecoverableTimeHasBeenSet = true;
    m_earliestRecoverableTime = std::forward<EarliestRecoverableTimeT>(value);
  }
  template <typename EarliestRecoverableTimeT = Aws::Utils::DateTime>
  RecoveryDetails& WithEarliestRecoverableTime(EarliestRecoverableTimeT&& value) {
    SetEarliestRecoverableTime(std::forward<EarliestRecoverableTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of days that you can recover the cluster to an earlier point in
   * time. A value of 0 means that the cluster is opted out of point-in-time
   * recovery.</p>
   */
  inline int GetRecoveryPeriodInDays() const { return m_recoveryPeriodInDays; }
  inline bool RecoveryPeriodInDaysHasBeenSet() const { return m_recoveryPeriodInDaysHasBeenSet; }
  inline void SetRecoveryPeriodInDays(int value) {
    m_recoveryPeriodInDaysHasBeenSet = true;
    m_recoveryPeriodInDays = value;
  }
  inline RecoveryDetails& WithRecoveryPeriodInDays(int value) {
    SetRecoveryPeriodInDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time until which you can restore a deleted cluster: its deletion time
   * plus its recovery period. After this time, Aurora DSQL permanently deletes the
   * cluster. Present only when the status is <code>DELETING</code> or
   * <code>DELETED</code> and the cluster can still be recovered.</p>
   */
  inline const Aws::Utils::DateTime& GetRecoverableUntil() const { return m_recoverableUntil; }
  inline bool RecoverableUntilHasBeenSet() const { return m_recoverableUntilHasBeenSet; }
  template <typename RecoverableUntilT = Aws::Utils::DateTime>
  void SetRecoverableUntil(RecoverableUntilT&& value) {
    m_recoverableUntilHasBeenSet = true;
    m_recoverableUntil = std::forward<RecoverableUntilT>(value);
  }
  template <typename RecoverableUntilT = Aws::Utils::DateTime>
  RecoveryDetails& WithRecoverableUntil(RecoverableUntilT&& value) {
    SetRecoverableUntil(std::forward<RecoverableUntilT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_earliestRecoverableTime{};

  int m_recoveryPeriodInDays{0};

  Aws::Utils::DateTime m_recoverableUntil{};
  bool m_earliestRecoverableTimeHasBeenSet = false;
  bool m_recoveryPeriodInDaysHasBeenSet = false;
  bool m_recoverableUntilHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
