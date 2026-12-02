/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyInductionDocumentSummary.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>What an induction was started from, as recorded, for starting the same
 * induction again. Never carries document content.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyInductionInputConfigSummary">AWS
 * API Reference</a></p>
 */
class OntologyInductionInputConfigSummary {
 public:
  AWS_CONTEXT_API OntologyInductionInputConfigSummary() = default;
  AWS_CONTEXT_API OntologyInductionInputConfigSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyInductionInputConfigSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The documents uploaded in the request, in the order given.</p>
   */
  inline const Aws::Vector<OntologyInductionDocumentSummary>& GetDocuments() const { return m_documents; }
  inline bool DocumentsHasBeenSet() const { return m_documentsHasBeenSet; }
  template <typename DocumentsT = Aws::Vector<OntologyInductionDocumentSummary>>
  void SetDocuments(DocumentsT&& value) {
    m_documentsHasBeenSet = true;
    m_documents = std::forward<DocumentsT>(value);
  }
  template <typename DocumentsT = Aws::Vector<OntologyInductionDocumentSummary>>
  OntologyInductionInputConfigSummary& WithDocuments(DocumentsT&& value) {
    SetDocuments(std::forward<DocumentsT>(value));
    return *this;
  }
  template <typename DocumentsT = OntologyInductionDocumentSummary>
  OntologyInductionInputConfigSummary& AddDocuments(DocumentsT&& value) {
    m_documentsHasBeenSet = true;
    m_documents.emplace_back(std::forward<DocumentsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<OntologyInductionDocumentSummary> m_documents;
  bool m_documentsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
