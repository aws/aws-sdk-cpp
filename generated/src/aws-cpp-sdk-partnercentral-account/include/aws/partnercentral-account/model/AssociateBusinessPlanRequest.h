/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class AssociateBusinessPlanRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API AssociateBusinessPlanRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AssociateBusinessPlan"; }

  AWS_PARTNERCENTRALACCOUNT_API Aws::String SerializePayload() const override;

  AWS_PARTNERCENTRALACCOUNT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The catalog of the business plan. Use one of the following values:</p> <ul>
   * <li> <p> <code>AWS</code> - For production.</p> </li> <li> <p>
   * <code>Sandbox</code> - For testing.</p> </li> </ul>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  AssociateBusinessPlanRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The business plan. Specify one of the following:</p> <ul> <li> <p>The plan
   * ID, for example <code>bp-a1b2c3d4e5f6g</code>.</p> </li> <li> <p>The plan's
   * Amazon Resource Name (ARN). Its catalog must match <code>Catalog</code>.</p>
   * </li> </ul>
   */
  inline const Aws::String& GetPlanIdentifier() const { return m_planIdentifier; }
  inline bool PlanIdentifierHasBeenSet() const { return m_planIdentifierHasBeenSet; }
  template <typename PlanIdentifierT = Aws::String>
  void SetPlanIdentifier(PlanIdentifierT&& value) {
    m_planIdentifierHasBeenSet = true;
    m_planIdentifier = std::forward<PlanIdentifierT>(value);
  }
  template <typename PlanIdentifierT = Aws::String>
  AssociateBusinessPlanRequest& WithPlanIdentifier(PlanIdentifierT&& value) {
    SetPlanIdentifier(std::forward<PlanIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the business plan item to link.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  AssociateBusinessPlanRequest& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the opportunity or campaign to link to the
   * item. Its catalog must match <code>Catalog</code>.</p>
   */
  inline const Aws::String& GetAssociationResourceIdentifier() const { return m_associationResourceIdentifier; }
  inline bool AssociationResourceIdentifierHasBeenSet() const { return m_associationResourceIdentifierHasBeenSet; }
  template <typename AssociationResourceIdentifierT = Aws::String>
  void SetAssociationResourceIdentifier(AssociationResourceIdentifierT&& value) {
    m_associationResourceIdentifierHasBeenSet = true;
    m_associationResourceIdentifier = std::forward<AssociationResourceIdentifierT>(value);
  }
  template <typename AssociationResourceIdentifierT = Aws::String>
  AssociateBusinessPlanRequest& WithAssociationResourceIdentifier(AssociationResourceIdentifierT&& value) {
    SetAssociationResourceIdentifier(std::forward<AssociationResourceIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_planIdentifier;

  Aws::String m_planItemId;

  Aws::String m_associationResourceIdentifier;
  bool m_catalogHasBeenSet = false;
  bool m_planIdentifierHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_associationResourceIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
