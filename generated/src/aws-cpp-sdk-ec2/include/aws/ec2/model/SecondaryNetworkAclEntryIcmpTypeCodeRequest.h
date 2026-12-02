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
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/SecondaryNetworkAclEntryIcmpTypeCodeRequest">AWS
 * API Reference</a></p>
 */
class SecondaryNetworkAclEntryIcmpTypeCodeRequest {
 public:
  AWS_EC2_API SecondaryNetworkAclEntryIcmpTypeCodeRequest() = default;
  AWS_EC2_API SecondaryNetworkAclEntryIcmpTypeCodeRequest(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API SecondaryNetworkAclEntryIcmpTypeCodeRequest& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The ICMP code. Specify <code>-1</code> for all codes for the ICMP type, or a
   * code from 0 to 255. <code>Code</code> is required when you specify
   * <code>IcmpTypeCode</code>.</p>
   */
  inline int GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  inline void SetCode(int value) {
    m_codeHasBeenSet = true;
    m_code = value;
  }
  inline SecondaryNetworkAclEntryIcmpTypeCodeRequest& WithCode(int value) {
    SetCode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ICMP type. Specify <code>-1</code> for all types, or a type from 0 to
   * 255. <code>Type</code> is required when you specify
   * <code>IcmpTypeCode</code>.</p>
   */
  inline int GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(int value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline SecondaryNetworkAclEntryIcmpTypeCodeRequest& WithType(int value) {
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
