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
 * <p>Documents of type SQL, CSV, JSON, or TXT.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ImportVerifiedQueriesTaskConfiguration">AWS
 * API Reference</a></p>
 */
class ImportVerifiedQueriesTaskConfiguration {
 public:
  AWS_CONTEXT_API ImportVerifiedQueriesTaskConfiguration() = default;
  AWS_CONTEXT_API ImportVerifiedQueriesTaskConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ImportVerifiedQueriesTaskConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The documents to import the verified queries from, sent inline: 1–10
   * documents of type <code>SQL</code>, <code>CSV</code>, <code>JSON</code>, or
   * <code>TXT</code>, with at most 10,485,760 bytes (10 MiB) of content in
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
  ImportVerifiedQueriesTaskConfiguration& WithDocuments(DocumentsT&& value) {
    SetDocuments(std::forward<DocumentsT>(value));
    return *this;
  }
  template <typename DocumentsT = InputDocument>
  ImportVerifiedQueriesTaskConfiguration& AddDocuments(DocumentsT&& value) {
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
