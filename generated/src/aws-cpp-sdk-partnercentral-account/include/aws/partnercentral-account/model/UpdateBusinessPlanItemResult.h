/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStage.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStatus.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>
#include <aws/partnercentral-account/model/CompletionStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {
class UpdateBusinessPlanItemResult {
 public:
  AWS_PARTNERCENTRALACCOUNT_API UpdateBusinessPlanItemResult() = default;
  AWS_PARTNERCENTRALACCOUNT_API UpdateBusinessPlanItemResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PARTNERCENTRALACCOUNT_API UpdateBusinessPlanItemResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the business plan that contains the item.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  UpdateBusinessPlanItemResult& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the business plan that contains the item.
   * Items don't have ARNs.</p>
   */
  inline const Aws::String& GetPlanArn() const { return m_planArn; }
  template <typename PlanArnT = Aws::String>
  void SetPlanArn(PlanArnT&& value) {
    m_planArnHasBeenSet = true;
    m_planArn = std::forward<PlanArnT>(value);
  }
  template <typename PlanArnT = Aws::String>
  UpdateBusinessPlanItemResult& WithPlanArn(PlanArnT&& value) {
    SetPlanArn(std::forward<PlanArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the item.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  UpdateBusinessPlanItemResult& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The catalog of the business plan: <code>AWS</code> for production or
   * <code>Sandbox</code> for testing.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  UpdateBusinessPlanItemResult& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the item. An item has one of the following types:</p> <ul> <li>
   * <p> <code>GOAL</code> - A revenue objective for the plan year, with a
   * target.</p> </li> <li> <p> <code>KPI</code> - A key performance indicator (KPI)
   * that measures one of the predefined business plan metrics.</p> </li> <li> <p>
   * <code>INITIATIVE</code> - A program that you run during the plan year.</p> </li>
   * <li> <p> <code>ACTIVITY</code> - A task in an initiative.</p> </li> <li> <p>
   * <code>PARTNERSHIP_GOAL</code> - A partnership goal from a business plan that AWS
   * migrated to AWS Partner Central. You can't create items of this type.</p> </li>
   * <li> <p> <code>STRATEGIC_GOAL</code> - A strategic goal from a business plan
   * that AWS migrated to AWS Partner Central. You can't create items of this
   * type.</p> </li> </ul>
   */
  inline BusinessPlanItemType GetType() const { return m_type; }
  inline void SetType(BusinessPlanItemType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline UpdateBusinessPlanItemResult& WithType(BusinessPlanItemType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateBusinessPlanItemResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The person in your organization who owns the item. The response doesn't
   * include this field if the item has no owner.</p>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  UpdateBusinessPlanItemResult& WithOwner(OwnerT&& value) {
    SetOwner(std::forward<OwnerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The progress status of the item. An item has one of the following
   * statuses:</p> <ul> <li> <p> <code>NOT_STARTED</code> - Work on the item hasn't
   * started.</p> </li> <li> <p> <code>ON_TRACK</code> - The item is on track.</p>
   * </li> <li> <p> <code>AT_RISK</code> - The item is at risk.</p> </li> <li> <p>
   * <code>DROPPED</code> - You stopped working on the item. You can change the
   * status again later.</p> </li> <li> <p> <code>COMPLETED</code> - The item is
   * complete.</p> </li> <li> <p> <code>MISSED</code> - The item didn't meet its
   * target. Applies only to <code>GOAL</code>, <code>KPI</code>,
   * <code>PARTNERSHIP_GOAL</code>, and <code>STRATEGIC_GOAL</code> items.</p> </li>
   * <li> <p> <code>NOT_COMPLETE</code> - The item wasn't completed. Applies only to
   * <code>INITIATIVE</code> and <code>ACTIVITY</code> items.</p> </li> </ul> <p>You
   * set <code>Status</code>. For goals and key performance indicators (KPIs), AWS
   * Partner Central also reports whether the item met its target in
   * <code>CompletionStatus</code>.</p>
   */
  inline BusinessPlanItemStatus GetStatus() const { return m_status; }
  inline void SetStatus(BusinessPlanItemStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateBusinessPlanItemResult& WithStatus(BusinessPlanItemStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether a goal or key performance indicator (KPI) met its target:
   * <code>COMPLETED</code> or <code>DID_NOT_MEET</code>. AWS Partner Central sets
   * this value from the item's results, and you can't change it. The response
   * doesn't include this field for other item types, or until the outcome is
   * known.</p>
   */
  inline CompletionStatus GetCompletionStatus() const { return m_completionStatus; }
  inline void SetCompletionStatus(CompletionStatus value) {
    m_completionStatusHasBeenSet = true;
    m_completionStatus = value;
  }
  inline UpdateBusinessPlanItemResult& WithCompletionStatus(CompletionStatus value) {
    SetCompletionStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stage that the item belongs to: <code>BUILD</code>, <code>MARKET</code>,
   * <code>SELL</code>, or <code>ONBOARD</code>.</p>
   */
  inline BusinessPlanItemStage GetStage() const { return m_stage; }
  inline void SetStage(BusinessPlanItemStage value) {
    m_stageHasBeenSet = true;
    m_stage = value;
  }
  inline UpdateBusinessPlanItemResult& WithStage(BusinessPlanItemStage value) {
    SetStage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the initiative or activity is due, in ISO 8601 format
   * (UTC). The response doesn't include this field for other item types, or if no
   * due date is set.</p>
   */
  inline const Aws::Utils::DateTime& GetDueAt() const { return m_dueAt; }
  template <typename DueAtT = Aws::Utils::DateTime>
  void SetDueAt(DueAtT&& value) {
    m_dueAtHasBeenSet = true;
    m_dueAt = std::forward<DueAtT>(value);
  }
  template <typename DueAtT = Aws::Utils::DateTime>
  UpdateBusinessPlanItemResult& WithDueAt(DueAtT&& value) {
    SetDueAt(std::forward<DueAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location of the item. If the response doesn't include this field, the
   * item has the plan's location.</p>
   */
  inline BusinessPlanLocation GetLocation() const { return m_location; }
  inline void SetLocation(BusinessPlanLocation value) {
    m_locationHasBeenSet = true;
    m_location = value;
  }
  inline UpdateBusinessPlanItemResult& WithLocation(BusinessPlanLocation value) {
    SetLocation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For an activity, the ID of the initiative that contains it. The response
   * doesn't include this field for other item types.</p>
   */
  inline const Aws::String& GetParentItemId() const { return m_parentItemId; }
  template <typename ParentItemIdT = Aws::String>
  void SetParentItemId(ParentItemIdT&& value) {
    m_parentItemIdHasBeenSet = true;
    m_parentItemId = std::forward<ParentItemIdT>(value);
  }
  template <typename ParentItemIdT = Aws::String>
  UpdateBusinessPlanItemResult& WithParentItemId(ParentItemIdT&& value) {
    SetParentItemId(std::forward<ParentItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For an initiative or activity, the IDs of the goals and key performance
   * indicators (KPIs) that it contributes to. The response doesn't include this
   * field for other item types, or if the item has no contribution links.</p> <p>To
   * get the types and names of these items, call <code>ListBusinessPlanItems</code>
   * with <code>ContributionByItemId</code> set to this item's ID.</p>
   */
  inline const Aws::Vector<Aws::String>& GetContributesToItemIds() const { return m_contributesToItemIds; }
  template <typename ContributesToItemIdsT = Aws::Vector<Aws::String>>
  void SetContributesToItemIds(ContributesToItemIdsT&& value) {
    m_contributesToItemIdsHasBeenSet = true;
    m_contributesToItemIds = std::forward<ContributesToItemIdsT>(value);
  }
  template <typename ContributesToItemIdsT = Aws::Vector<Aws::String>>
  UpdateBusinessPlanItemResult& WithContributesToItemIds(ContributesToItemIdsT&& value) {
    SetContributesToItemIds(std::forward<ContributesToItemIdsT>(value));
    return *this;
  }
  template <typename ContributesToItemIdsT = Aws::String>
  UpdateBusinessPlanItemResult& AddContributesToItemIds(ContributesToItemIdsT&& value) {
    m_contributesToItemIdsHasBeenSet = true;
    m_contributesToItemIds.emplace_back(std::forward<ContributesToItemIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The keywords of the item.</p>
   */
  inline const Aws::Vector<Aws::String>& GetKeywords() const { return m_keywords; }
  template <typename KeywordsT = Aws::Vector<Aws::String>>
  void SetKeywords(KeywordsT&& value) {
    m_keywordsHasBeenSet = true;
    m_keywords = std::forward<KeywordsT>(value);
  }
  template <typename KeywordsT = Aws::Vector<Aws::String>>
  UpdateBusinessPlanItemResult& WithKeywords(KeywordsT&& value) {
    SetKeywords(std::forward<KeywordsT>(value));
    return *this;
  }
  template <typename KeywordsT = Aws::String>
  UpdateBusinessPlanItemResult& AddKeywords(KeywordsT&& value) {
    m_keywordsHasBeenSet = true;
    m_keywords.emplace_back(std::forward<KeywordsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The content of the item, as a JSON document that follows the plan's item
   * schema. Its structure depends on the item's <code>Type</code> and, for an
   * activity, its <code>Stage</code>.</p>
   */
  inline Aws::Utils::DocumentView GetDetail() const { return m_detail; }
  template <typename DetailT = Aws::Utils::Document>
  void SetDetail(DetailT&& value) {
    m_detailHasBeenSet = true;
    m_detail = std::forward<DetailT>(value);
  }
  template <typename DetailT = Aws::Utils::Document>
  UpdateBusinessPlanItemResult& WithDetail(DetailT&& value) {
    SetDetail(std::forward<DetailT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the item was created, in ISO 8601 format (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  UpdateBusinessPlanItemResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the item was last updated, in ISO 8601 format
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  UpdateBusinessPlanItemResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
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
  UpdateBusinessPlanItemResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_planId;

  Aws::String m_planArn;

  Aws::String m_planItemId;

  Aws::String m_catalog;

  BusinessPlanItemType m_type{BusinessPlanItemType::NOT_SET};

  Aws::String m_name;

  Aws::String m_owner;

  BusinessPlanItemStatus m_status{BusinessPlanItemStatus::NOT_SET};

  CompletionStatus m_completionStatus{CompletionStatus::NOT_SET};

  BusinessPlanItemStage m_stage{BusinessPlanItemStage::NOT_SET};

  Aws::Utils::DateTime m_dueAt{};

  BusinessPlanLocation m_location{BusinessPlanLocation::NOT_SET};

  Aws::String m_parentItemId;

  Aws::Vector<Aws::String> m_contributesToItemIds;

  Aws::Vector<Aws::String> m_keywords;

  Aws::Utils::Document m_detail;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_planIdHasBeenSet = false;
  bool m_planArnHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_completionStatusHasBeenSet = false;
  bool m_stageHasBeenSet = false;
  bool m_dueAtHasBeenSet = false;
  bool m_locationHasBeenSet = false;
  bool m_parentItemIdHasBeenSet = false;
  bool m_contributesToItemIdsHasBeenSet = false;
  bool m_keywordsHasBeenSet = false;
  bool m_detailHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
