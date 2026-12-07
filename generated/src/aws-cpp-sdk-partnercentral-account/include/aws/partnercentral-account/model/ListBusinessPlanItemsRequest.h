/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStatus.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class ListBusinessPlanItemsRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanItemsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListBusinessPlanItems"; }

  AWS_PARTNERCENTRALACCOUNT_API Aws::String SerializePayload() const override;

  AWS_PARTNERCENTRALACCOUNT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The catalog to list items in. Use one of the following values:</p> <ul> <li>
   * <p> <code>AWS</code> - For production.</p> </li> <li> <p> <code>Sandbox</code> -
   * For testing.</p> </li> </ul>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  ListBusinessPlanItemsRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return in one page. The default is 25.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListBusinessPlanItemsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results, from a previous response.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListBusinessPlanItemsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The business plan, to list only that plan's items. If you don't provide it,
   * the operation lists the items of all your plans in the catalog. Required when
   * you use <code>ContributionByItemId</code> or <code>ContributionToItemId</code>.
   * Specify one of the following:</p> <ul> <li> <p>The plan ID, for example
   * <code>bp-a1b2c3d4e5f6g</code>.</p> </li> <li> <p>The plan's Amazon Resource Name
   * (ARN). Its catalog must match <code>Catalog</code>.</p> </li> </ul>
   */
  inline const Aws::String& GetPlanIdentifier() const { return m_planIdentifier; }
  inline bool PlanIdentifierHasBeenSet() const { return m_planIdentifierHasBeenSet; }
  template <typename PlanIdentifierT = Aws::String>
  void SetPlanIdentifier(PlanIdentifierT&& value) {
    m_planIdentifierHasBeenSet = true;
    m_planIdentifier = std::forward<PlanIdentifierT>(value);
  }
  template <typename PlanIdentifierT = Aws::String>
  ListBusinessPlanItemsRequest& WithPlanIdentifier(PlanIdentifierT&& value) {
    SetPlanIdentifier(std::forward<PlanIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only items of this type.</p>
   */
  inline BusinessPlanItemType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(BusinessPlanItemType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline ListBusinessPlanItemsRequest& WithType(BusinessPlanItemType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only items with this status.</p>
   */
  inline BusinessPlanItemStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BusinessPlanItemStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListBusinessPlanItemsRequest& WithStatus(BusinessPlanItemStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only items with exactly this location. A geographic region such as
   * <code>NORTH_AMERICA</code> doesn't match items whose location is a sub-region or
   * country in that region.</p>
   */
  inline BusinessPlanLocation GetLocation() const { return m_location; }
  inline bool LocationHasBeenSet() const { return m_locationHasBeenSet; }
  inline void SetLocation(BusinessPlanLocation value) {
    m_locationHasBeenSet = true;
    m_location = value;
  }
  inline ListBusinessPlanItemsRequest& WithLocation(BusinessPlanLocation value) {
    SetLocation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of an initiative, to list its activities.</p>
   */
  inline const Aws::String& GetParentItemId() const { return m_parentItemId; }
  inline bool ParentItemIdHasBeenSet() const { return m_parentItemIdHasBeenSet; }
  template <typename ParentItemIdT = Aws::String>
  void SetParentItemId(ParentItemIdT&& value) {
    m_parentItemIdHasBeenSet = true;
    m_parentItemId = std::forward<ParentItemIdT>(value);
  }
  template <typename ParentItemIdT = Aws::String>
  ListBusinessPlanItemsRequest& WithParentItemId(ParentItemIdT&& value) {
    SetParentItemId(std::forward<ParentItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of an initiative or activity, to list the goals and key performance
   * indicators (KPIs) that it contributes to. The results list the most recent
   * contribution link first. Requires <code>PlanIdentifier</code>. You can't use it
   * with <code>ContributionToItemId</code>.</p>
   */
  inline const Aws::String& GetContributionByItemId() const { return m_contributionByItemId; }
  inline bool ContributionByItemIdHasBeenSet() const { return m_contributionByItemIdHasBeenSet; }
  template <typename ContributionByItemIdT = Aws::String>
  void SetContributionByItemId(ContributionByItemIdT&& value) {
    m_contributionByItemIdHasBeenSet = true;
    m_contributionByItemId = std::forward<ContributionByItemIdT>(value);
  }
  template <typename ContributionByItemIdT = Aws::String>
  ListBusinessPlanItemsRequest& WithContributionByItemId(ContributionByItemIdT&& value) {
    SetContributionByItemId(std::forward<ContributionByItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of a goal or key performance indicator (KPI), to list the initiatives
   * and activities that contribute to it. The results list the most recent
   * contribution link first. Requires <code>PlanIdentifier</code>. You can't use it
   * with <code>ContributionByItemId</code>.</p>
   */
  inline const Aws::String& GetContributionToItemId() const { return m_contributionToItemId; }
  inline bool ContributionToItemIdHasBeenSet() const { return m_contributionToItemIdHasBeenSet; }
  template <typename ContributionToItemIdT = Aws::String>
  void SetContributionToItemId(ContributionToItemIdT&& value) {
    m_contributionToItemIdHasBeenSet = true;
    m_contributionToItemId = std::forward<ContributionToItemIdT>(value);
  }
  template <typename ContributionToItemIdT = Aws::String>
  ListBusinessPlanItemsRequest& WithContributionToItemId(ContributionToItemIdT&& value) {
    SetContributionToItemId(std::forward<ContributionToItemIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  int m_maxResults{0};

  Aws::String m_nextToken;

  Aws::String m_planIdentifier;

  BusinessPlanItemType m_type{BusinessPlanItemType::NOT_SET};

  BusinessPlanItemStatus m_status{BusinessPlanItemStatus::NOT_SET};

  BusinessPlanLocation m_location{BusinessPlanLocation::NOT_SET};

  Aws::String m_parentItemId;

  Aws::String m_contributionByItemId;

  Aws::String m_contributionToItemId;
  bool m_catalogHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_planIdentifierHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_locationHasBeenSet = false;
  bool m_parentItemIdHasBeenSet = false;
  bool m_contributionByItemIdHasBeenSet = false;
  bool m_contributionToItemIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
