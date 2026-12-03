/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/rds/RDS_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {

/**
 * <p>Specifies the capacity settings of a branch: its maximum capacity in Aurora
 * capacity units (ACUs), and how long it can be idle before it pauses. The minimum
 * capacity of a branch is always 0 ACUs.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/BranchScalingConfiguration">AWS
 * API Reference</a></p>
 */
class BranchScalingConfiguration {
 public:
  AWS_RDS_API BranchScalingConfiguration() = default;
  AWS_RDS_API BranchScalingConfiguration(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API BranchScalingConfiguration& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The maximum capacity of the branch, in Aurora capacity units (ACUs).</p>
   * <p>Default: 16</p> <p>The following constraints apply to this parameter:</p>
   * <ul> <li> <p>Must be a value from 1 to 64, in steps of 0.5.</p> </li> <li>
   * <p>For a free plan account, must be a value from 1 to 4. The default is 4.</p>
   * </li> </ul>
   */
  inline double GetMaxCapacity() const { return m_maxCapacity; }
  inline bool MaxCapacityHasBeenSet() const { return m_maxCapacityHasBeenSet; }
  inline void SetMaxCapacity(double value) {
    m_maxCapacityHasBeenSet = true;
    m_maxCapacity = value;
  }
  inline BranchScalingConfiguration& WithMaxCapacity(double value) {
    SetMaxCapacity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of seconds the branch can be idle before it pauses.</p>
   * <p>Default: 300 (5 minutes)</p> <p>Constraints: Must be a value from 300 (5
   * minutes) to 86400 (24 hours).</p>
   */
  inline int GetSecondsUntilAutoPause() const { return m_secondsUntilAutoPause; }
  inline bool SecondsUntilAutoPauseHasBeenSet() const { return m_secondsUntilAutoPauseHasBeenSet; }
  inline void SetSecondsUntilAutoPause(int value) {
    m_secondsUntilAutoPauseHasBeenSet = true;
    m_secondsUntilAutoPause = value;
  }
  inline BranchScalingConfiguration& WithSecondsUntilAutoPause(int value) {
    SetSecondsUntilAutoPause(value);
    return *this;
  }
  ///@}
 private:
  double m_maxCapacity{0.0};

  int m_secondsUntilAutoPause{0};
  bool m_maxCapacityHasBeenSet = false;
  bool m_secondsUntilAutoPauseHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
