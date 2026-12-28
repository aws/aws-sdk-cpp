/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcampaignsv2/ConnectCampaignsV2_EXPORTS.h>
#include <aws/connectcampaignsv2/model/TaskOutboundConfig.h>
#include <aws/connectcampaignsv2/model/TaskOutboundMode.h>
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
 * <p>Task Channel Subtype config</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connectcampaignsv2-2024-04-23/TaskChannelSubtypeConfig">AWS
 * API Reference</a></p>
 */
class TaskChannelSubtypeConfig {
 public:
  AWS_CONNECTCAMPAIGNSV2_API TaskChannelSubtypeConfig() = default;
  AWS_CONNECTCAMPAIGNSV2_API TaskChannelSubtypeConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCAMPAIGNSV2_API TaskChannelSubtypeConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCAMPAIGNSV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline double GetCapacity() const { return m_capacity; }
  inline bool CapacityHasBeenSet() const { return m_capacityHasBeenSet; }
  inline void SetCapacity(double value) {
    m_capacityHasBeenSet = true;
    m_capacity = value;
  }
  inline TaskChannelSubtypeConfig& WithCapacity(double value) {
    SetCapacity(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetConnectQueueId() const { return m_connectQueueId; }
  inline bool ConnectQueueIdHasBeenSet() const { return m_connectQueueIdHasBeenSet; }
  template <typename ConnectQueueIdT = Aws::String>
  void SetConnectQueueId(ConnectQueueIdT&& value) {
    m_connectQueueIdHasBeenSet = true;
    m_connectQueueId = std::forward<ConnectQueueIdT>(value);
  }
  template <typename ConnectQueueIdT = Aws::String>
  TaskChannelSubtypeConfig& WithConnectQueueId(ConnectQueueIdT&& value) {
    SetConnectQueueId(std::forward<ConnectQueueIdT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const TaskOutboundMode& GetOutboundMode() const { return m_outboundMode; }
  inline bool OutboundModeHasBeenSet() const { return m_outboundModeHasBeenSet; }
  template <typename OutboundModeT = TaskOutboundMode>
  void SetOutboundMode(OutboundModeT&& value) {
    m_outboundModeHasBeenSet = true;
    m_outboundMode = std::forward<OutboundModeT>(value);
  }
  template <typename OutboundModeT = TaskOutboundMode>
  TaskChannelSubtypeConfig& WithOutboundMode(OutboundModeT&& value) {
    SetOutboundMode(std::forward<OutboundModeT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const TaskOutboundConfig& GetDefaultOutboundConfig() const { return m_defaultOutboundConfig; }
  inline bool DefaultOutboundConfigHasBeenSet() const { return m_defaultOutboundConfigHasBeenSet; }
  template <typename DefaultOutboundConfigT = TaskOutboundConfig>
  void SetDefaultOutboundConfig(DefaultOutboundConfigT&& value) {
    m_defaultOutboundConfigHasBeenSet = true;
    m_defaultOutboundConfig = std::forward<DefaultOutboundConfigT>(value);
  }
  template <typename DefaultOutboundConfigT = TaskOutboundConfig>
  TaskChannelSubtypeConfig& WithDefaultOutboundConfig(DefaultOutboundConfigT&& value) {
    SetDefaultOutboundConfig(std::forward<DefaultOutboundConfigT>(value));
    return *this;
  }
  ///@}
 private:
  double m_capacity{0.0};

  Aws::String m_connectQueueId;

  TaskOutboundMode m_outboundMode;

  TaskOutboundConfig m_defaultOutboundConfig;
  bool m_capacityHasBeenSet = false;
  bool m_connectQueueIdHasBeenSet = false;
  bool m_outboundModeHasBeenSet = false;
  bool m_defaultOutboundConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
