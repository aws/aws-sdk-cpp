/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/Timespec.h>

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
 * <p>Specifies a point in a source cluster's history, either as a timestamp to
 * millisecond precision or as a <code>Timespec</code> to nanosecond precision.
 * Specify exactly one.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/PointInTimeTarget">AWS
 * API Reference</a></p>
 */
class PointInTimeTarget {
 public:
  AWS_DSQL_API PointInTimeTarget() = default;
  AWS_DSQL_API PointInTimeTarget(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API PointInTimeTarget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The point in time, to millisecond precision.</p>
   */
  inline const Aws::Utils::DateTime& GetTimestamp() const { return m_timestamp; }
  inline bool TimestampHasBeenSet() const { return m_timestampHasBeenSet; }
  template <typename TimestampT = Aws::Utils::DateTime>
  void SetTimestamp(TimestampT&& value) {
    m_timestampHasBeenSet = true;
    m_timestamp = std::forward<TimestampT>(value);
  }
  template <typename TimestampT = Aws::Utils::DateTime>
  PointInTimeTarget& WithTimestamp(TimestampT&& value) {
    SetTimestamp(std::forward<TimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point in time, to nanosecond precision.</p>
   */
  inline const Timespec& GetTimespec() const { return m_timespec; }
  inline bool TimespecHasBeenSet() const { return m_timespecHasBeenSet; }
  template <typename TimespecT = Timespec>
  void SetTimespec(TimespecT&& value) {
    m_timespecHasBeenSet = true;
    m_timespec = std::forward<TimespecT>(value);
  }
  template <typename TimespecT = Timespec>
  PointInTimeTarget& WithTimespec(TimespecT&& value) {
    SetTimespec(std::forward<TimespecT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_timestamp{};

  Timespec m_timespec;
  bool m_timestampHasBeenSet = false;
  bool m_timespecHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
