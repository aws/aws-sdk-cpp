/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/EdgeIdentifier.h>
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
 * <p>A reference by entity identity into retrievedContext (one of nodeId, edgeId,
 * or documentId).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/Reference">AWS
 * API Reference</a></p>
 */
class Reference {
 public:
  AWS_CONTEXT_API Reference() = default;
  AWS_CONTEXT_API Reference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API Reference& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Identifier of the referenced node. Set when the reference is a node.</p>
   */
  inline const Aws::String& GetNodeId() const { return m_nodeId; }
  inline bool NodeIdHasBeenSet() const { return m_nodeIdHasBeenSet; }
  template <typename NodeIdT = Aws::String>
  void SetNodeId(NodeIdT&& value) {
    m_nodeIdHasBeenSet = true;
    m_nodeId = std::forward<NodeIdT>(value);
  }
  template <typename NodeIdT = Aws::String>
  Reference& WithNodeId(NodeIdT&& value) {
    SetNodeId(std::forward<NodeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifier of the referenced edge. Set when the reference is an edge.</p>
   */
  inline const EdgeIdentifier& GetEdgeId() const { return m_edgeId; }
  inline bool EdgeIdHasBeenSet() const { return m_edgeIdHasBeenSet; }
  template <typename EdgeIdT = EdgeIdentifier>
  void SetEdgeId(EdgeIdT&& value) {
    m_edgeIdHasBeenSet = true;
    m_edgeId = std::forward<EdgeIdT>(value);
  }
  template <typename EdgeIdT = EdgeIdentifier>
  Reference& WithEdgeId(EdgeIdT&& value) {
    SetEdgeId(std::forward<EdgeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifier of the referenced document. Set when the reference is a
   * document.</p>
   */
  inline const Aws::String& GetDocumentId() const { return m_documentId; }
  inline bool DocumentIdHasBeenSet() const { return m_documentIdHasBeenSet; }
  template <typename DocumentIdT = Aws::String>
  void SetDocumentId(DocumentIdT&& value) {
    m_documentIdHasBeenSet = true;
    m_documentId = std::forward<DocumentIdT>(value);
  }
  template <typename DocumentIdT = Aws::String>
  Reference& WithDocumentId(DocumentIdT&& value) {
    SetDocumentId(std::forward<DocumentIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_nodeId;

  EdgeIdentifier m_edgeId;

  Aws::String m_documentId;
  bool m_nodeIdHasBeenSet = false;
  bool m_edgeIdHasBeenSet = false;
  bool m_documentIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
