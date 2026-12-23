/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcampaignsv2/ConnectCampaignsV2_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ConnectCampaignsV2 {
namespace Model {

/**
 * <p>Default Task Outbound config. At least one of contactFlowId or taskTemplateId
 * must be provided at task creation time; a contact flow is not required when a
 * task template is supplied.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connectcampaignsv2-2024-04-23/TaskOutboundConfig">AWS
 * API Reference</a></p>
 */
class TaskOutboundConfig {
 public:
  AWS_CONNECTCAMPAIGNSV2_API TaskOutboundConfig() = default;
  AWS_CONNECTCAMPAIGNSV2_API TaskOutboundConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCAMPAIGNSV2_API TaskOutboundConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCAMPAIGNSV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetContactFlowId() const { return m_contactFlowId; }
  inline bool ContactFlowIdHasBeenSet() const { return m_contactFlowIdHasBeenSet; }
  template <typename ContactFlowIdT = Aws::String>
  void SetContactFlowId(ContactFlowIdT&& value) {
    m_contactFlowIdHasBeenSet = true;
    m_contactFlowId = std::forward<ContactFlowIdT>(value);
  }
  template <typename ContactFlowIdT = Aws::String>
  TaskOutboundConfig& WithContactFlowId(ContactFlowIdT&& value) {
    SetContactFlowId(std::forward<ContactFlowIdT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetTaskTemplateId() const { return m_taskTemplateId; }
  inline bool TaskTemplateIdHasBeenSet() const { return m_taskTemplateIdHasBeenSet; }
  template <typename TaskTemplateIdT = Aws::String>
  void SetTaskTemplateId(TaskTemplateIdT&& value) {
    m_taskTemplateIdHasBeenSet = true;
    m_taskTemplateId = std::forward<TaskTemplateIdT>(value);
  }
  template <typename TaskTemplateIdT = Aws::String>
  TaskOutboundConfig& WithTaskTemplateId(TaskTemplateIdT&& value) {
    SetTaskTemplateId(std::forward<TaskTemplateIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_contactFlowId;

  Aws::String m_taskTemplateId;
  bool m_contactFlowIdHasBeenSet = false;
  bool m_taskTemplateIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
