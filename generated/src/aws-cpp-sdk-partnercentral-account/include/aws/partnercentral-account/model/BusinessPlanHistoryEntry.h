/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryAction.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryAttributeChange.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryChangeActor.h>
#include <aws/partnercentral-account/model/BusinessPlanHistoryScope.h>
#include <aws/partnercentral-account/model/BusinessPlanItemType.h>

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
 * <p>Contains information about one change to a business plan or to one of its
 * items. The entry lists the attributes that the change modified.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/BusinessPlanHistoryEntry">AWS
 * API Reference</a></p>
 */
class BusinessPlanHistoryEntry {
 public:
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryEntry() = default;
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryEntry(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryEntry& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the history entry.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  BusinessPlanHistoryEntry& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the entry records a change to the plan (<code>PLAN</code>)
   * or to one of its items (<code>ITEM</code>).</p>
   */
  inline BusinessPlanHistoryScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(BusinessPlanHistoryScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline BusinessPlanHistoryEntry& WithScope(BusinessPlanHistoryScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of change: <code>CREATE</code>, <code>UPDATE</code>, or
   * <code>DELETE</code>.</p>
   */
  inline BusinessPlanHistoryAction GetAction() const { return m_action; }
  inline bool ActionHasBeenSet() const { return m_actionHasBeenSet; }
  inline void SetAction(BusinessPlanHistoryAction value) {
    m_actionHasBeenSet = true;
    m_action = value;
  }
  inline BusinessPlanHistoryEntry& WithAction(BusinessPlanHistoryAction value) {
    SetAction(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the business plan.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  inline bool PlanIdHasBeenSet() const { return m_planIdHasBeenSet; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  BusinessPlanHistoryEntry& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the business plan.</p>
   */
  inline const Aws::String& GetPlanArn() const { return m_planArn; }
  inline bool PlanArnHasBeenSet() const { return m_planArnHasBeenSet; }
  template <typename PlanArnT = Aws::String>
  void SetPlanArn(PlanArnT&& value) {
    m_planArnHasBeenSet = true;
    m_planArn = std::forward<PlanArnT>(value);
  }
  template <typename PlanArnT = Aws::String>
  BusinessPlanHistoryEntry& WithPlanArn(PlanArnT&& value) {
    SetPlanArn(std::forward<PlanArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the item that changed. The response includes this field only when
   * <code>Scope</code> is <code>ITEM</code>.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  BusinessPlanHistoryEntry& WithPlanItemId(PlanItemIdT&& value) {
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
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  BusinessPlanHistoryEntry& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the item that changed. The response includes this field only when
   * <code>Scope</code> is <code>ITEM</code>.</p>
   */
  inline BusinessPlanItemType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(BusinessPlanItemType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline BusinessPlanHistoryEntry& WithType(BusinessPlanItemType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates who made the change: you (<code>PARTNER</code>) or AWS
   * (<code>AWS</code>).</p>
   */
  inline BusinessPlanHistoryChangeActor GetChangedBy() const { return m_changedBy; }
  inline bool ChangedByHasBeenSet() const { return m_changedByHasBeenSet; }
  inline void SetChangedBy(BusinessPlanHistoryChangeActor value) {
    m_changedByHasBeenSet = true;
    m_changedBy = value;
  }
  inline BusinessPlanHistoryEntry& WithChangedBy(BusinessPlanHistoryChangeActor value) {
    SetChangedBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the change was made, in ISO 8601 format (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetChangedAt() const { return m_changedAt; }
  inline bool ChangedAtHasBeenSet() const { return m_changedAtHasBeenSet; }
  template <typename ChangedAtT = Aws::Utils::DateTime>
  void SetChangedAt(ChangedAtT&& value) {
    m_changedAtHasBeenSet = true;
    m_changedAt = std::forward<ChangedAtT>(value);
  }
  template <typename ChangedAtT = Aws::Utils::DateTime>
  BusinessPlanHistoryEntry& WithChangedAt(ChangedAtT&& value) {
    SetChangedAt(std::forward<ChangedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes that the change modified. An <code>UPDATE</code> entry lists
   * only the attributes whose values changed.</p>
   */
  inline const Aws::Vector<BusinessPlanHistoryAttributeChange>& GetChanges() const { return m_changes; }
  inline bool ChangesHasBeenSet() const { return m_changesHasBeenSet; }
  template <typename ChangesT = Aws::Vector<BusinessPlanHistoryAttributeChange>>
  void SetChanges(ChangesT&& value) {
    m_changesHasBeenSet = true;
    m_changes = std::forward<ChangesT>(value);
  }
  template <typename ChangesT = Aws::Vector<BusinessPlanHistoryAttributeChange>>
  BusinessPlanHistoryEntry& WithChanges(ChangesT&& value) {
    SetChanges(std::forward<ChangesT>(value));
    return *this;
  }
  template <typename ChangesT = BusinessPlanHistoryAttributeChange>
  BusinessPlanHistoryEntry& AddChanges(ChangesT&& value) {
    m_changesHasBeenSet = true;
    m_changes.emplace_back(std::forward<ChangesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  BusinessPlanHistoryScope m_scope{BusinessPlanHistoryScope::NOT_SET};

  BusinessPlanHistoryAction m_action{BusinessPlanHistoryAction::NOT_SET};

  Aws::String m_planId;

  Aws::String m_planArn;

  Aws::String m_planItemId;

  Aws::String m_catalog;

  BusinessPlanItemType m_type{BusinessPlanItemType::NOT_SET};

  BusinessPlanHistoryChangeActor m_changedBy{BusinessPlanHistoryChangeActor::NOT_SET};

  Aws::Utils::DateTime m_changedAt{};

  Aws::Vector<BusinessPlanHistoryAttributeChange> m_changes;
  bool m_idHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_actionHasBeenSet = false;
  bool m_planIdHasBeenSet = false;
  bool m_planArnHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_changedByHasBeenSet = false;
  bool m_changedAtHasBeenSet = false;
  bool m_changesHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
