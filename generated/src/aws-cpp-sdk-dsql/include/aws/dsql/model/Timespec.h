/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/dsql/DSQL_EXPORTS.h>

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
 * <p>Specifies a point in time to nanosecond precision, as a number of whole
 * seconds since the Unix epoch (1970-01-01T00:00:00Z) plus a number of nanoseconds
 * within that second. Use it when you need finer precision than a
 * timestamp.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/Timespec">AWS API
 * Reference</a></p>
 */
class Timespec {
 public:
  AWS_DSQL_API Timespec() = default;
  AWS_DSQL_API Timespec(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Timespec& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of whole seconds since the Unix epoch (1970-01-01T00:00:00Z). The
   * maximum value is 9999-12-31T23:59:59Z.</p>
   */
  inline long long GetSeconds() const { return m_seconds; }
  inline bool SecondsHasBeenSet() const { return m_secondsHasBeenSet; }
  inline void SetSeconds(long long value) {
    m_secondsHasBeenSet = true;
    m_seconds = value;
  }
  inline Timespec& WithSeconds(long long value) {
    SetSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of nanoseconds after <code>seconds</code>. The default is 0.</p>
   */
  inline int GetNanoseconds() const { return m_nanoseconds; }
  inline bool NanosecondsHasBeenSet() const { return m_nanosecondsHasBeenSet; }
  inline void SetNanoseconds(int value) {
    m_nanosecondsHasBeenSet = true;
    m_nanoseconds = value;
  }
  inline Timespec& WithNanoseconds(int value) {
    SetNanoseconds(value);
    return *this;
  }
  ///@}
 private:
  long long m_seconds{0};

  int m_nanoseconds{0};
  bool m_secondsHasBeenSet = false;
  bool m_nanosecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
