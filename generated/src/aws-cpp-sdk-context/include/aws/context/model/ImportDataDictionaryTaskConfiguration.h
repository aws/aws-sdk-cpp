/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/InputDocument.h>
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
 * <p>Documents of type CSV, JSON, YAML, or MARKDOWN.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ImportDataDictionaryTaskConfiguration">AWS
 * API Reference</a></p>
 */
class ImportDataDictionaryTaskConfiguration {
 public:
  AWS_CONTEXT_API ImportDataDictionaryTaskConfiguration() = default;
  AWS_CONTEXT_API ImportDataDictionaryTaskConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ImportDataDictionaryTaskConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The documents to import the data dictionary from, sent inline: 1–10 documents
   * of type <code>CSV</code>, <code>JSON</code>, <code>YAML</code>, or
   * <code>MARKDOWN</code>, with at most 10,485,760 bytes (10 MiB) of content in
   * total.</p>
   */
  inline const Aws::Vector<InputDocument>& GetDocuments() const { return m_documents; }
  inline bool DocumentsHasBeenSet() const { return m_documentsHasBeenSet; }
  template <typename DocumentsT = Aws::Vector<InputDocument>>
  void SetDocuments(DocumentsT&& value) {
    m_documentsHasBeenSet = true;
    m_documents = std::forward<DocumentsT>(value);
  }
  template <typename DocumentsT = Aws::Vector<InputDocument>>
  ImportDataDictionaryTaskConfiguration& WithDocuments(DocumentsT&& value) {
    SetDocuments(std::forward<DocumentsT>(value));
    return *this;
  }
  template <typename DocumentsT = InputDocument>
  ImportDataDictionaryTaskConfiguration& AddDocuments(DocumentsT&& value) {
    m_documentsHasBeenSet = true;
    m_documents.emplace_back(std::forward<DocumentsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<InputDocument> m_documents;
  bool m_documentsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
