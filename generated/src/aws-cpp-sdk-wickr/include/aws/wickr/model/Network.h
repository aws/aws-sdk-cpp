/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/wickr/Wickr_EXPORTS.h>
#include <aws/wickr/model/AccessLevel.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Wickr {
namespace Model {

/**
 * <p>Represents a Wickr network with all its configuration and status
 * information.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/wickr-2024-02-01/Network">AWS API
 * Reference</a></p>
 */
class Network {
 public:
  AWS_WICKR_API Network() = default;
  AWS_WICKR_API Network(Aws::Utils::Json::JsonView jsonValue);
  AWS_WICKR_API Network& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_WICKR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique identifier of the network.</p>
   */
  inline const Aws::String& GetNetworkId() const { return m_networkId; }
  inline bool NetworkIdHasBeenSet() const { return m_networkIdHasBeenSet; }
  template <typename NetworkIdT = Aws::String>
  void SetNetworkId(NetworkIdT&& value) {
    m_networkIdHasBeenSet = true;
    m_networkId = std::forward<NetworkIdT>(value);
  }
  template <typename NetworkIdT = Aws::String>
  Network& WithNetworkId(NetworkIdT&& value) {
    SetNetworkId(std::forward<NetworkIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the network.</p>
   */
  inline const Aws::String& GetNetworkName() const { return m_networkName; }
  inline bool NetworkNameHasBeenSet() const { return m_networkNameHasBeenSet; }
  template <typename NetworkNameT = Aws::String>
  void SetNetworkName(NetworkNameT&& value) {
    m_networkNameHasBeenSet = true;
    m_networkName = std::forward<NetworkNameT>(value);
  }
  template <typename NetworkNameT = Aws::String>
  Network& WithNetworkName(NetworkNameT&& value) {
    SetNetworkName(std::forward<NetworkNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The access level of the network (STANDARD or PREMIUM), which determines
   * available features and capabilities.</p>
   */
  inline AccessLevel GetAccessLevel() const { return m_accessLevel; }
  inline bool AccessLevelHasBeenSet() const { return m_accessLevelHasBeenSet; }
  inline void SetAccessLevel(AccessLevel value) {
    m_accessLevelHasBeenSet = true;
    m_accessLevel = value;
  }
  inline Network& WithAccessLevel(AccessLevel value) {
    SetAccessLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services account ID that owns the network.</p>
   */
  inline const Aws::String& GetAwsAccountId() const { return m_awsAccountId; }
  inline bool AwsAccountIdHasBeenSet() const { return m_awsAccountIdHasBeenSet; }
  template <typename AwsAccountIdT = Aws::String>
  void SetAwsAccountId(AwsAccountIdT&& value) {
    m_awsAccountIdHasBeenSet = true;
    m_awsAccountId = std::forward<AwsAccountIdT>(value);
  }
  template <typename AwsAccountIdT = Aws::String>
  Network& WithAwsAccountId(AwsAccountIdT&& value) {
    SetAwsAccountId(std::forward<AwsAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the network.</p>
   */
  inline const Aws::String& GetNetworkArn() const { return m_networkArn; }
  inline bool NetworkArnHasBeenSet() const { return m_networkArnHasBeenSet; }
  template <typename NetworkArnT = Aws::String>
  void SetNetworkArn(NetworkArnT&& value) {
    m_networkArnHasBeenSet = true;
    m_networkArn = std::forward<NetworkArnT>(value);
  }
  template <typename NetworkArnT = Aws::String>
  Network& WithNetworkArn(NetworkArnT&& value) {
    SetNetworkArn(std::forward<NetworkArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current standing or status of the network.</p>
   */
  inline int GetStanding() const { return m_standing; }
  inline bool StandingHasBeenSet() const { return m_standingHasBeenSet; }
  inline void SetStanding(int value) {
    m_standingHasBeenSet = true;
    m_standing = value;
  }
  inline Network& WithStanding(int value) {
    SetStanding(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The expiration date and time for the network's free trial period, if
   * applicable.</p>
   */
  inline const Aws::String& GetFreeTrialExpiration() const { return m_freeTrialExpiration; }
  inline bool FreeTrialExpirationHasBeenSet() const { return m_freeTrialExpirationHasBeenSet; }
  template <typename FreeTrialExpirationT = Aws::String>
  void SetFreeTrialExpiration(FreeTrialExpirationT&& value) {
    m_freeTrialExpirationHasBeenSet = true;
    m_freeTrialExpiration = std::forward<FreeTrialExpirationT>(value);
  }
  template <typename FreeTrialExpirationT = Aws::String>
  Network& WithFreeTrialExpiration(FreeTrialExpirationT&& value) {
    SetFreeTrialExpiration(std::forward<FreeTrialExpirationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SSO redirect URI migration state, managed by the SSO redirect migration
   * wizard. Values: 0 (not started), 1 (in progress), or 2 (completed).</p>
   */
  inline int GetMigrationState() const { return m_migrationState; }
  inline bool MigrationStateHasBeenSet() const { return m_migrationStateHasBeenSet; }
  inline void SetMigrationState(int value) {
    m_migrationStateHasBeenSet = true;
    m_migrationState = value;
  }
  inline Network& WithMigrationState(int value) {
    SetMigrationState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the Amazon Web Services KMS customer managed key used for
   * encrypting sensitive data in the network.</p>
   */
  inline const Aws::String& GetEncryptionKeyArn() const { return m_encryptionKeyArn; }
  inline bool EncryptionKeyArnHasBeenSet() const { return m_encryptionKeyArnHasBeenSet; }
  template <typename EncryptionKeyArnT = Aws::String>
  void SetEncryptionKeyArn(EncryptionKeyArnT&& value) {
    m_encryptionKeyArnHasBeenSet = true;
    m_encryptionKeyArn = std::forward<EncryptionKeyArnT>(value);
  }
  template <typename EncryptionKeyArnT = Aws::String>
  Network& WithEncryptionKeyArn(EncryptionKeyArnT&& value) {
    SetEncryptionKeyArn(std::forward<EncryptionKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tag key-value pairs associated with the network.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  Network& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  Network& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkId;

  Aws::String m_networkName;

  AccessLevel m_accessLevel{AccessLevel::NOT_SET};

  Aws::String m_awsAccountId;

  Aws::String m_networkArn;

  int m_standing{0};

  Aws::String m_freeTrialExpiration;

  int m_migrationState{0};

  Aws::String m_encryptionKeyArn;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_networkIdHasBeenSet = false;
  bool m_networkNameHasBeenSet = false;
  bool m_accessLevelHasBeenSet = false;
  bool m_awsAccountIdHasBeenSet = false;
  bool m_networkArnHasBeenSet = false;
  bool m_standingHasBeenSet = false;
  bool m_freeTrialExpirationHasBeenSet = false;
  bool m_migrationStateHasBeenSet = false;
  bool m_encryptionKeyArnHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Wickr
}  // namespace Aws
