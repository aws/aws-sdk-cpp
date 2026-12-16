/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/MaxRulesUpdateStatusCode.h>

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
 * <p>Describes the status and requested value of an update to the maximum number
 * of inbound or outbound rules (<code>MaxRules</code>) for a security
 * group.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/MaxRulesUpdate">AWS
 * API Reference</a></p>
 */
class MaxRulesUpdate {
 public:
  AWS_EC2_API MaxRulesUpdate() = default;
  AWS_EC2_API MaxRulesUpdate(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API MaxRulesUpdate& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The requested <code>MaxRules</code> value. This value isn't present if the
   * update removes <code>MaxRules</code> from the security group, or if you set
   * <code>MaxRules</code> when you created the security group.</p>
   */
  inline int GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(int value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline MaxRulesUpdate& WithValue(int value) {
    SetValue(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the update can be one of the following:</p> <ul> <li> <p>
   * <code>modify-in-progress</code>: The update is in progress.</p> </li> <li> <p>
   * <code>modify-complete</code>: The update succeeded.</p> </li> <li> <p>
   * <code>modify-failed</code>: The update failed. For the reason, see
   * <code>message</code>.</p> </li> </ul>
   */
  inline MaxRulesUpdateStatusCode GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(MaxRulesUpdateStatusCode value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline MaxRulesUpdate& WithStatus(MaxRulesUpdateStatusCode value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the update failed. This value is present only if the status
   * is <code>modify-failed</code>.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  MaxRulesUpdate& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  int m_value{0};

  MaxRulesUpdateStatusCode m_status{MaxRulesUpdateStatusCode::NOT_SET};

  Aws::String m_message;
  bool m_valueHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
