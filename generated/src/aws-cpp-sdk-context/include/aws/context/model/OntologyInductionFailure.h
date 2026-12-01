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
 * <p>Details of why an ontology induction is <code>FAILED</code>. Use
 * <code>code</code> to decide how to respond. <code>message</code> is a
 * human-readable description that you shouldn't parse. Both members are always
 * present together.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyInductionFailure">AWS
 * API Reference</a></p>
 */
class OntologyInductionFailure {
 public:
  AWS_CONTEXT_API OntologyInductionFailure() = default;
  AWS_CONTEXT_API OntologyInductionFailure(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyInductionFailure& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A code that identifies why the induction failed. Codes include the
   * following:</p> <ul> <li> <p> <code>INPUT_UNREADABLE</code> - AWS Context
   * couldn't read an uploaded document.</p> </li> <li> <p>
   * <code>TOO_MANY_DOCUMENTS</code> - The request has more documents than one
   * induction accepts.</p> </li> <li> <p> <code>SEED_INVALID</code> - The seed
   * ontology's source document was deleted, is larger than 400,000 bytes, or doesn't
   * parse.</p> </li> <li> <p> <code>FRAGMENT_EMPTY</code> - The induction found
   * nothing to induce in the documents, and there is no seed to start from.</p>
   * </li> <li> <p> <code>FRAGMENT_FAILED</code> - Inducing from a document failed
   * after retries.</p> </li> <li> <p> <code>DOCUMENT_FILTERED</code> - The model
   * that drafts the ontology refused to process a document.</p> </li> <li> <p>
   * <code>MERGE_FAILED</code> - Merging the results from the documents failed after
   * retries.</p> </li> <li> <p> <code>INDUCED_TOO_LARGE</code> - The draft is larger
   * than the maximum size of an ontology.</p> </li> <li> <p>
   * <code>DRAFT_WRITE_FAILED</code> - AWS Context couldn't save the draft.</p> </li>
   * <li> <p> <code>TIMED_OUT</code> - The induction didn't finish within its time
   * limit.</p> </li> <li> <p> <code>RUN_STOPPED</code> - The run stopped before it
   * finished.</p> </li> </ul> <p>If AWS Context rejects the induced draft,
   * <code>code</code> is the code that CreateOntology reports for the same problem
   * (see <code>OntologyIssueCode</code>), for example <code>RDF_PARSE_ERROR</code>
   * or <code>NO_CLASSES</code>.</p> <p>For <code>INPUT_UNREADABLE</code>,
   * <code>TOO_MANY_DOCUMENTS</code>, <code>SEED_INVALID</code>,
   * <code>FRAGMENT_EMPTY</code>, <code>DOCUMENT_FILTERED</code>, and
   * <code>INDUCED_TOO_LARGE</code>, fix the input, and then start a new induction.
   * For the other codes, start a new induction with the same input. New codes can be
   * added, so handle a code that you don't recognize. Use <code>code</code>, not
   * <code>message</code>, to decide how to respond.</p>
   */
  inline const Aws::String& GetCode() const { return m_code; }
  inline bool CodeHasBeenSet() const { return m_codeHasBeenSet; }
  template <typename CodeT = Aws::String>
  void SetCode(CodeT&& value) {
    m_codeHasBeenSet = true;
    m_code = std::forward<CodeT>(value);
  }
  template <typename CodeT = Aws::String>
  OntologyInductionFailure& WithCode(CodeT&& value) {
    SetCode(std::forward<CodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable description of why the induction failed. Use
   * <code>code</code>, not <code>message</code>, to decide how to respond.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  OntologyInductionFailure& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_code;

  Aws::String m_message;
  bool m_codeHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
