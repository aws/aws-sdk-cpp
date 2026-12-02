/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ChangeSetReference.h>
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
 * <p>One thing a task created: exactly one member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TaskOutput">AWS
 * API Reference</a></p>
 */
class TaskOutput {
 public:
  AWS_CONTEXT_API TaskOutput() = default;
  AWS_CONTEXT_API TaskOutput(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TaskOutput& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A change set that the task created. Pass its <code>changeSetId</code> to
   * GetChangeSet to read it.</p>
   */
  inline const ChangeSetReference& GetChangeSet() const { return m_changeSet; }
  inline bool ChangeSetHasBeenSet() const { return m_changeSetHasBeenSet; }
  template <typename ChangeSetT = ChangeSetReference>
  void SetChangeSet(ChangeSetT&& value) {
    m_changeSetHasBeenSet = true;
    m_changeSet = std::forward<ChangeSetT>(value);
  }
  template <typename ChangeSetT = ChangeSetReference>
  TaskOutput& WithChangeSet(ChangeSetT&& value) {
    SetChangeSet(std::forward<ChangeSetT>(value));
    return *this;
  }
  ///@}
 private:
  ChangeSetReference m_changeSet;
  bool m_changeSetHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
