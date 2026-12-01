/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/DeleteOperation.h>
#include <aws/context/model/PutOperation.h>
#include <aws/context/model/UpdateOperation.h>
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
 * <p>One operation of a change set. Exactly one member is set.
 * <code>CreateChangeSet</code> takes it as the operation to write,
 * <code>ListChangeSetOperations</code> returns it, and
 * <code>UpdateChangeSet</code> takes it to name an operation to remove. Operation
 * values are customer content. A member set beside an unknown one is used and the
 * unknown one is ignored, as an <code>authorization</code> member is ignored. An
 * item with no member set, or two, is refused with
 * <code>ValidationException</code>. A client built from an older model receives a
 * member it does not know as an unknown member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ChangeSetOperation">AWS
 * API Reference</a></p>
 */
class ChangeSetOperation {
 public:
  AWS_CONTEXT_API ChangeSetOperation() = default;
  AWS_CONTEXT_API ChangeSetOperation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ChangeSetOperation& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Writes a node or edge in full. Creates it if it does not exist.</p>
   */
  inline const PutOperation& GetPut() const { return m_put; }
  inline bool PutHasBeenSet() const { return m_putHasBeenSet; }
  template <typename PutT = PutOperation>
  void SetPut(PutT&& value) {
    m_putHasBeenSet = true;
    m_put = std::forward<PutT>(value);
  }
  template <typename PutT = PutOperation>
  ChangeSetOperation& WithPut(PutT&& value) {
    SetPut(std::forward<PutT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Changes the properties of a node or edge. Like <code>put</code>, it creates a
   * node that doesn't exist, and every reader of the agent context can read the node
   * unless the request specifies <code>accessControlConfig</code>.</p>
   */
  inline const UpdateOperation& GetUpdate() const { return m_update; }
  inline bool UpdateHasBeenSet() const { return m_updateHasBeenSet; }
  template <typename UpdateT = UpdateOperation>
  void SetUpdate(UpdateT&& value) {
    m_updateHasBeenSet = true;
    m_update = std::forward<UpdateT>(value);
  }
  template <typename UpdateT = UpdateOperation>
  ChangeSetOperation& WithUpdate(UpdateT&& value) {
    SetUpdate(std::forward<UpdateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Removes a node or edge. A deleted node takes its unowned edges.</p>
   */
  inline const DeleteOperation& GetDelete() const { return m_delete; }
  inline bool DeleteHasBeenSet() const { return m_deleteHasBeenSet; }
  template <typename DeleteT = DeleteOperation>
  void SetDelete(DeleteT&& value) {
    m_deleteHasBeenSet = true;
    m_delete = std::forward<DeleteT>(value);
  }
  template <typename DeleteT = DeleteOperation>
  ChangeSetOperation& WithDelete(DeleteT&& value) {
    SetDelete(std::forward<DeleteT>(value));
    return *this;
  }
  ///@}
 private:
  PutOperation m_put;

  UpdateOperation m_update;

  DeleteOperation m_delete;
  bool m_putHasBeenSet = false;
  bool m_updateHasBeenSet = false;
  bool m_deleteHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
