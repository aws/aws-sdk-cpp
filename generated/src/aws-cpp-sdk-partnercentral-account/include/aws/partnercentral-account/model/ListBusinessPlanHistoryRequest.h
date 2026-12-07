/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryScope.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class ListBusinessPlanHistoryRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanHistoryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListBusinessPlanHistory"; }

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
  ListBusinessPlanHistoryRequest& WithCatalog(CatalogT&& value) {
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
  ListBusinessPlanHistoryRequest& WithPlanIdentifier(PlanIdentifierT&& value) {
    SetPlanIdentifier(std::forward<PlanIdentifierT>(value));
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
  inline ListBusinessPlanHistoryRequest& WithMaxResults(int value) {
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
  ListBusinessPlanHistoryRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only changes to the plan (<code>PLAN</code>) or only changes to its
   * items (<code>ITEM</code>). You can't use <code>PLAN</code> with
   * <code>PlanItemId</code> or <code>Type</code>.</p>
   */
  inline BusinessPlanHistoryScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(BusinessPlanHistoryScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline ListBusinessPlanHistoryRequest& WithScope(BusinessPlanHistoryScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of an item, to list only the changes to that item. The history of a
   * deleted item remains available.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  ListBusinessPlanHistoryRequest& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An item type, to list only the changes to items of that type.</p>
   */
  inline BusinessPlanItemType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(BusinessPlanItemType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline ListBusinessPlanHistoryRequest& WithType(BusinessPlanItemType value) {
    SetType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_planIdentifier;

  int m_maxResults{0};

  Aws::String m_nextToken;

  BusinessPlanHistoryScope m_scope{BusinessPlanHistoryScope::NOT_SET};

  Aws::String m_planItemId;

  BusinessPlanItemType m_type{BusinessPlanItemType::NOT_SET};
  bool m_catalogHasBeenSet = false;
  bool m_planIdentifierHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
