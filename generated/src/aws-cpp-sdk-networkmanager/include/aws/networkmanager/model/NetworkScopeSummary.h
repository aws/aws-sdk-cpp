/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/networkmanager/NetworkManager_EXPORTS.h>
#include <aws/networkmanager/model/NetworkScopeAccessMode.h>
#include <aws/networkmanager/model/NetworkScopeState.h>
#include <aws/networkmanager/model/NetworkScopeStateReason.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace NetworkManager {
namespace Model {

/**
 * <p>Describes a network scope returned by
 * <code>ListNetworkScopes</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/NetworkScopeSummary">AWS
 * API Reference</a></p>
 */
class NetworkScopeSummary {
 public:
  AWS_NETWORKMANAGER_API NetworkScopeSummary() = default;
  AWS_NETWORKMANAGER_API NetworkScopeSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API NetworkScopeSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the network scope.</p>
   */
  inline const Aws::String& GetNetworkScopeId() const { return m_networkScopeId; }
  inline bool NetworkScopeIdHasBeenSet() const { return m_networkScopeIdHasBeenSet; }
  template <typename NetworkScopeIdT = Aws::String>
  void SetNetworkScopeId(NetworkScopeIdT&& value) {
    m_networkScopeIdHasBeenSet = true;
    m_networkScopeId = std::forward<NetworkScopeIdT>(value);
  }
  template <typename NetworkScopeIdT = Aws::String>
  NetworkScopeSummary& WithNetworkScopeId(NetworkScopeIdT&& value) {
    SetNetworkScopeId(std::forward<NetworkScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network scope.</p>
   */
  inline const Aws::String& GetNetworkScopeArn() const { return m_networkScopeArn; }
  inline bool NetworkScopeArnHasBeenSet() const { return m_networkScopeArnHasBeenSet; }
  template <typename NetworkScopeArnT = Aws::String>
  void SetNetworkScopeArn(NetworkScopeArnT&& value) {
    m_networkScopeArnHasBeenSet = true;
    m_networkScopeArn = std::forward<NetworkScopeArnT>(value);
  }
  template <typename NetworkScopeArnT = Aws::String>
  NetworkScopeSummary& WithNetworkScopeArn(NetworkScopeArnT&& value) {
    SetNetworkScopeArn(std::forward<NetworkScopeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the network scope.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  NetworkScopeSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the network scope admits principals. Each principal must be the ID of an
   * AWS account that has the AWS Network Manager service-linked role. With
   * <code>ACCOUNTS</code>, the account can be any AWS account. With
   * <code>ORGANIZATIONS</code>, the account that owns the network scope must be the
   * management account or a delegated administrator for AWS Network Manager in its
   * organization, and each principal must be an active member account of that
   * organization. A delegated administrator can't add the management account. You
   * choose the access mode when you create the network scope, and you can't change
   * it.</p>
   */
  inline NetworkScopeAccessMode GetAccessMode() const { return m_accessMode; }
  inline bool AccessModeHasBeenSet() const { return m_accessModeHasBeenSet; }
  inline void SetAccessMode(NetworkScopeAccessMode value) {
    m_accessModeHasBeenSet = true;
    m_accessMode = value;
  }
  inline NetworkScopeSummary& WithAccessMode(NetworkScopeAccessMode value) {
    SetAccessMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the network scope. To see the Regions of the network scope, call
   * <code>GetNetworkScope</code>.</p>
   */
  inline NetworkScopeState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(NetworkScopeState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline NetworkScopeSummary& WithState(NetworkScopeState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the network scope, if a reason
   * applies.</p>
   */
  inline const NetworkScopeStateReason& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = NetworkScopeStateReason>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = NetworkScopeStateReason>
  NetworkScopeSummary& WithStateReason(StateReasonT&& value) {
    SetStateReason(std::forward<StateReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the network scope was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  NetworkScopeSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkScopeId;

  Aws::String m_networkScopeArn;

  Aws::String m_name;

  NetworkScopeAccessMode m_accessMode{NetworkScopeAccessMode::NOT_SET};

  NetworkScopeState m_state{NetworkScopeState::NOT_SET};

  NetworkScopeStateReason m_stateReason;

  Aws::Utils::DateTime m_createdAt{};
  bool m_networkScopeIdHasBeenSet = false;
  bool m_networkScopeArnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_accessModeHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
