/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AgenticRetrieveTraceEventAttributes.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>A progress event in an AgenticRetrieveStream response. It reports that a
 * planning or retrieval step of the retrieval started, succeeded, or
 * failed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveTraceEvent">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveTraceEvent {
 public:
  AWS_CONTEXT_API AgenticRetrieveTraceEvent() = default;
  AWS_CONTEXT_API AgenticRetrieveTraceEvent(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveTraceEvent& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Unique identifier for the event.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AgenticRetrieveTraceEvent& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the event occurred.</p>
   */
  inline const Aws::Utils::DateTime& GetOccurredAt() const { return m_occurredAt; }
  inline bool OccurredAtHasBeenSet() const { return m_occurredAtHasBeenSet; }
  template <typename OccurredAtT = Aws::Utils::DateTime>
  void SetOccurredAt(OccurredAtT&& value) {
    m_occurredAtHasBeenSet = true;
    m_occurredAt = std::forward<OccurredAtT>(value);
  }
  template <typename OccurredAtT = Aws::Utils::DateTime>
  AgenticRetrieveTraceEvent& WithOccurredAt(OccurredAtT&& value) {
    SetOccurredAt(std::forward<OccurredAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The step that the event reports on, the status of the step, and what happened
   * in it.</p>
   */
  inline const AgenticRetrieveTraceEventAttributes& GetAttributes() const { return m_attributes; }
  inline bool AttributesHasBeenSet() const { return m_attributesHasBeenSet; }
  template <typename AttributesT = AgenticRetrieveTraceEventAttributes>
  void SetAttributes(AttributesT&& value) {
    m_attributesHasBeenSet = true;
    m_attributes = std::forward<AttributesT>(value);
  }
  template <typename AttributesT = AgenticRetrieveTraceEventAttributes>
  AgenticRetrieveTraceEvent& WithAttributes(AttributesT&& value) {
    SetAttributes(std::forward<AttributesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::Utils::DateTime m_occurredAt{};

  AgenticRetrieveTraceEventAttributes m_attributes;
  bool m_idHasBeenSet = false;
  bool m_occurredAtHasBeenSet = false;
  bool m_attributesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
