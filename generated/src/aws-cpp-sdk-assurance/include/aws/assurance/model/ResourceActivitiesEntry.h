/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ActionCallDetail.h>
#include <aws/assurance/model/ResourceCallDetail.h>
#include <aws/assurance/model/SessionDetail.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>One query result. The field that's set shows how the result is
 * grouped.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ResourceActivitiesEntry">AWS
 * API Reference</a></p>
 */
class ResourceActivitiesEntry {
 public:
  AWS_ASSURANCE_API ResourceActivitiesEntry() = default;
  AWS_ASSURANCE_API ResourceActivitiesEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ResourceActivitiesEntry& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The calls that the agent made to one API action.</p>
   */
  inline const ActionCallDetail& GetActionDetail() const { return m_actionDetail; }
  inline bool ActionDetailHasBeenSet() const { return m_actionDetailHasBeenSet; }
  template <typename ActionDetailT = ActionCallDetail>
  void SetActionDetail(ActionDetailT&& value) {
    m_actionDetailHasBeenSet = true;
    m_actionDetail = std::forward<ActionDetailT>(value);
  }
  template <typename ActionDetailT = ActionCallDetail>
  ResourceActivitiesEntry& WithActionDetail(ActionDetailT&& value) {
    SetActionDetail(std::forward<ActionDetailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The calls that the agent made to one resource.</p>
   */
  inline const ResourceCallDetail& GetResourceDetail() const { return m_resourceDetail; }
  inline bool ResourceDetailHasBeenSet() const { return m_resourceDetailHasBeenSet; }
  template <typename ResourceDetailT = ResourceCallDetail>
  void SetResourceDetail(ResourceDetailT&& value) {
    m_resourceDetailHasBeenSet = true;
    m_resourceDetail = std::forward<ResourceDetailT>(value);
  }
  template <typename ResourceDetailT = ResourceCallDetail>
  ResourceActivitiesEntry& WithResourceDetail(ResourceDetailT&& value) {
    SetResourceDetail(std::forward<ResourceDetailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An agent session in the time range of the query.</p>
   */
  inline const SessionDetail& GetSessionDetail() const { return m_sessionDetail; }
  inline bool SessionDetailHasBeenSet() const { return m_sessionDetailHasBeenSet; }
  template <typename SessionDetailT = SessionDetail>
  void SetSessionDetail(SessionDetailT&& value) {
    m_sessionDetailHasBeenSet = true;
    m_sessionDetail = std::forward<SessionDetailT>(value);
  }
  template <typename SessionDetailT = SessionDetail>
  ResourceActivitiesEntry& WithSessionDetail(SessionDetailT&& value) {
    SetSessionDetail(std::forward<SessionDetailT>(value));
    return *this;
  }
  ///@}
 private:
  ActionCallDetail m_actionDetail;

  ResourceCallDetail m_resourceDetail;

  SessionDetail m_sessionDetail;
  bool m_actionDetailHasBeenSet = false;
  bool m_resourceDetailHasBeenSet = false;
  bool m_sessionDetailHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
