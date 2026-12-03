/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STS_EXPORTS.h>
#include <aws/sts/model/InvalidAttestationDocumentReason.h>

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
 * <p>Amazon Web Services STS can't use the attestation document in the request.
 * The <code>reason</code> member says why. Correct the attestation document and
 * then retry the request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/InvalidAttestationDocumentException">AWS
 * API Reference</a></p>
 */
class InvalidAttestationDocumentException {
 public:
  AWS_STS_API InvalidAttestationDocumentException() = default;
  AWS_STS_API InvalidAttestationDocumentException(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_STS_API InvalidAttestationDocumentException& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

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
  InvalidAttestationDocumentException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why Amazon Web Services STS can't use the attestation document. The value is
   * one of the following:</p> <ul> <li> <p> <code>providerNotFound</code> – Amazon
   * Web Services STS has no attestation rules for the calling service, so the
   * calling service can't attest workloads.</p> </li> <li> <p>
   * <code>cannotParse</code> – The document is empty or isn't a single JSON
   * object.</p> </li> <li> <p> <code>tooLarge</code> – The document is longer than
   * 2,048 characters. This reason is also returned when the context assertion built
   * from the document is too large to pass to <code>AssumeRole</code>.</p> </li>
   * <li> <p> <code>invalidKey</code> – A key isn't in a valid format.</p> </li> <li>
   * <p> <code>unexpectedAttestation</code> – The document contains a key that the
   * calling service can't attest.</p> </li> <li> <p> <code>invalidValue</code> – The
   * document has no keys, or a value is empty, isn't of the type that the key
   * expects, or contains characters that aren't allowed.</p> </li> <li> <p>
   * <code>duplicateKey</code> – Two keys are the same when you ignore case. This
   * reason is also returned when the document repeats a key that the workload
   * identity template uses.</p> </li> <li> <p>
   * <code>unresolvedTemplateVariable</code> – The workload identity template uses an
   * attested value that the document doesn't contain.</p> </li> </ul>
   */
  inline InvalidAttestationDocumentReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(InvalidAttestationDocumentReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline InvalidAttestationDocumentException& WithReason(InvalidAttestationDocumentReason value) {
    SetReason(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  InvalidAttestationDocumentReason m_reason{InvalidAttestationDocumentReason::NOT_SET};
  bool m_messageHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
