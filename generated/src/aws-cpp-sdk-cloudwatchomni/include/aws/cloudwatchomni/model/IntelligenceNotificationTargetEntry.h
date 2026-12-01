/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/IntelligenceNotificationFilter.h>
#include <aws/cloudwatchomni/model/IntelligenceNotificationTarget.h>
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
 * Amazon CloudWatch Omni and is subject to change.</p> <p>One notification target
 * stored on the Intelligence configuration, with its service-assigned
 * identifier.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/IntelligenceNotificationTargetEntry">AWS
 * API Reference</a></p>
 */
class IntelligenceNotificationTargetEntry {
 public:
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationTargetEntry() = default;
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationTargetEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API IntelligenceNotificationTargetEntry& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier the service assigns to the entry when it is first saved. Omit
   * it on a new entry. To keep an existing entry, echo its targetId and its target
   * unchanged; its filter may change. An entry whose targetId is not stored on the
   * configuration, or whose target differs from the stored target for that targetId,
   * is rejected.</p>
   */
  inline const Aws::String& GetTargetId() const { return m_targetId; }
  inline bool TargetIdHasBeenSet() const { return m_targetIdHasBeenSet; }
  template <typename TargetIdT = Aws::String>
  void SetTargetId(TargetIdT&& value) {
    m_targetIdHasBeenSet = true;
    m_targetId = std::forward<TargetIdT>(value);
  }
  template <typename TargetIdT = Aws::String>
  IntelligenceNotificationTargetEntry& WithTargetId(TargetIdT&& value) {
    SetTargetId(std::forward<TargetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The destination.</p>
   */
  inline const IntelligenceNotificationTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = IntelligenceNotificationTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = IntelligenceNotificationTarget>
  IntelligenceNotificationTargetEntry& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The routing filter that selects which notifications reach this target.
   * Optional. The filter sent with an entry replaces the stored one, and an entry
   * sent without filter has no filter, so to keep an existing entry's filter, send
   * it back with the entry. Unlike target, the filter of an existing entry may
   * change, and a change to it is a change to notificationTargets.</p>
   */
  inline const IntelligenceNotificationFilter& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = IntelligenceNotificationFilter>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = IntelligenceNotificationFilter>
  IntelligenceNotificationTargetEntry& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_targetId;

  IntelligenceNotificationTarget m_target;

  IntelligenceNotificationFilter m_filter;
  bool m_targetIdHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_filterHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
