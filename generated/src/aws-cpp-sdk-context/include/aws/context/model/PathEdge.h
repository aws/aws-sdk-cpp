/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AnyValue.h>
#include <aws/context/model/EdgeIdentifier.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
 * <p>An edge on the path from the seed node to a neighbor node, with the edge's
 * properties.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/PathEdge">AWS
 * API Reference</a></p>
 */
class PathEdge {
 public:
  AWS_CONTEXT_API PathEdge() = default;
  AWS_CONTEXT_API PathEdge(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API PathEdge& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Edge identity: the (from, to) node pair. Edges have no standalone ID. The
   * edge type, <code>edgeType</code>, is carried in properties.</p>
   */
  inline const EdgeIdentifier& GetEdgeId() const { return m_edgeId; }
  inline bool EdgeIdHasBeenSet() const { return m_edgeIdHasBeenSet; }
  template <typename EdgeIdT = EdgeIdentifier>
  void SetEdgeId(EdgeIdT&& value) {
    m_edgeIdHasBeenSet = true;
    m_edgeId = std::forward<EdgeIdT>(value);
  }
  template <typename EdgeIdT = EdgeIdentifier>
  PathEdge& WithEdgeId(EdgeIdT&& value) {
    SetEdgeId(std::forward<EdgeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Arbitrary key-value properties stored on this edge.</p>
   */
  inline const Aws::Map<Aws::String, AnyValue>& GetProperties() const { return m_properties; }
  inline bool PropertiesHasBeenSet() const { return m_propertiesHasBeenSet; }
  template <typename PropertiesT = Aws::Map<Aws::String, AnyValue>>
  void SetProperties(PropertiesT&& value) {
    m_propertiesHasBeenSet = true;
    m_properties = std::forward<PropertiesT>(value);
  }
  template <typename PropertiesT = Aws::Map<Aws::String, AnyValue>>
  PathEdge& WithProperties(PropertiesT&& value) {
    SetProperties(std::forward<PropertiesT>(value));
    return *this;
  }
  template <typename PropertiesKeyT = Aws::String, typename PropertiesValueT = AnyValue>
  PathEdge& AddProperties(PropertiesKeyT&& key, PropertiesValueT&& value) {
    m_propertiesHasBeenSet = true;
    m_properties.emplace(std::forward<PropertiesKeyT>(key), std::forward<PropertiesValueT>(value));
    return *this;
  }
  ///@}
 private:
  EdgeIdentifier m_edgeId;

  Aws::Map<Aws::String, AnyValue> m_properties;
  bool m_edgeIdHasBeenSet = false;
  bool m_propertiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
