/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SyncFrequency.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>How often AWS Context re-syncs metadata from a third-party source. Applies to
 * DATABRICKS and SNOWFLAKE. For GLUE_DATA_CATALOG and BEDROCK_KNOWLEDGE_BASE,
 * which are event-driven, it fails with ValidationException. Specify exactly one
 * member: a fixed cadence or an exact cron expression.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SyncSchedule">AWS
 * API Reference</a></p>
 */
class SyncSchedule {
 public:
  AWS_CONTEXT_API SyncSchedule() = default;
  AWS_CONTEXT_API SyncSchedule(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SyncSchedule& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>How often catalog synchronization runs. AWS Glue determines the schedule's
   * start time. Valid values:</p> <ul> <li> <p> <code>HOURLY</code> - Every 60
   * minutes.</p> </li> <li> <p> <code>DAILY</code> - Every 1,440 minutes.</p> </li>
   * <li> <p> <code>WEEKLY</code> - Not supported. You can save this value on a
   * connection created with <code>publish</code> set to <code>false</code>, but
   * publishing the connection with this value returns
   * <code>ValidationException</code>.</p> </li> <li> <p> <code>MONTHLY</code> - Not
   * supported. You can save this value on a connection created with
   * <code>publish</code> set to <code>false</code>, but publishing the connection
   * with this value returns <code>ValidationException</code>.</p> </li> </ul>
   */
  inline SyncFrequency GetFrequency() const { return m_frequency; }
  inline bool FrequencyHasBeenSet() const { return m_frequencyHasBeenSet; }
  inline void SetFrequency(SyncFrequency value) {
    m_frequencyHasBeenSet = true;
    m_frequency = value;
  }
  inline SyncSchedule& WithFrequency(SyncFrequency value) {
    SetFrequency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Not supported. Catalog synchronization doesn't support cron schedules, so
   * publishing a connection with this member returns
   * <code>ValidationException</code>. Use <code>frequency</code> instead.</p>
   */
  inline const Aws::String& GetCronExpression() const { return m_cronExpression; }
  inline bool CronExpressionHasBeenSet() const { return m_cronExpressionHasBeenSet; }
  template <typename CronExpressionT = Aws::String>
  void SetCronExpression(CronExpressionT&& value) {
    m_cronExpressionHasBeenSet = true;
    m_cronExpression = std::forward<CronExpressionT>(value);
  }
  template <typename CronExpressionT = Aws::String>
  SyncSchedule& WithCronExpression(CronExpressionT&& value) {
    SetCronExpression(std::forward<CronExpressionT>(value));
    return *this;
  }
  ///@}
 private:
  SyncFrequency m_frequency{SyncFrequency::NOT_SET};

  Aws::String m_cronExpression;
  bool m_frequencyHasBeenSet = false;
  bool m_cronExpressionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
