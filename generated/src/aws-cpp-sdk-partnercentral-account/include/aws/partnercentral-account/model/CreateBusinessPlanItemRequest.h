/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStage.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStatus.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class CreateBusinessPlanItemRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API CreateBusinessPlanItemRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateBusinessPlanItem"; }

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
  CreateBusinessPlanItemRequest& WithCatalog(CatalogT&& value) {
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
  CreateBusinessPlanItemRequest& WithPlanIdentifier(PlanIdentifierT&& value) {
    SetPlanIdentifier(std::forward<PlanIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the item. You can create items of the following types:</p> <ul>
   * <li> <p> <code>GOAL</code> - A revenue objective for the plan year, with a
   * target.</p> </li> <li> <p> <code>KPI</code> - A key performance indicator (KPI)
   * that measures one of the predefined business plan metrics.</p> </li> <li> <p>
   * <code>INITIATIVE</code> - A program that you run during the plan year.</p> </li>
   * <li> <p> <code>ACTIVITY</code> - A task in an initiative.</p> </li> </ul> <p>You
   * can't create <code>PARTNERSHIP_GOAL</code> or <code>STRATEGIC_GOAL</code>
   * items.</p>
   */
  inline BusinessPlanItemType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(BusinessPlanItemType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline CreateBusinessPlanItemRequest& WithType(BusinessPlanItemType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name that you give the item. Required when you create or update an item
   * of any type. When you update an item, the name that you provide replaces the
   * current name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateBusinessPlanItemRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The progress status of the item. If you don't provide a status when you
   * create an item, the status is <code>NOT_STARTED</code>. You can use the
   * following statuses:</p> <ul> <li> <p> <code>NOT_STARTED</code> - Work on the
   * item hasn't started.</p> </li> <li> <p> <code>ON_TRACK</code> - The item is on
   * track.</p> </li> <li> <p> <code>AT_RISK</code> - The item is at risk.</p> </li>
   * <li> <p> <code>DROPPED</code> - You stopped working on the item. You can change
   * the status again later.</p> </li> <li> <p> <code>COMPLETED</code> - The item is
   * complete.</p> </li> <li> <p> <code>MISSED</code> - The item didn't meet its
   * target. Applies only to <code>GOAL</code>, <code>KPI</code>,
   * <code>PARTNERSHIP_GOAL</code>, and <code>STRATEGIC_GOAL</code> items.</p> </li>
   * <li> <p> <code>NOT_COMPLETE</code> - The item wasn't completed. Applies only to
   * <code>INITIATIVE</code> and <code>ACTIVITY</code> items.</p> </li> </ul>
   */
  inline BusinessPlanItemStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BusinessPlanItemStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateBusinessPlanItemRequest& WithStatus(BusinessPlanItemStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The person in your organization who owns the item. If you don't provide an
   * owner when you create an item, the item has no owner. When you update an item,
   * the owner doesn't change if you don't provide one.</p>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  CreateBusinessPlanItemRequest& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location of the item. Locations have four levels: <code>GLOBAL</code>, a
   * geographic region such as <code>NORTH_AMERICA</code>, a sub-region such as
   * <code>CANADA_SUB_REGION</code>, and a country, as an ISO 3166-1 alpha-2 code
   * such as <code>CA</code>. Each level contains the levels below it. The item's
   * location must be the same as, or within, the location of the plan and of the
   * item's parent initiative. For example, in a plan whose location is
   * <code>NORTH_AMERICA</code>, an item can use <code>NORTH_AMERICA</code>,
   * <code>CANADA_SUB_REGION</code>, or <code>CA</code>, but not <code>GLOBAL</code>
   * or <code>EUROPE_NORTH</code>. If you don't provide a location when you create an
   * item, the item has the plan's location.</p>
   */
  inline BusinessPlanLocation GetLocation() const { return m_location; }
  inline bool LocationHasBeenSet() const { return m_locationHasBeenSet; }
  inline void SetLocation(BusinessPlanLocation value) {
    m_locationHasBeenSet = true;
    m_location = value;
  }
  inline CreateBusinessPlanItemRequest& WithLocation(BusinessPlanLocation value) {
    SetLocation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stage that the item belongs to: <code>BUILD</code>, <code>MARKET</code>,
   * <code>SELL</code>, or <code>ONBOARD</code>. If an activity's stage is
   * <code>MARKET</code>, its <code>Detail</code> must follow the
   * <code>MARKETING_ACTIVITY</code> entry of the plan's item schema.</p>
   */
  inline BusinessPlanItemStage GetStage() const { return m_stage; }
  inline bool StageHasBeenSet() const { return m_stageHasBeenSet; }
  inline void SetStage(BusinessPlanItemStage value) {
    m_stageHasBeenSet = true;
    m_stage = value;
  }
  inline CreateBusinessPlanItemRequest& WithStage(BusinessPlanItemStage value) {
    SetStage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the item is due, in ISO 8601 format (UTC). Applies
   * only to initiatives and activities. After you set a due date, you can change it
   * but not remove it.</p>
   */
  inline const Aws::Utils::DateTime& GetDueAt() const { return m_dueAt; }
  inline bool DueAtHasBeenSet() const { return m_dueAtHasBeenSet; }
  template <typename DueAtT = Aws::Utils::DateTime>
  void SetDueAt(DueAtT&& value) {
    m_dueAtHasBeenSet = true;
    m_dueAt = std::forward<DueAtT>(value);
  }
  template <typename DueAtT = Aws::Utils::DateTime>
  CreateBusinessPlanItemRequest& WithDueAt(DueAtT&& value) {
    SetDueAt(std::forward<DueAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the initiative that contains the activity. The initiative must be
   * in the same plan. Required for activities and not allowed for other item
   * types.</p>
   */
  inline const Aws::String& GetParentItemId() const { return m_parentItemId; }
  inline bool ParentItemIdHasBeenSet() const { return m_parentItemIdHasBeenSet; }
  template <typename ParentItemIdT = Aws::String>
  void SetParentItemId(ParentItemIdT&& value) {
    m_parentItemIdHasBeenSet = true;
    m_parentItemId = std::forward<ParentItemIdT>(value);
  }
  template <typename ParentItemIdT = Aws::String>
  CreateBusinessPlanItemRequest& WithParentItemId(ParentItemIdT&& value) {
    SetParentItemId(std::forward<ParentItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the goals and key performance indicators (KPIs) in the same plan
   * that the item contributes to. Applies only to initiatives and activities. You
   * can list up to 10 goals and 10 KPIs.</p> <p>When you update an item, the list
   * that you provide replaces the current list, and an empty list removes all
   * contribution links. If you send two updates to the same item at the same time,
   * the update that AWS Partner Central processes last takes effect.</p>
   */
  inline const Aws::Vector<Aws::String>& GetContributesToItemIds() const { return m_contributesToItemIds; }
  inline bool ContributesToItemIdsHasBeenSet() const { return m_contributesToItemIdsHasBeenSet; }
  template <typename ContributesToItemIdsT = Aws::Vector<Aws::String>>
  void SetContributesToItemIds(ContributesToItemIdsT&& value) {
    m_contributesToItemIdsHasBeenSet = true;
    m_contributesToItemIds = std::forward<ContributesToItemIdsT>(value);
  }
  template <typename ContributesToItemIdsT = Aws::Vector<Aws::String>>
  CreateBusinessPlanItemRequest& WithContributesToItemIds(ContributesToItemIdsT&& value) {
    SetContributesToItemIds(std::forward<ContributesToItemIdsT>(value));
    return *this;
  }
  template <typename ContributesToItemIdsT = Aws::String>
  CreateBusinessPlanItemRequest& AddContributesToItemIds(ContributesToItemIdsT&& value) {
    m_contributesToItemIdsHasBeenSet = true;
    m_contributesToItemIds.emplace_back(std::forward<ContributesToItemIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Keywords for the item, up to 20. When you update an item, the list that you
   * provide replaces the current list, and an empty list removes all keywords.</p>
   */
  inline const Aws::Vector<Aws::String>& GetKeywords() const { return m_keywords; }
  inline bool KeywordsHasBeenSet() const { return m_keywordsHasBeenSet; }
  template <typename KeywordsT = Aws::Vector<Aws::String>>
  void SetKeywords(KeywordsT&& value) {
    m_keywordsHasBeenSet = true;
    m_keywords = std::forward<KeywordsT>(value);
  }
  template <typename KeywordsT = Aws::Vector<Aws::String>>
  CreateBusinessPlanItemRequest& WithKeywords(KeywordsT&& value) {
    SetKeywords(std::forward<KeywordsT>(value));
    return *this;
  }
  template <typename KeywordsT = Aws::String>
  CreateBusinessPlanItemRequest& AddKeywords(KeywordsT&& value) {
    m_keywordsHasBeenSet = true;
    m_keywords.emplace_back(std::forward<KeywordsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The content of the item, as a JSON document that follows the plan's item
   * schema. Its structure depends on the item's <code>Type</code> and, for an
   * activity, its <code>Stage</code>. To get the schema, call
   * <code>GetBusinessPlanItemSchema</code>.</p>
   */
  inline Aws::Utils::DocumentView GetDetail() const { return m_detail; }
  inline bool DetailHasBeenSet() const { return m_detailHasBeenSet; }
  template <typename DetailT = Aws::Utils::Document>
  void SetDetail(DetailT&& value) {
    m_detailHasBeenSet = true;
    m_detail = std::forward<DetailT>(value);
  }
  template <typename DetailT = Aws::Utils::Document>
  CreateBusinessPlanItemRequest& WithDetail(DetailT&& value) {
    SetDetail(std::forward<DetailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If you retry a request with the same
   * token and the same parameters, the operation doesn't make the change again and
   * returns the result of the first request. If you use the same token with
   * different parameters, the operation returns a <code>ConflictException</code>. If
   * you use an AWS SDK and don't provide a token, the SDK generates one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateBusinessPlanItemRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_planIdentifier;

  BusinessPlanItemType m_type{BusinessPlanItemType::NOT_SET};

  Aws::String m_name;

  BusinessPlanItemStatus m_status{BusinessPlanItemStatus::NOT_SET};

  Aws::String m_owner;

  BusinessPlanLocation m_location{BusinessPlanLocation::NOT_SET};

  BusinessPlanItemStage m_stage{BusinessPlanItemStage::NOT_SET};

  Aws::Utils::DateTime m_dueAt{};

  Aws::String m_parentItemId;

  Aws::Vector<Aws::String> m_contributesToItemIds;

  Aws::Vector<Aws::String> m_keywords;

  Aws::Utils::Document m_detail;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_catalogHasBeenSet = false;
  bool m_planIdentifierHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
  bool m_locationHasBeenSet = false;
  bool m_stageHasBeenSet = false;
  bool m_dueAtHasBeenSet = false;
  bool m_parentItemIdHasBeenSet = false;
  bool m_contributesToItemIdsHasBeenSet = false;
  bool m_keywordsHasBeenSet = false;
  bool m_detailHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
