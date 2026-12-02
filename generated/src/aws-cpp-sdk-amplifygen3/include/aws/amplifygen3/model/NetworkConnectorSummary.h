/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/NetworkConnectorStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>Summary information for a network connector.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/NetworkConnectorSummary">AWS
 * API Reference</a></p>
 */
class NetworkConnectorSummary {
 public:
  AWS_AMPLIFYGEN3_API NetworkConnectorSummary() = default;
  AWS_AMPLIFYGEN3_API NetworkConnectorSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API NetworkConnectorSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the network connector.</p>
   */
  inline const Aws::String& GetNetworkConnectorName() const { return m_networkConnectorName; }
  inline bool NetworkConnectorNameHasBeenSet() const { return m_networkConnectorNameHasBeenSet; }
  template <typename NetworkConnectorNameT = Aws::String>
  void SetNetworkConnectorName(NetworkConnectorNameT&& value) {
    m_networkConnectorNameHasBeenSet = true;
    m_networkConnectorName = std::forward<NetworkConnectorNameT>(value);
  }
  template <typename NetworkConnectorNameT = Aws::String>
  NetworkConnectorSummary& WithNetworkConnectorName(NetworkConnectorNameT&& value) {
    SetNetworkConnectorName(std::forward<NetworkConnectorNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network connector.</p>
   */
  inline const Aws::String& GetNetworkConnectorArn() const { return m_networkConnectorArn; }
  inline bool NetworkConnectorArnHasBeenSet() const { return m_networkConnectorArnHasBeenSet; }
  template <typename NetworkConnectorArnT = Aws::String>
  void SetNetworkConnectorArn(NetworkConnectorArnT&& value) {
    m_networkConnectorArnHasBeenSet = true;
    m_networkConnectorArn = std::forward<NetworkConnectorArnT>(value);
  }
  template <typename NetworkConnectorArnT = Aws::String>
  NetworkConnectorSummary& WithNetworkConnectorArn(NetworkConnectorArnT&& value) {
    SetNetworkConnectorArn(std::forward<NetworkConnectorArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the network connector.</p>
   */
  inline NetworkConnectorStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(NetworkConnectorStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline NetworkConnectorSummary& WithStatus(NetworkConnectorStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the status.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  NetworkConnectorSummary& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkConnectorName;

  Aws::String m_networkConnectorArn;

  NetworkConnectorStatus m_status{NetworkConnectorStatus::NOT_SET};

  Aws::String m_statusReason;
  bool m_networkConnectorNameHasBeenSet = false;
  bool m_networkConnectorArnHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
