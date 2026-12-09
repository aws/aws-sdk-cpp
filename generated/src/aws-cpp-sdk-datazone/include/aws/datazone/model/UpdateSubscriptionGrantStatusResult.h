/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/datazone/DataZone_EXPORTS.h>
#include <aws/datazone/model/GrantedEntity.h>
#include <aws/datazone/model/SubscribedAsset.h>
#include <aws/datazone/model/SubscribedLocation.h>
#include <aws/datazone/model/SubscribedPrincipal.h>
#include <aws/datazone/model/SubscriptionGrantOverallStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace DataZone {
namespace Model {
class UpdateSubscriptionGrantStatusResult {
 public:
  AWS_DATAZONE_API UpdateSubscriptionGrantStatusResult() = default;
  AWS_DATAZONE_API UpdateSubscriptionGrantStatusResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_DATAZONE_API UpdateSubscriptionGrantStatusResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The identifier of the subscription grant.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon DataZone domain user who created the subscription grant
   * status.</p>
   */
  inline const Aws::String& GetCreatedBy() const { return m_createdBy; }
  template <typename CreatedByT = Aws::String>
  void SetCreatedBy(CreatedByT&& value) {
    m_createdByHasBeenSet = true;
    m_createdBy = std::forward<CreatedByT>(value);
  }
  template <typename CreatedByT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithCreatedBy(CreatedByT&& value) {
    SetCreatedBy(std::forward<CreatedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon DataZone user who updated the subscription grant status.</p>
   */
  inline const Aws::String& GetUpdatedBy() const { return m_updatedBy; }
  template <typename UpdatedByT = Aws::String>
  void SetUpdatedBy(UpdatedByT&& value) {
    m_updatedByHasBeenSet = true;
    m_updatedBy = std::forward<UpdatedByT>(value);
  }
  template <typename UpdatedByT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithUpdatedBy(UpdatedByT&& value) {
    SetUpdatedBy(std::forward<UpdatedByT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the Amazon DataZone domain in which a subscription grant
   * status is to be updated.</p>
   */
  inline const Aws::String& GetDomainId() const { return m_domainId; }
  template <typename DomainIdT = Aws::String>
  void SetDomainId(DomainIdT&& value) {
    m_domainIdHasBeenSet = true;
    m_domainId = std::forward<DomainIdT>(value);
  }
  template <typename DomainIdT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithDomainId(DomainIdT&& value) {
    SetDomainId(std::forward<DomainIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the subscription grant status was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  UpdateSubscriptionGrantStatusResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the subscription grant status is to be updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  UpdateSubscriptionGrantStatusResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the environment in which the subscription grant is updated.</p>
   */
  inline const Aws::String& GetEnvironmentId() const { return m_environmentId; }
  template <typename EnvironmentIdT = Aws::String>
  void SetEnvironmentId(EnvironmentIdT&& value) {
    m_environmentIdHasBeenSet = true;
    m_environmentId = std::forward<EnvironmentIdT>(value);
  }
  template <typename EnvironmentIdT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithEnvironmentId(EnvironmentIdT&& value) {
    SetEnvironmentId(std::forward<EnvironmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the subscription target whose subscription grant status is
   * to be updated.</p>
   */
  inline const Aws::String& GetSubscriptionTargetId() const { return m_subscriptionTargetId; }
  template <typename SubscriptionTargetIdT = Aws::String>
  void SetSubscriptionTargetId(SubscriptionTargetIdT&& value) {
    m_subscriptionTargetIdHasBeenSet = true;
    m_subscriptionTargetId = std::forward<SubscriptionTargetIdT>(value);
  }
  template <typename SubscriptionTargetIdT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithSubscriptionTargetId(SubscriptionTargetIdT&& value) {
    SetSubscriptionTargetId(std::forward<SubscriptionTargetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The granted entity to be updated as part of the
   * <code>UpdateSubscriptionGrantStatus</code> action.</p>
   */
  inline const GrantedEntity& GetGrantedEntity() const { return m_grantedEntity; }
  template <typename GrantedEntityT = GrantedEntity>
  void SetGrantedEntity(GrantedEntityT&& value) {
    m_grantedEntityHasBeenSet = true;
    m_grantedEntity = std::forward<GrantedEntityT>(value);
  }
  template <typename GrantedEntityT = GrantedEntity>
  UpdateSubscriptionGrantStatusResult& WithGrantedEntity(GrantedEntityT&& value) {
    SetGrantedEntity(std::forward<GrantedEntityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status to be updated as part of the
   * <code>UpdateSubscriptionGrantStatus</code> action.</p>
   */
  inline SubscriptionGrantOverallStatus GetStatus() const { return m_status; }
  inline void SetStatus(SubscriptionGrantOverallStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateSubscriptionGrantStatusResult& WithStatus(SubscriptionGrantOverallStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The details of the asset for which the subscription grant is created.</p>
   */
  inline const Aws::Vector<SubscribedAsset>& GetAssets() const { return m_assets; }
  template <typename AssetsT = Aws::Vector<SubscribedAsset>>
  void SetAssets(AssetsT&& value) {
    m_assetsHasBeenSet = true;
    m_assets = std::forward<AssetsT>(value);
  }
  template <typename AssetsT = Aws::Vector<SubscribedAsset>>
  UpdateSubscriptionGrantStatusResult& WithAssets(AssetsT&& value) {
    SetAssets(std::forward<AssetsT>(value));
    return *this;
  }
  template <typename AssetsT = SubscribedAsset>
  UpdateSubscriptionGrantStatusResult& AddAssets(AssetsT&& value) {
    m_assetsHasBeenSet = true;
    m_assets.emplace_back(std::forward<AssetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The principal that has the subscription grant.</p>
   */
  inline const SubscribedPrincipal& GetSubscribedPrincipal() const { return m_subscribedPrincipal; }
  template <typename SubscribedPrincipalT = SubscribedPrincipal>
  void SetSubscribedPrincipal(SubscribedPrincipalT&& value) {
    m_subscribedPrincipalHasBeenSet = true;
    m_subscribedPrincipal = std::forward<SubscribedPrincipalT>(value);
  }
  template <typename SubscribedPrincipalT = SubscribedPrincipal>
  UpdateSubscriptionGrantStatusResult& WithSubscribedPrincipal(SubscribedPrincipalT&& value) {
    SetSubscribedPrincipal(std::forward<SubscribedPrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location in which the subscription grant is fulfilled.</p>
   */
  inline const SubscribedLocation& GetSubscribedLocation() const { return m_subscribedLocation; }
  template <typename SubscribedLocationT = SubscribedLocation>
  void SetSubscribedLocation(SubscribedLocationT&& value) {
    m_subscribedLocationHasBeenSet = true;
    m_subscribedLocation = std::forward<SubscribedLocationT>(value);
  }
  template <typename SubscribedLocationT = SubscribedLocation>
  UpdateSubscriptionGrantStatusResult& WithSubscribedLocation(SubscribedLocationT&& value) {
    SetSubscribedLocation(std::forward<SubscribedLocationT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  UpdateSubscriptionGrantStatusResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_createdBy;

  Aws::String m_updatedBy;

  Aws::String m_domainId;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_environmentId;

  Aws::String m_subscriptionTargetId;

  GrantedEntity m_grantedEntity;

  SubscriptionGrantOverallStatus m_status{SubscriptionGrantOverallStatus::NOT_SET};

  Aws::Vector<SubscribedAsset> m_assets;

  SubscribedPrincipal m_subscribedPrincipal;

  SubscribedLocation m_subscribedLocation;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_createdByHasBeenSet = false;
  bool m_updatedByHasBeenSet = false;
  bool m_domainIdHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_environmentIdHasBeenSet = false;
  bool m_subscriptionTargetIdHasBeenSet = false;
  bool m_grantedEntityHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_assetsHasBeenSet = false;
  bool m_subscribedPrincipalHasBeenSet = false;
  bool m_subscribedLocationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace DataZone
}  // namespace Aws
