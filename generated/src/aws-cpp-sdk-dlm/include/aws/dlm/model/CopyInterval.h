/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/dlm/DLM_EXPORTS.h>
#include <aws/dlm/model/CopyIntervalUnitValues.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DLM {
namespace Model {

/**
 * <p> <b>[MultiAvailabilityZone policies only]</b> Specifies the interval at which
 * the policy copies snapshots to the destination Regions.</p><p><h3>See Also:</h3>
 * <a href="http://docs.aws.amazon.com/goto/WebAPI/dlm-2018-01-12/CopyInterval">AWS
 * API Reference</a></p>
 */
class CopyInterval {
 public:
  AWS_DLM_API CopyInterval() = default;
  AWS_DLM_API CopyInterval(Aws::Utils::Json::JsonView jsonValue);
  AWS_DLM_API CopyInterval& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DLM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The interval between copies, in the unit that you specify for
   * <code>IntervalUnit</code>.</p>
   */
  inline int GetInterval() const { return m_interval; }
  inline bool IntervalHasBeenSet() const { return m_intervalHasBeenSet; }
  inline void SetInterval(int value) {
    m_intervalHasBeenSet = true;
    m_interval = value;
  }
  inline CopyInterval& WithInterval(int value) {
    SetInterval(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit of time for the copy interval.</p> <ul> <li> <p> <code>HOURS</code>;
   * The interval is specified in hours.</p> </li> <li> <p> <code>DAYS</code>; The
   * interval is specified in days.</p> </li> </ul>
   */
  inline CopyIntervalUnitValues GetIntervalUnit() const { return m_intervalUnit; }
  inline bool IntervalUnitHasBeenSet() const { return m_intervalUnitHasBeenSet; }
  inline void SetIntervalUnit(CopyIntervalUnitValues value) {
    m_intervalUnitHasBeenSet = true;
    m_intervalUnit = value;
  }
  inline CopyInterval& WithIntervalUnit(CopyIntervalUnitValues value) {
    SetIntervalUnit(value);
    return *this;
  }
  ///@}
 private:
  int m_interval{0};

  CopyIntervalUnitValues m_intervalUnit{CopyIntervalUnitValues::NOT_SET};
  bool m_intervalHasBeenSet = false;
  bool m_intervalUnitHasBeenSet = false;
};

}  // namespace Model
}  // namespace DLM
}  // namespace Aws
