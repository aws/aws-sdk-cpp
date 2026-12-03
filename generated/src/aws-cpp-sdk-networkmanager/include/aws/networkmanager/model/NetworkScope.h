/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>Describes a network scope.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/networkmanager-2019-07-05/NetworkScope">AWS
 * API Reference</a></p>
 */
class NetworkScope {
 public:
  AWS_NETWORKMANAGER_API NetworkScope() = default;
  AWS_NETWORKMANAGER_API NetworkScope(Aws::Utils::Json::JsonView jsonValue);
  AWS_NETWORKMANAGER_API NetworkScope& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  NetworkScope& WithNetworkScopeId(NetworkScopeIdT&& value) {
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
  NetworkScope& WithNetworkScopeArn(NetworkScopeArnT&& value) {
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
  NetworkScope& WithName(NameT&& value) {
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
  inline NetworkScope& WithAccessMode(NetworkScopeAccessMode value) {
    SetAccessMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Regions that the network scope covers.</p>
   */
  inline const Aws::Vector<Aws::String>& GetNetworkScopeRegions() const { return m_networkScopeRegions; }
  inline bool NetworkScopeRegionsHasBeenSet() const { return m_networkScopeRegionsHasBeenSet; }
  template <typename NetworkScopeRegionsT = Aws::Vector<Aws::String>>
  void SetNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    m_networkScopeRegionsHasBeenSet = true;
    m_networkScopeRegions = std::forward<NetworkScopeRegionsT>(value);
  }
  template <typename NetworkScopeRegionsT = Aws::Vector<Aws::String>>
  NetworkScope& WithNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    SetNetworkScopeRegions(std::forward<NetworkScopeRegionsT>(value));
    return *this;
  }
  template <typename NetworkScopeRegionsT = Aws::String>
  NetworkScope& AddNetworkScopeRegions(NetworkScopeRegionsT&& value) {
    m_networkScopeRegionsHasBeenSet = true;
    m_networkScopeRegions.emplace_back(std::forward<NetworkScopeRegionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The state of the network scope. The possible values are the following:</p>
   * <ul> <li> <p> <code>PENDING</code>: The network scope is being created.</p>
   * </li> <li> <p> <code>AVAILABLE</code>: The network scope is ready to use.</p>
   * </li> <li> <p> <code>UPDATING</code>: A change to the Regions of the network
   * scope is being applied.</p> </li> <li> <p> <code>DELETING</code>: The network
   * scope is being deleted.</p> </li> <li> <p> <code>DELETED</code>: The network
   * scope is deleted. <code>GetNetworkScope</code> and
   * <code>ListNetworkScopes</code> return it for 2 hours.</p> </li> <li> <p>
   * <code>FAILED</code>: A prerequisite that you must complete blocked the creation
   * or the deletion of the network scope. The network scope isn't in use,
   * <code>StateReason</code> describes what to complete, and deleting the network
   * scope is the only way to leave this state. A change that's blocked by a
   * prerequisite that you must complete leaves the network scope
   * <code>AVAILABLE</code> with a <code>StateReason</code>. If a change fails for
   * another reason, the network scope stays <code>UPDATING</code> while the change
   * is retried.</p> </li> </ul>
   */
  inline NetworkScopeState GetState() const { return m_state; }
  inline bool StateHasBeenSet() const { return m_stateHasBeenSet; }
  inline void SetState(NetworkScopeState value) {
    m_stateHasBeenSet = true;
    m_state = value;
  }
  inline NetworkScope& WithState(NetworkScopeState value) {
    SetState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason for the current state of the network scope. A <code>FAILED</code>
   * network scope always has a reason. An <code>AVAILABLE</code> network scope has a
   * reason when there's a prerequisite that you must complete. For an
   * <code>AVAILABLE</code> network scope, the reason clears after you resolve the
   * cause and the network scope is next checked. A <code>FAILED</code> network scope
   * keeps its reason until you delete it.</p>
   */
  inline const NetworkScopeStateReason& GetStateReason() const { return m_stateReason; }
  inline bool StateReasonHasBeenSet() const { return m_stateReasonHasBeenSet; }
  template <typename StateReasonT = NetworkScopeStateReason>
  void SetStateReason(StateReasonT&& value) {
    m_stateReasonHasBeenSet = true;
    m_stateReason = std::forward<StateReasonT>(value);
  }
  template <typename StateReasonT = NetworkScopeStateReason>
  NetworkScope& WithStateReason(StateReasonT&& value) {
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
  NetworkScope& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkScopeId;

  Aws::String m_networkScopeArn;

  Aws::String m_name;

  NetworkScopeAccessMode m_accessMode{NetworkScopeAccessMode::NOT_SET};

  Aws::Vector<Aws::String> m_networkScopeRegions;

  NetworkScopeState m_state{NetworkScopeState::NOT_SET};

  NetworkScopeStateReason m_stateReason;

  Aws::Utils::DateTime m_createdAt{};
  bool m_networkScopeIdHasBeenSet = false;
  bool m_networkScopeArnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_accessModeHasBeenSet = false;
  bool m_networkScopeRegionsHasBeenSet = false;
  bool m_stateHasBeenSet = false;
  bool m_stateReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace NetworkManager
}  // namespace Aws
