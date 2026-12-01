/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologyInductionDocumentContentType.h>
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
 * <p>An uploaded document as recorded.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/OntologyInductionDocumentSummary">AWS
 * API Reference</a></p>
 */
class OntologyInductionDocumentSummary {
 public:
  AWS_CONTEXT_API OntologyInductionDocumentSummary() = default;
  AWS_CONTEXT_API OntologyInductionDocumentSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API OntologyInductionDocumentSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The document's name, as uploaded.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  OntologyInductionDocumentSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The document's size in bytes.</p>
   */
  inline long long GetSizeBytes() const { return m_sizeBytes; }
  inline bool SizeBytesHasBeenSet() const { return m_sizeBytesHasBeenSet; }
  inline void SetSizeBytes(long long value) {
    m_sizeBytesHasBeenSet = true;
    m_sizeBytes = value;
  }
  inline OntologyInductionDocumentSummary& WithSizeBytes(long long value) {
    SetSizeBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The document's content type, as declared in the StartOntologyInduction
   * request. Absent only for an induction started before StartOntologyInduction
   * required a content type.</p>
   */
  inline OntologyInductionDocumentContentType GetContentType() const { return m_contentType; }
  inline bool ContentTypeHasBeenSet() const { return m_contentTypeHasBeenSet; }
  inline void SetContentType(OntologyInductionDocumentContentType value) {
    m_contentTypeHasBeenSet = true;
    m_contentType = value;
  }
  inline OntologyInductionDocumentSummary& WithContentType(OntologyInductionDocumentContentType value) {
    SetContentType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  long long m_sizeBytes{0};

  OntologyInductionDocumentContentType m_contentType{OntologyInductionDocumentContentType::NOT_SET};
  bool m_nameHasBeenSet = false;
  bool m_sizeBytesHasBeenSet = false;
  bool m_contentTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
