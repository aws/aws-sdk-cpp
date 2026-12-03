/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>One reason an uploaded ontology was rejected, or a non-fatal warning about a
 * construct that could not be fully represented in the derived template, also in
 * the draft of an induced ontology.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyValidationIssue">AWS
 * API Reference</a></p>
 */
class OntologyValidationIssue {
 public:
  AWS_CONTEXT_API OntologyValidationIssue() = default;
  AWS_CONTEXT_API OntologyValidationIssue(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyValidationIssue& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A code that identifies the issue, such as <code>RDF_PARSE_ERROR</code> or
   * <code>UNMAPPABLE_CLASS</code>. New codes can be added, so handle a code that you
   * don't recognize.</p>
   */
  inline const Aws::String& GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  template <typename CodeT = Aws::String>
  void SetCode(CodeT&& value) {
    m_codeHasBeenSet = true;
    m_code = std::forward<CodeT>(value);
  }
  template <typename CodeT = Aws::String>
  OntologyValidationIssue& WithCode(CodeT&& value) {
    SetCode(std::forward<CodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of the issue.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  OntologyValidationIssue& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>1-based line in the uploaded source, when the failure is attributable to a
   * specific triple.</p>
   */
  inline int64_t GetLine() const { return m_line; }
  inline bool LineHasBeenSet() const { return m_lineHasBeenSet; }
  inline void SetLine(int64_t value) {
    m_lineHasBeenSet = true;
    m_line = value;
  }
  inline OntologyValidationIssue& WithLine(int64_t value) {
    SetLine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the issue is about, when attributable. From an ontology operation, such
   * as GetOntology: the offending subject/predicate IRI. In the draft of an induced
   * ontology, the IRI of a term.</p>
   */
  inline const Aws::String& GetSubject() const { return m_subject; }
  inline bool SubjectHasBeenSet() const { return m_subjectHasBeenSet; }
  template <typename SubjectT = Aws::String>
  void SetSubject(SubjectT&& value) {
    m_subjectHasBeenSet = true;
    m_subject = std::forward<SubjectT>(value);
  }
  template <typename SubjectT = Aws::String>
  OntologyValidationIssue& WithSubject(SubjectT&& value) {
    SetSubject(std::forward<SubjectT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_code;

  Aws::String m_message;

  int64_t m_line{0};

  Aws::String m_subject;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
  bool m_lineHasBeenSet = false;
  bool m_subjectHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
