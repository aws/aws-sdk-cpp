/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STS_EXPORTS.h>
#include <aws/sts/model/InvalidWorkloadIdentityConfigurationReason.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace STS {
namespace Model {

/**
 * <p>Amazon Web Services STS can't issue a workload identity context because the
 * workload identity template or workload identity provider has a configuration
 * that Amazon Web Services STS can't use, or that doesn't work with the values in
 * the request. The <code>reason</code> member says why. Ask the administrator of
 * the resource to correct it, and then retry the request.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/InvalidWorkloadIdentityConfigurationException">AWS
 * API Reference</a></p>
 */
class InvalidWorkloadIdentityConfigurationException {
 public:
  AWS_STS_API InvalidWorkloadIdentityConfigurationException() = default;
  AWS_STS_API InvalidWorkloadIdentityConfigurationException(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_STS_API InvalidWorkloadIdentityConfigurationException& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_STS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_STS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{

  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  InvalidWorkloadIdentityConfigurationException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why Amazon Web Services STS can't issue the context. The value is one of the
   * following:</p> <ul> <li> <p> <code>unrenderableTemplate</code> – Amazon Web
   * Services STS can't build a valid workload identifier. For example, the template
   * uses a condition key that isn't available for the request or that has more than
   * one value, a value isn't a valid path segment, or the domain of the workload
   * identity provider isn't a valid trust domain.</p> </li> <li> <p>
   * <code>identifierTooLarge</code> – The workload identifier is longer than 256
   * characters.</p> </li> <li> <p> <code>caseOnlyDuplicateTagKeys</code> – The
   * template has tag keys that differ only in case.</p> </li> <li> <p>
   * <code>unsupportedTagKeyCharacters</code> – A tag key on the template contains a
   * character that Amazon Web Services STS doesn't support.</p> </li> </ul>
   */
  inline InvalidWorkloadIdentityConfigurationReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(InvalidWorkloadIdentityConfigurationReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline InvalidWorkloadIdentityConfigurationException& WithReason(InvalidWorkloadIdentityConfigurationReason value) {
    SetReason(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  InvalidWorkloadIdentityConfigurationReason m_reason{InvalidWorkloadIdentityConfigurationReason::NOT_SET};
  bool m_messageHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
