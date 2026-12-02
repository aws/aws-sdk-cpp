/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryFilterPredicate.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A filter: one predicate, or And, Or, or Not over other statements. Set
 * exactly one member. An And or Or list holds 1 to 15 statements. Statements nest
 * at most 3 levels deep, and a filter holds at most 20 predicates in total. The
 * request's Filter is level 1. Each statement inside an And, Or, or Not is one
 * level deeper. For example, an And of Not statements that each hold a predicate
 * is 3 levels deep.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryFilterStatement">AWS
 * API Reference</a></p>
 */
class InventoryFilterStatement {
 public:
  AWS_ACM_API InventoryFilterStatement() = default;
  AWS_ACM_API InventoryFilterStatement(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryFilterStatement& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Matches certificates that match every statement.</p>
   */
  inline const Aws::Vector<InventoryFilterStatement>& GetAnd() const { return m_and; }
  inline bool AndHasBeenSet() const { return m_andHasBeenSet; }
  template <typename AndT = Aws::Vector<InventoryFilterStatement>>
  void SetAnd(AndT&& value) {
    m_andHasBeenSet = true;
    m_and = std::forward<AndT>(value);
  }
  template <typename AndT = Aws::Vector<InventoryFilterStatement>>
  InventoryFilterStatement& WithAnd(AndT&& value) {
    SetAnd(std::forward<AndT>(value));
    return *this;
  }
  template <typename AndT = InventoryFilterStatement>
  InventoryFilterStatement& AddAnd(AndT&& value) {
    m_andHasBeenSet = true;
    m_and.emplace_back(std::forward<AndT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates that match at least one statement.</p>
   */
  inline const Aws::Vector<InventoryFilterStatement>& GetOr() const { return m_or; }
  inline bool OrHasBeenSet() const { return m_orHasBeenSet; }
  template <typename OrT = Aws::Vector<InventoryFilterStatement>>
  void SetOr(OrT&& value) {
    m_orHasBeenSet = true;
    m_or = std::forward<OrT>(value);
  }
  template <typename OrT = Aws::Vector<InventoryFilterStatement>>
  InventoryFilterStatement& WithOr(OrT&& value) {
    SetOr(std::forward<OrT>(value));
    return *this;
  }
  template <typename OrT = InventoryFilterStatement>
  InventoryFilterStatement& AddOr(OrT&& value) {
    m_orHasBeenSet = true;
    m_or.emplace_back(std::forward<OrT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates that do not match the statement.</p>
   */
  inline const InventoryFilterStatement& GetNot() const { return *m_not; }
  inline bool NotHasBeenSet() const { return m_notHasBeenSet; }
  template <typename NotT = InventoryFilterStatement>
  void SetNot(NotT&& value) {
    m_notHasBeenSet = true;
    m_not = Aws::MakeShared<InventoryFilterStatement>("InventoryFilterStatement", std::forward<NotT>(value));
  }
  template <typename NotT = InventoryFilterStatement>
  InventoryFilterStatement& WithNot(NotT&& value) {
    SetNot(std::forward<NotT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches certificates that match the predicate.</p>
   */
  inline const InventoryFilterPredicate& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = InventoryFilterPredicate>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = InventoryFilterPredicate>
  InventoryFilterStatement& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<InventoryFilterStatement> m_and;

  Aws::Vector<InventoryFilterStatement> m_or;

  std::shared_ptr<InventoryFilterStatement> m_not;

  InventoryFilterPredicate m_filter;
  bool m_andHasBeenSet = false;
  bool m_orHasBeenSet = false;
  bool m_notHasBeenSet = false;
  bool m_filterHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
