/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>Describes a range of ports for a secondary network ACL entry.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclEntryPortRangeRequest">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclEntryPortRangeRequest {
 public:
  AWS_EC2_API SecondaryNetworkAclEntryPortRangeRequest() = default;
  AWS_EC2_API SecondaryNetworkAclEntryPortRangeRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclEntryPortRangeRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The first port in the range. Valid values are from 0 to 65535. The value must
   * be less than or equal to <code>To</code>.</p>
   */
  inline int GetFrom() const { return m_from; }
  inline bool FromHasBeenSet() const { return m_fromHasBeenSet; }
  inline void SetFrom(int value) {
    m_fromHasBeenSet = true;
    m_from = value;
  }
  inline SecondaryNetworkAclEntryPortRangeRequest& WithFrom(int value) {
    SetFrom(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The last port in the range. Valid values are from 0 to 65535.</p>
   */
  inline int GetTo() const { return m_to; }
  inline bool ToHasBeenSet() const { return m_toHasBeenSet; }
  inline void SetTo(int value) {
    m_toHasBeenSet = true;
    m_to = value;
  }
  inline SecondaryNetworkAclEntryPortRangeRequest& WithTo(int value) {
    SetTo(value);
    return *this;
  }
  ///@}
 private:
  int m_from{0};

  int m_to{0};
  bool m_fromHasBeenSet = false;
  bool m_toHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
