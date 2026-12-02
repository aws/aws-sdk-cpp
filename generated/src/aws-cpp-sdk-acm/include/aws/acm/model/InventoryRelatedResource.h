/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryAssociationStatus.h>
#include <aws/acm/model/InventoryRelatedResourceMetadata.h>
#include <aws/acm/model/IssuanceType.h>
#include <aws/acm/model/RelatedResourceType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>An AWS Certificate Manager or AWS Private Certificate Authority (AWS Private
 * CA) resource that a certificate maps to.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryRelatedResource">AWS
 * API Reference</a></p>
 */
class InventoryRelatedResource {
 public:
  AWS_ACM_API InventoryRelatedResource() = default;
  AWS_ACM_API InventoryRelatedResource(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryRelatedResource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the resource.</p>
   */
  inline RelatedResourceType GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  inline void SetResourceType(RelatedResourceType value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = value;
  }
  inline InventoryRelatedResource& WithResourceType(RelatedResourceType value) {
    SetResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource's ARN.</p>
   */
  inline const Aws::String& GetResourceArn() const { return m_resourceArn; }
  inline bool ResourceArnHasBeenSet() const { return m_resourceArnHasBeenSet; }
  template <typename ResourceArnT = Aws::String>
  void SetResourceArn(ResourceArnT&& value) {
    m_resourceArnHasBeenSet = true;
    m_resourceArn = std::forward<ResourceArnT>(value);
  }
  template <typename ResourceArnT = Aws::String>
  InventoryRelatedResource& WithResourceArn(ResourceArnT&& value) {
    SetResourceArn(std::forward<ResourceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How AWS Certificate Manager holds the certificate. Present only for
   * ACM_CERTIFICATE.</p>
   */
  inline IssuanceType GetIssuanceType() const { return m_issuanceType; }
  inline bool IssuanceTypeHasBeenSet() const { return m_issuanceTypeHasBeenSet; }
  inline void SetIssuanceType(IssuanceType value) {
    m_issuanceTypeHasBeenSet = true;
    m_issuanceType = value;
  }
  inline InventoryRelatedResource& WithIssuanceType(IssuanceType value) {
    SetIssuanceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the ACM certificate still holds this certificate. Present only for
   * ACM_CERTIFICATE.</p>
   */
  inline InventoryAssociationStatus GetAssociationStatus() const { return m_associationStatus; }
  inline bool AssociationStatusHasBeenSet() const { return m_associationStatusHasBeenSet; }
  inline void SetAssociationStatus(InventoryAssociationStatus value) {
    m_associationStatusHasBeenSet = true;
    m_associationStatus = value;
  }
  inline InventoryRelatedResource& WithAssociationStatus(InventoryAssociationStatus value) {
    SetAssociationStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What AWS Certificate Manager (ACM) or AWS Private Certificate Authority (AWS
   * Private CA) reported for the resource named by ResourceArn, when the inventory
   * last read it. The metadata's UpdatedAt says when.</p> <p>It describes that
   * resource, not necessarily this certificate. After a renewal or reimport
   * (AssociationStatus REPLACED), an ACM certificate's metadata describes the
   * certificate it holds now.</p> <p>It is a stored copy, not a live read, and can
   * be as old as the inventory's last read of the resource. Before you act on it,
   * read ACM or AWS Private CA in the owning account. Absent when the inventory
   * holds no read of the resource. Always absent for PCA_CERTIFICATE.</p>
   */
  inline const InventoryRelatedResourceMetadata& GetMetadata() const { return m_metadata; }
  inline bool MetadataHasBeenSet() const { return m_metadataHasBeenSet; }
  template <typename MetadataT = InventoryRelatedResourceMetadata>
  void SetMetadata(MetadataT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata = std::forward<MetadataT>(value);
  }
  template <typename MetadataT = InventoryRelatedResourceMetadata>
  InventoryRelatedResource& WithMetadata(MetadataT&& value) {
    SetMetadata(std::forward<MetadataT>(value));
    return *this;
  }
  ///@}
 private:
  RelatedResourceType m_resourceType{RelatedResourceType::NOT_SET};

  Aws::String m_resourceArn;

  IssuanceType m_issuanceType{IssuanceType::NOT_SET};

  InventoryAssociationStatus m_associationStatus{InventoryAssociationStatus::NOT_SET};

  InventoryRelatedResourceMetadata m_metadata;
  bool m_resourceTypeHasBeenSet = false;
  bool m_resourceArnHasBeenSet = false;
  bool m_issuanceTypeHasBeenSet = false;
  bool m_associationStatusHasBeenSet = false;
  bool m_metadataHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
