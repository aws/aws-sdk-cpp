/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/Reference.h>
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
 * <p>Maps a span of the answer to the entities that support it. The span is
 * answer[startIndex:endIndex].</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/Citation">AWS
 * API Reference</a></p>
 */
class Citation {
 public:
  AWS_CONTEXT_API Citation() = default;
  AWS_CONTEXT_API Citation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API Citation& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The character offset in <code>answer</code> where the cited span begins.</p>
   */
  inline int64_t GetStartIndex() const { return m_startIndex; }
  inline bool StartIndexHasBeenSet() const { return m_startIndexHasBeenSet; }
  inline void SetStartIndex(int64_t value) {
    m_startIndexHasBeenSet = true;
    m_startIndex = value;
  }
  inline Citation& WithStartIndex(int64_t value) {
    SetStartIndex(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The character offset in <code>answer</code> where the cited span ends
   * (exclusive).</p>
   */
  inline int64_t GetEndIndex() const { return m_endIndex; }
  inline bool EndIndexHasBeenSet() const { return m_endIndexHasBeenSet; }
  inline void SetEndIndex(int64_t value) {
    m_endIndexHasBeenSet = true;
    m_endIndex = value;
  }
  inline Citation& WithEndIndex(int64_t value) {
    SetEndIndex(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entities in retrievedContext that support the span, referenced by
   * identity.</p>
   */
  inline const Aws::Vector<Reference>& GetReferences() const { return m_references; }
  inline bool ReferencesHasBeenSet() const { return m_referencesHasBeenSet; }
  template <typename ReferencesT = Aws::Vector<Reference>>
  void SetReferences(ReferencesT&& value) {
    m_referencesHasBeenSet = true;
    m_references = std::forward<ReferencesT>(value);
  }
  template <typename ReferencesT = Aws::Vector<Reference>>
  Citation& WithReferences(ReferencesT&& value) {
    SetReferences(std::forward<ReferencesT>(value));
    return *this;
  }
  template <typename ReferencesT = Reference>
  Citation& AddReferences(ReferencesT&& value) {
    m_referencesHasBeenSet = true;
    m_references.emplace_back(std::forward<ReferencesT>(value));
    return *this;
  }
  ///@}
 private:
  int64_t m_startIndex{0};

  int64_t m_endIndex{0};

  Aws::Vector<Reference> m_references;
  bool m_startIndexHasBeenSet = false;
  bool m_endIndexHasBeenSet = false;
  bool m_referencesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
