/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AnyValue.h>
#include <aws/context/model/Entity.h>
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
 * <p>The <code>put</code> operation of a <code>ChangeSetOperation</code>, which
 * writes a node or an edge. A put of a node replaces the stored node: properties
 * that you don't include are removed. To change only some properties, use
 * <code>UpdateOperation</code>. On <code>CreateChangeSet</code>, the reserved
 * <code>properties</code> keys work as follows:</p> <ul> <li> <p>An edge names its
 * endpoints in <code>entity.edgeId</code> and its type in
 * <code>properties.edgeType</code>, which is required and isn't stored as a
 * property. The type is up to 128 characters in one or more segments separated by
 * <code>::</code>. Each segment starts with an uppercase letter and contains only
 * uppercase letters, digits, and underscores, for example <code>HAS_COLUMN</code>.
 * AWS Context refuses <code>nodeType</code> and <code>nodeName</code> on an
 * edge.</p> </li> <li> <p>An edge carries at most 49 customer properties, because
 * <code>edgeType</code> counts toward the limit of 50 <code>properties</code>
 * entries.</p> </li> <li> <p> <code>edgeType</code> can't be
 * <code>MAPPED_TO</code>, which is reserved for the ontology links that AWS
 * Context writes. <code>CreateChangeSet</code> refuses it with
 * <code>ValidationException</code>.</p> </li> <li> <p>A node needs no
 * <code>entity</code>, and AWS Context refuses <code>edgeType</code> on a node.
 * AWS Context builds a node's ID from its <code>nodeType</code> and identity
 * properties, using the ID rules of the node type's ontology, and ignores any
 * <code>entity.nodeId</code> that you send. An edge names its endpoints by these
 * built IDs.</p> </li> <li> <p>An <code>authorization</code> member in the item is
 * unknown and ignored, so no access control is applied from it.</p> </li>
 * </ul><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/PutOperation">AWS
 * API Reference</a></p>
 */
class PutOperation {
 public:
  AWS_CONTEXT_API PutOperation() = default;
  AWS_CONTEXT_API PutOperation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API PutOperation& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Names the edge to write in <code>entity.edgeId</code>. Required for an edge.
   * Omit it to write a node: a node's ID comes from its properties, so AWS Context
   * ignores <code>entity.nodeId</code>. <code>ListChangeSetOperations</code> returns
   * a node put's <code>entity.nodeId</code> as a placeholder of the form
   * <code>~operations/&lt;index&gt;</code>, which isn't the node's ID in the agent
   * context.</p>
   */
  inline const Entity& GetEntity() const { return m_entity; }
  inline bool EntityHasBeenSet() const { return m_entityHasBeenSet; }
  template <typename EntityT = Entity>
  void SetEntity(EntityT&& value) {
    m_entityHasBeenSet = true;
    m_entity = std::forward<EntityT>(value);
  }
  template <typename EntityT = Entity>
  PutOperation& WithEntity(EntityT&& value) {
    SetEntity(std::forward<EntityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Up to 50 properties. <code>{}</code> when there are none. A node requires
   * <code>nodeType</code>. An edge requires <code>edgeType</code>.
   * <code>ListChangeSetOperations</code> returns the operation's properties as
   * stored, plus <code>edgeType</code> on an edge and the recorded
   * <code>nodeType</code> / <code>nodeName</code> on a node (a written
   * <code>nodeType</code>, or a name under <code>nodeName</code>, <code>name</code>,
   * <code>title</code> or <code>displayName</code>, wins), in key order after those.
   * AWS Context doesn't list stored keys that aren't customer content
   * (<code>aws:*</code>, <code>~*</code>, and an edge's identity keys), or a
   * property cut by the 50-entry cap. <code>UpdateChangeSet</code> cannot remove
   * such an item.</p>
   */
  inline const Aws::Map<Aws::String, AnyValue>& GetProperties() const { return m_properties; }
  inline bool PropertiesHasBeenSet() const { return m_propertiesHasBeenSet; }
  template <typename PropertiesT = Aws::Map<Aws::String, AnyValue>>
  void SetProperties(PropertiesT&& value) {
    m_propertiesHasBeenSet = true;
    m_properties = std::forward<PropertiesT>(value);
  }
  template <typename PropertiesT = Aws::Map<Aws::String, AnyValue>>
  PutOperation& WithProperties(PropertiesT&& value) {
    SetProperties(std::forward<PropertiesT>(value));
    return *this;
  }
  template <typename PropertiesKeyT = Aws::String, typename PropertiesValueT = AnyValue>
  PutOperation& AddProperties(PropertiesKeyT&& key, PropertiesValueT&& value) {
    m_propertiesHasBeenSet = true;
    m_properties.emplace(std::forward<PropertiesKeyT>(key), std::forward<PropertiesValueT>(value));
    return *this;
  }
  ///@}
 private:
  Entity m_entity;

  Aws::Map<Aws::String, AnyValue> m_properties;
  bool m_entityHasBeenSet = false;
  bool m_propertiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
