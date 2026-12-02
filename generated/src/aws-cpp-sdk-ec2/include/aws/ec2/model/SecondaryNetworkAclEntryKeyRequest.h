/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/SecondaryNetworkAclEntryDirection.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>Describes the direction and rule number that identify an entry in a secondary
 * network ACL.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclEntryKeyRequest">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclEntryKeyRequest {
 public:
  AWS_EC2_API SecondaryNetworkAclEntryKeyRequest() = default;
  AWS_EC2_API SecondaryNetworkAclEntryKeyRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclEntryKeyRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The direction of traffic that the entry applies to.</p>
   */
  inline SecondaryNetworkAclEntryDirection GetDirection() const { return m_direction; }
  inline bool DirectionHasBeenSet() const { return m_directionHasBeenSet; }
  inline void SetDirection(SecondaryNetworkAclEntryDirection value) {
    m_directionHasBeenSet = true;
    m_direction = value;
  }
  inline SecondaryNetworkAclEntryKeyRequest& WithDirection(SecondaryNetworkAclEntryDirection value) {
    SetDirection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The rule number of the entry.</p> <p>Constraints: Positive integer from 1 to
   * 32766.</p>
   */
  inline int GetRuleNumber() const { return m_ruleNumber; }
  inline bool RuleNumberHasBeenSet() const { return m_ruleNumberHasBeenSet; }
  inline void SetRuleNumber(int value) {
    m_ruleNumberHasBeenSet = true;
    m_ruleNumber = value;
  }
  inline SecondaryNetworkAclEntryKeyRequest& WithRuleNumber(int value) {
    SetRuleNumber(value);
    return *this;
  }
  ///@}
 private:
  SecondaryNetworkAclEntryDirection m_direction{SecondaryNetworkAclEntryDirection::NOT_SET};

  int m_ruleNumber{0};
  bool m_directionHasBeenSet = false;
  bool m_ruleNumberHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
