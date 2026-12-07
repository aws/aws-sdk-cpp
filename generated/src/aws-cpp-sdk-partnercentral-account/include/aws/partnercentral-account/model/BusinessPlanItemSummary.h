/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStage.h>
#include <aws/partnercentral-account/model/BusinessPlanItemStatus.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {

/**
 * <p>Contains summary information about a business plan item.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/BusinessPlanItemSummary">AWS
 * API Reference</a></p>
 */
class BusinessPlanItemSummary {
 public:
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanItemSummary() = default;
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanItemSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanItemSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the item.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  BusinessPlanItemSummary& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the business plan that contains the item.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  inline bool PlanIdHasBeenSet() const { return m_planIdHasBeenSet; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  BusinessPlanItemSummary& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the business plan that contains the
   * item.</p>
   */
  inline const Aws::String& GetPlanArn() const { return m_planArn; }
  inline bool PlanArnHasBeenSet() const { return m_planArnHasBeenSet; }
  template <typename PlanArnT = Aws::String>
  void SetPlanArn(PlanArnT&& value) {
    m_planArnHasBeenSet = true;
    m_planArn = std::forward<PlanArnT>(value);
  }
  template <typename PlanArnT = Aws::String>
  BusinessPlanItemSummary& WithPlanArn(PlanArnT&& value) {
    SetPlanArn(std::forward<PlanArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The catalog of the business plan: <code>AWS</code> for production or
   * <code>Sandbox</code> for testing.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  BusinessPlanItemSummary& WithCatalog(CatalogT&& value) {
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
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(BusinessPlanItemType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline BusinessPlanItemSummary& WithType(BusinessPlanItemType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  BusinessPlanItemSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the item, taken from its <code>Detail</code>: the metric name of
   * a goal or key performance indicator (KPI), or the name of an initiative or
   * activity. The response doesn't include this field if the <code>Detail</code>
   * doesn't include one.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  BusinessPlanItemSummary& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The person in your organization who owns the item. The response doesn't
   * include this field if the item has no owner.</p>
   */
  inline const Aws::String& GetOwner() const { return m_owner; }
  inline bool OwnerHasBeenSet() const { return m_ownerHasBeenSet; }
  template <typename OwnerT = Aws::String>
  void SetOwner(OwnerT&& value) {
    m_ownerHasBeenSet = true;
    m_owner = std::forward<OwnerT>(value);
  }
  template <typename OwnerT = Aws::String>
  BusinessPlanItemSummary& WithOwner(OwnerT&& value) {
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
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BusinessPlanItemStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline BusinessPlanItemSummary& WithStatus(BusinessPlanItemStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stage that the item belongs to: <code>BUILD</code>, <code>MARKET</code>,
   * <code>SELL</code>, or <code>ONBOARD</code>.</p>
   */
  inline BusinessPlanItemStage GetStage() const { return m_stage; }
  inline bool StageHasBeenSet() const { return m_stageHasBeenSet; }
  inline void SetStage(BusinessPlanItemStage value) {
    m_stageHasBeenSet = true;
    m_stage = value;
  }
  inline BusinessPlanItemSummary& WithStage(BusinessPlanItemStage value) {
    SetStage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location of the item. The response doesn't include this field if the item
   * has the plan's location.</p>
   */
  inline BusinessPlanLocation GetLocation() const { return m_location; }
  inline bool LocationHasBeenSet() const { return m_locationHasBeenSet; }
  inline void SetLocation(BusinessPlanLocation value) {
    m_locationHasBeenSet = true;
    m_location = value;
  }
  inline BusinessPlanItemSummary& WithLocation(BusinessPlanLocation value) {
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
  inline bool ParentItemIdHasBeenSet() const { return m_parentItemIdHasBeenSet; }
  template <typename ParentItemIdT = Aws::String>
  void SetParentItemId(ParentItemIdT&& value) {
    m_parentItemIdHasBeenSet = true;
    m_parentItemId = std::forward<ParentItemIdT>(value);
  }
  template <typename ParentItemIdT = Aws::String>
  BusinessPlanItemSummary& WithParentItemId(ParentItemIdT&& value) {
    SetParentItemId(std::forward<ParentItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the item was last updated, in ISO 8601 format
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  BusinessPlanItemSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_planItemId;

  Aws::String m_planId;

  Aws::String m_planArn;

  Aws::String m_catalog;

  BusinessPlanItemType m_type{BusinessPlanItemType::NOT_SET};

  Aws::String m_name;

  Aws::String m_displayName;

  Aws::String m_owner;

  BusinessPlanItemStatus m_status{BusinessPlanItemStatus::NOT_SET};

  BusinessPlanItemStage m_stage{BusinessPlanItemStage::NOT_SET};

  BusinessPlanLocation m_location{BusinessPlanLocation::NOT_SET};

  Aws::String m_parentItemId;

  Aws::Utils::DateTime m_updatedAt{};
  bool m_planItemIdHasBeenSet = false;
  bool m_planIdHasBeenSet = false;
  bool m_planArnHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_ownerHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_stageHasBeenSet = false;
  bool m_locationHasBeenSet = false;
  bool m_parentItemIdHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
