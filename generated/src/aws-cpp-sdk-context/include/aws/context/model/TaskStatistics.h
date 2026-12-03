/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>Counts for the task. The counts are final once the task reaches a terminal
 * status.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TaskStatistics">AWS
 * API Reference</a></p>
 */
class TaskStatistics {
 public:
  AWS_CONTEXT_API TaskStatistics() = default;
  AWS_CONTEXT_API TaskStatistics(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TaskStatistics& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The number of input documents that the task has analyzed.</p>
   */
  inline long long GetNumberOfDocumentsAnalyzed() const { return m_numberOfDocumentsAnalyzed; }
  inline bool NumberOfDocumentsAnalyzedHasBeenSet() const { return m_numberOfDocumentsAnalyzedHasBeenSet; }
  inline void SetNumberOfDocumentsAnalyzed(long long value) {
    m_numberOfDocumentsAnalyzedHasBeenSet = true;
    m_numberOfDocumentsAnalyzed = value;
  }
  inline TaskStatistics& WithNumberOfDocumentsAnalyzed(long long value) {
    SetNumberOfDocumentsAnalyzed(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of change sets that the task has created.</p>
   */
  inline long long GetNumberOfChangeSetsCreated() const { return m_numberOfChangeSetsCreated; }
  inline bool NumberOfChangeSetsCreatedHasBeenSet() const { return m_numberOfChangeSetsCreatedHasBeenSet; }
  inline void SetNumberOfChangeSetsCreated(long long value) {
    m_numberOfChangeSetsCreatedHasBeenSet = true;
    m_numberOfChangeSetsCreated = value;
  }
  inline TaskStatistics& WithNumberOfChangeSetsCreated(long long value) {
    SetNumberOfChangeSetsCreated(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of change sets that the agent context's curation policies
   * published without review.</p>
   */
  inline long long GetNumberOfChangeSetsAutoApproved() const { return m_numberOfChangeSetsAutoApproved; }
  inline bool NumberOfChangeSetsAutoApprovedHasBeenSet() const { return m_numberOfChangeSetsAutoApprovedHasBeenSet; }
  inline void SetNumberOfChangeSetsAutoApproved(long long value) {
    m_numberOfChangeSetsAutoApprovedHasBeenSet = true;
    m_numberOfChangeSetsAutoApproved = value;
  }
  inline TaskStatistics& WithNumberOfChangeSetsAutoApproved(long long value) {
    SetNumberOfChangeSetsAutoApproved(value);
    return *this;
  }
  ///@}
 private:
  long long m_numberOfDocumentsAnalyzed{0};

  long long m_numberOfChangeSetsCreated{0};

  long long m_numberOfChangeSetsAutoApproved{0};
  bool m_numberOfDocumentsAnalyzedHasBeenSet = false;
  bool m_numberOfChangeSetsCreatedHasBeenSet = false;
  bool m_numberOfChangeSetsAutoApprovedHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
