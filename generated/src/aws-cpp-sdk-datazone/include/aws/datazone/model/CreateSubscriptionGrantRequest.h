/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/datazone/DataZoneRequest.h>
#include <aws/datazone/DataZone_EXPORTS.h>
#include <aws/datazone/model/AssetTargetNameMap.h>
#include <aws/datazone/model/GrantedEntityInput.h>
#include <aws/datazone/model/SubscribedLocation.h>
#include <aws/datazone/model/SubscribedPrincipalInput.h>

#include <utility>

namespace Aws {
namespace DataZone {
namespace Model {

/**
 */
class CreateSubscriptionGrantRequest : public DataZoneRequest {
 public:
  AWS_DATAZONE_API CreateSubscriptionGrantRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateSubscriptionGrant"; }

  AWS_DATAZONE_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the Amazon DataZone domain in which the subscription grant is
   * created.</p>
   */
  inline const Aws::String& GetDomainIdentifier() const { return m_domainIdentifier; }
  inline bool DomainIdentifierHasBeenSet() const { return m_domainIdentifierHasBeenSet; }
  template <typename DomainIdentifierT = Aws::String>
  void SetDomainIdentifier(DomainIdentifierT&& value) {
    m_domainIdentifierHasBeenSet = true;
    m_domainIdentifier = std::forward<DomainIdentifierT>(value);
  }
  template <typename DomainIdentifierT = Aws::String>
  CreateSubscriptionGrantRequest& WithDomainIdentifier(DomainIdentifierT&& value) {
    SetDomainIdentifier(std::forward<DomainIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the environment in which the subscription grant is created.</p>
   */
  inline const Aws::String& GetEnvironmentIdentifier() const { return m_environmentIdentifier; }
  inline bool EnvironmentIdentifierHasBeenSet() const { return m_environmentIdentifierHasBeenSet; }
  template <typename EnvironmentIdentifierT = Aws::String>
  void SetEnvironmentIdentifier(EnvironmentIdentifierT&& value) {
    m_environmentIdentifierHasBeenSet = true;
    m_environmentIdentifier = std::forward<EnvironmentIdentifierT>(value);
  }
  template <typename EnvironmentIdentifierT = Aws::String>
  CreateSubscriptionGrantRequest& WithEnvironmentIdentifier(EnvironmentIdentifierT&& value) {
    SetEnvironmentIdentifier(std::forward<EnvironmentIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the subscription target for which the subscription grant is
   * created.</p>
   */
  inline const Aws::String& GetSubscriptionTargetIdentifier() const { return m_subscriptionTargetIdentifier; }
  inline bool SubscriptionTargetIdentifierHasBeenSet() const { return m_subscriptionTargetIdentifierHasBeenSet; }
  template <typename SubscriptionTargetIdentifierT = Aws::String>
  void SetSubscriptionTargetIdentifier(SubscriptionTargetIdentifierT&& value) {
    m_subscriptionTargetIdentifierHasBeenSet = true;
    m_subscriptionTargetIdentifier = std::forward<SubscriptionTargetIdentifierT>(value);
  }
  template <typename SubscriptionTargetIdentifierT = Aws::String>
  CreateSubscriptionGrantRequest& WithSubscriptionTargetIdentifier(SubscriptionTargetIdentifierT&& value) {
    SetSubscriptionTargetIdentifier(std::forward<SubscriptionTargetIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entity to which the subscription is to be granted.</p>
   */
  inline const GrantedEntityInput& GetGrantedEntity() const { return m_grantedEntity; }
  inline bool GrantedEntityHasBeenSet() const { return m_grantedEntityHasBeenSet; }
  template <typename GrantedEntityT = GrantedEntityInput>
  void SetGrantedEntity(GrantedEntityT&& value) {
    m_grantedEntityHasBeenSet = true;
    m_grantedEntity = std::forward<GrantedEntityT>(value);
  }
  template <typename GrantedEntityT = GrantedEntityInput>
  CreateSubscriptionGrantRequest& WithGrantedEntity(GrantedEntityT&& value) {
    SetGrantedEntity(std::forward<GrantedEntityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the assets for which the subscription grant is created.</p>
   */
  inline const Aws::Vector<AssetTargetNameMap>& GetAssetTargetNames() const { return m_assetTargetNames; }
  inline bool AssetTargetNamesHasBeenSet() const { return m_assetTargetNamesHasBeenSet; }
  template <typename AssetTargetNamesT = Aws::Vector<AssetTargetNameMap>>
  void SetAssetTargetNames(AssetTargetNamesT&& value) {
    m_assetTargetNamesHasBeenSet = true;
    m_assetTargetNames = std::forward<AssetTargetNamesT>(value);
  }
  template <typename AssetTargetNamesT = Aws::Vector<AssetTargetNameMap>>
  CreateSubscriptionGrantRequest& WithAssetTargetNames(AssetTargetNamesT&& value) {
    SetAssetTargetNames(std::forward<AssetTargetNamesT>(value));
    return *this;
  }
  template <typename AssetTargetNamesT = AssetTargetNameMap>
  CreateSubscriptionGrantRequest& AddAssetTargetNames(AssetTargetNamesT&& value) {
    m_assetTargetNamesHasBeenSet = true;
    m_assetTargetNames.emplace_back(std::forward<AssetTargetNamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that is provided to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateSubscriptionGrantRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal to which the subscription grant is given.</p>
   */
  inline const SubscribedPrincipalInput& GetSubscribedPrincipal() const { return m_subscribedPrincipal; }
  inline bool SubscribedPrincipalHasBeenSet() const { return m_subscribedPrincipalHasBeenSet; }
  template <typename SubscribedPrincipalT = SubscribedPrincipalInput>
  void SetSubscribedPrincipal(SubscribedPrincipalT&& value) {
    m_subscribedPrincipalHasBeenSet = true;
    m_subscribedPrincipal = std::forward<SubscribedPrincipalT>(value);
  }
  template <typename SubscribedPrincipalT = SubscribedPrincipalInput>
  CreateSubscriptionGrantRequest& WithSubscribedPrincipal(SubscribedPrincipalT&& value) {
    SetSubscribedPrincipal(std::forward<SubscribedPrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location in which the subscription grant is fulfilled. If you don't
   * specify a location, the grant is fulfilled in place, in the same account and
   * Region as the published resource. If you specify a location, you must provide
   * both the account ID and the Region.</p>
   */
  inline const SubscribedLocation& GetSubscribedLocation() const { return m_subscribedLocation; }
  inline bool SubscribedLocationHasBeenSet() const { return m_subscribedLocationHasBeenSet; }
  template <typename SubscribedLocationT = SubscribedLocation>
  void SetSubscribedLocation(SubscribedLocationT&& value) {
    m_subscribedLocationHasBeenSet = true;
    m_subscribedLocation = std::forward<SubscribedLocationT>(value);
  }
  template <typename SubscribedLocationT = SubscribedLocation>
  CreateSubscriptionGrantRequest& WithSubscribedLocation(SubscribedLocationT&& value) {
    SetSubscribedLocation(std::forward<SubscribedLocationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainIdentifier;

  Aws::String m_environmentIdentifier;

  Aws::String m_subscriptionTargetIdentifier;

  GrantedEntityInput m_grantedEntity;

  Aws::Vector<AssetTargetNameMap> m_assetTargetNames;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  SubscribedPrincipalInput m_subscribedPrincipal;

  SubscribedLocation m_subscribedLocation;
  bool m_domainIdentifierHasBeenSet = false;
  bool m_environmentIdentifierHasBeenSet = false;
  bool m_subscriptionTargetIdentifierHasBeenSet = false;
  bool m_grantedEntityHasBeenSet = false;
  bool m_assetTargetNamesHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_subscribedPrincipalHasBeenSet = false;
  bool m_subscribedLocationHasBeenSet = false;
};

}  // namespace Model
}  // namespace DataZone
}  // namespace Aws
