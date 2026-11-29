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
 * <p>Describes the ICMP type and code that a secondary network ACL entry applies
 * to.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclEntryIcmpTypeCode">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclEntryIcmpTypeCode {
 public:
  AWS_EC2_API SecondaryNetworkAclEntryIcmpTypeCode() = default;
  AWS_EC2_API SecondaryNetworkAclEntryIcmpTypeCode(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclEntryIcmpTypeCode& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ICMP code. <code>-1</code> indicates all codes for the ICMP type.</p>
   */
  inline int GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(int value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline SecondaryNetworkAclEntryIcmpTypeCode& WithCode(int value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ICMP type. <code>-1</code> indicates all types.</p>
   */
  inline int GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(int value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline SecondaryNetworkAclEntryIcmpTypeCode& WithType(int value) {
    SetType(value);
    return *this;
  }
  ///@}
 private:
  int m_code{0};

  int m_type{0};
  bool m_codeHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
