/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/ObservationNode.h>
#include <aws/cloudwatchomni/model/RelatedChangeType.h>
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
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>A change that an
 * observation cites as related.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/RelatedChange">AWS
 * API Reference</a></p>
 */
class RelatedChange {
 public:
  AWS_CLOUDWATCHOMNI_API RelatedChange() = default;
  AWS_CLOUDWATCHOMNI_API RelatedChange(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API RelatedChange& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the change.</p>
   */
  inline const Aws::String& GetChangeId() const { return m_changeId; }
  inline bool ChangeIdHasBeenSet() const { return m_changeIdHasBeenSet; }
  template <typename ChangeIdT = Aws::String>
  void SetChangeId(ChangeIdT&& value) {
    m_changeIdHasBeenSet = true;
    m_changeId = std::forward<ChangeIdT>(value);
  }
  template <typename ChangeIdT = Aws::String>
  RelatedChange& WithChangeId(ChangeIdT&& value) {
    SetChangeId(std::forward<ChangeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the change happened at its source.</p>
   */
  inline const Aws::Utils::DateTime& GetChangedAt() const { return m_changedAt; }
  inline bool ChangedAtHasBeenSet() const { return m_changedAtHasBeenSet; }
  template <typename ChangedAtT = Aws::Utils::DateTime>
  void SetChangedAt(ChangedAtT&& value) {
    m_changedAtHasBeenSet = true;
    m_changedAt = std::forward<ChangedAtT>(value);
  }
  template <typename ChangedAtT = Aws::Utils::DateTime>
  RelatedChange& WithChangedAt(ChangedAtT&& value) {
    SetChangedAt(std::forward<ChangedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of change.</p>
   */
  inline RelatedChangeType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(RelatedChangeType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline RelatedChange& WithType(RelatedChangeType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The system that reported the change.</p>
   */
  inline const Aws::String& GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  template <typename SourceT = Aws::String>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = Aws::String>
  RelatedChange& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One line on what the change did.</p>
   */
  inline const Aws::String& GetSummary() const { return m_summary; }
  inline bool SummaryHasBeenSet() const { return m_summaryHasBeenSet; }
  template <typename SummaryT = Aws::String>
  void SetSummary(SummaryT&& value) {
    m_summaryHasBeenSet = true;
    m_summary = std::forward<SummaryT>(value);
  }
  template <typename SummaryT = Aws::String>
  RelatedChange& WithSummary(SummaryT&& value) {
    SetSummary(std::forward<SummaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The node where the change happened, in the same shape as an affected
   * node.</p>
   */
  inline const ObservationNode& GetNode() const { return m_node; }
  inline bool NodeHasBeenSet() const { return m_nodeHasBeenSet; }
  template <typename NodeT = ObservationNode>
  void SetNode(NodeT&& value) {
    m_nodeHasBeenSet = true;
    m_node = std::forward<NodeT>(value);
  }
  template <typename NodeT = ObservationNode>
  RelatedChange& WithNode(NodeT&& value) {
    SetNode(std::forward<NodeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_changeId;

  Aws::Utils::DateTime m_changedAt{};

  RelatedChangeType m_type{RelatedChangeType::NOT_SET};

  Aws::String m_source;

  Aws::String m_summary;

  ObservationNode m_node;
  bool m_changeIdHasBeenSet = false;
  bool m_changedAtHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_summaryHasBeenSet = false;
  bool m_nodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
