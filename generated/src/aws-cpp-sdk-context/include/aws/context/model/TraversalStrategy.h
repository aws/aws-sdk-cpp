/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/TraversalDirection.h>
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
 * <p>The traversal settings for TraverseAgentContext: which edge types to follow,
 * in which direction, and how deep.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TraversalStrategy">AWS
 * API Reference</a></p>
 */
class TraversalStrategy {
 public:
  AWS_CONTEXT_API TraversalStrategy() = default;
  AWS_CONTEXT_API TraversalStrategy(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TraversalStrategy& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Edge types to follow. When omitted, all edge types are traversed.</p>
   */
  inline const Aws::Vector<Aws::String>& GetEdgeTypes() const { return m_edgeTypes; }
  inline bool EdgeTypesHasBeenSet() const { return m_edgeTypesHasBeenSet; }
  template <typename EdgeTypesT = Aws::Vector<Aws::String>>
  void SetEdgeTypes(EdgeTypesT&& value) {
    m_edgeTypesHasBeenSet = true;
    m_edgeTypes = std::forward<EdgeTypesT>(value);
  }
  template <typename EdgeTypesT = Aws::Vector<Aws::String>>
  TraversalStrategy& WithEdgeTypes(EdgeTypesT&& value) {
    SetEdgeTypes(std::forward<EdgeTypesT>(value));
    return *this;
  }
  template <typename EdgeTypesT = Aws::String>
  TraversalStrategy& AddEdgeTypes(EdgeTypesT&& value) {
    m_edgeTypesHasBeenSet = true;
    m_edgeTypes.emplace_back(std::forward<EdgeTypesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Direction of edge traversal.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>OUTGOING</code> - Follow edges pointing away from the current node (source
   * -&gt; target).</p> </li> <li> <p> <code>INCOMING</code> - Follow edges pointing
   * toward the current node (target -&gt; source).</p> </li> <li> <p>
   * <code>BOTH</code> - Follow edges in both directions.</p> </li> </ul>
   */
  inline TraversalDirection GetDirection() const { return m_direction; }
  inline bool DirectionHasBeenSet() const { return m_directionHasBeenSet; }
  inline void SetDirection(TraversalDirection value) {
    m_directionHasBeenSet = true;
    m_direction = value;
  }
  inline TraversalStrategy& WithDirection(TraversalDirection value) {
    SetDirection(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum traversal depth from the seed node, from 1 to 3.</p>
   */
  inline int64_t GetMaxDepth() const { return m_maxDepth; }
  inline bool MaxDepthHasBeenSet() const { return m_maxDepthHasBeenSet; }
  inline void SetMaxDepth(int64_t value) {
    m_maxDepthHasBeenSet = true;
    m_maxDepth = value;
  }
  inline TraversalStrategy& WithMaxDepth(int64_t value) {
    SetMaxDepth(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_edgeTypes;

  TraversalDirection m_direction{TraversalDirection::NOT_SET};

  int64_t m_maxDepth{0};
  bool m_edgeTypesHasBeenSet = false;
  bool m_directionHasBeenSet = false;
  bool m_maxDepthHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
