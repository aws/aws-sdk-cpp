/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyInductionDocumentContentType.h>
#include <aws/core/utils/Array.h>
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
 * <p>One input document, uploaded in the request. The documents are the material
 * that the ontology is induced from, not an ontology, so they don't use
 * OntologySourceFormat. Only the seed and the induced result are
 * Turtle.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyInductionDocument">AWS
 * API Reference</a></p>
 */
class OntologyInductionDocument {
 public:
  AWS_CONTEXT_API OntologyInductionDocument() = default;
  AWS_CONTEXT_API OntologyInductionDocument(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyInductionDocument& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The name of the document. Each document in the request needs its own name,
   * and the name only labels the document, whose type <code>contentType</code>
   * sets.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  OntologyInductionDocument& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The document's type. Its bytes must be a real document of this type.
   * Otherwise the request fails with ValidationException.</p>
   */
  inline OntologyInductionDocumentContentType GetContentType() const { return m_contentType; }
  inline bool ContentTypeHasBeenSet() const { return m_contentTypeHasBeenSet; }
  inline void SetContentType(OntologyInductionDocumentContentType value) {
    m_contentTypeHasBeenSet = true;
    m_contentType = value;
  }
  inline OntologyInductionDocument& WithContentType(OntologyInductionDocumentContentType value) {
    SetContentType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The content of the document, of the type that <code>contentType</code>
   * specifies. Each document can be up to 10,485,760 bytes (10 MiB), and all the
   * documents in the request together up to 10 MiB.</p>
   */
  inline const Aws::Utils::CryptoBuffer& GetContent() const { return m_content; }
  inline bool ContentHasBeenSet() const { return m_contentHasBeenSet; }
  template <typename ContentT = Aws::Utils::CryptoBuffer>
  void SetContent(ContentT&& value) {
    m_contentHasBeenSet = true;
    m_content = std::forward<ContentT>(value);
  }
  template <typename ContentT = Aws::Utils::CryptoBuffer>
  OntologyInductionDocument& WithContent(ContentT&& value) {
    SetContent(std::forward<ContentT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  OntologyInductionDocumentContentType m_contentType{OntologyInductionDocumentContentType::NOT_SET};

  Aws::Utils::CryptoBuffer m_content{};
  bool m_nameHasBeenSet = false;
  bool m_contentTypeHasBeenSet = false;
  bool m_contentHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
