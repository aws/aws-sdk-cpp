/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AnyValue.h>
#include <aws/context/model/PathEdge.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>A node that the traversal reached from the seed node, with its properties,
 * its depth, and the edges on the path to it from the seed node.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/NeighborNode">AWS
 * API Reference</a></p>
 */
class NeighborNode {
 public:
  AWS_CONTEXT_API NeighborNode() = default;
  AWS_CONTEXT_API NeighborNode(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API NeighborNode& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Unique identifier of the neighbor node.</p>
   */
  inline const Aws::String& GetNodeId() const { return m_nodeId; }
  inline bool NodeIdHasBeenSet() const { return m_nodeIdHasBeenSet; }
  template <typename NodeIdT = Aws::String>
  void SetNodeId(NodeIdT&& value) {
    m_nodeIdHasBeenSet = true;
    m_nodeId = std::forward<NodeIdT>(value);
  }
  template <typename NodeIdT = Aws::String>
  NeighborNode& WithNodeId(NodeIdT&& value) {
    SetNodeId(std::forward<NodeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Arbitrary key-value properties stored on this neighbor node.</p>
   */
  inline const Aws::Map<Aws::String, AnyValue>& GetProperties() const { return m_properties; }
  inline bool PropertiesHasBeenSet() const { return m_propertiesHasBeenSet; }
  template <typename PropertiesT = Aws::Map<Aws::String, AnyValue>>
  void SetProperties(PropertiesT&& value) {
    m_propertiesHasBeenSet = true;
    m_properties = std::forward<PropertiesT>(value);
  }
  template <typename PropertiesT = Aws::Map<Aws::String, AnyValue>>
  NeighborNode& WithProperties(PropertiesT&& value) {
    SetProperties(std::forward<PropertiesT>(value));
    return *this;
  }
  template <typename PropertiesKeyT = Aws::String, typename PropertiesValueT = AnyValue>
  NeighborNode& AddProperties(PropertiesKeyT&& key, PropertiesValueT&& value) {
    m_propertiesHasBeenSet = true;
    m_properties.emplace(std::forward<PropertiesKeyT>(key), std::forward<PropertiesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The depth at which the traversal found this neighbor (1 = directly connected
   * to seed, 2 = two edges away, and so on).</p>
   */
  inline int64_t GetDepth() const { return m_depth; }
  inline bool DepthHasBeenSet() const { return m_depthHasBeenSet; }
  inline void SetDepth(int64_t value) {
    m_depthHasBeenSet = true;
    m_depth = value;
  }
  inline NeighborNode& WithDepth(int64_t value) {
    SetDepth(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The edges along the path from the seed node to this neighbor, preserving
   * traversal order.</p>
   */
  inline const Aws::Vector<PathEdge>& GetPathEdges() const { return m_pathEdges; }
  inline bool PathEdgesHasBeenSet() const { return m_pathEdgesHasBeenSet; }
  template <typename PathEdgesT = Aws::Vector<PathEdge>>
  void SetPathEdges(PathEdgesT&& value) {
    m_pathEdgesHasBeenSet = true;
    m_pathEdges = std::forward<PathEdgesT>(value);
  }
  template <typename PathEdgesT = Aws::Vector<PathEdge>>
  NeighborNode& WithPathEdges(PathEdgesT&& value) {
    SetPathEdges(std::forward<PathEdgesT>(value));
    return *this;
  }
  template <typename PathEdgesT = PathEdge>
  NeighborNode& AddPathEdges(PathEdgesT&& value) {
    m_pathEdgesHasBeenSet = true;
    m_pathEdges.emplace_back(std::forward<PathEdgesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_nodeId;

  Aws::Map<Aws::String, AnyValue> m_properties;

  int64_t m_depth{0};

  Aws::Vector<PathEdge> m_pathEdges;
  bool m_nodeIdHasBeenSet = false;
  bool m_propertiesHasBeenSet = false;
  bool m_depthHasBeenSet = false;
  bool m_pathEdgesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
