/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/BudgetLimitDimensionType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Budgets {
namespace Model {

/**
 * <p>A dimension that a budget limit applies to separately for each
 * value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/BudgetLimitDimension">AWS
 * API Reference</a></p>
 */
class BudgetLimitDimension {
 public:
  AWS_BUDGETS_API BudgetLimitDimension() = default;
  AWS_BUDGETS_API BudgetLimitDimension(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API BudgetLimitDimension& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the dimension. The only valid value is
   * <code>DIMENSION</code>.</p>
   */
  inline BudgetLimitDimensionType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(BudgetLimitDimensionType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline BudgetLimitDimension& WithType(BudgetLimitDimensionType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key of the dimension. The key must be the same value as the budget's
   * <code>SpendAttributions</code>. Valid values are the following:</p> <ul> <li>
   * <p> <code>IDENTITY_CENTER_USER</code> – Applies separately to each IAM Identity
   * Center user.</p> </li> <li> <p> <code>IAM_PRINCIPAL</code> – Applies separately
   * to each IAM user or role.</p> </li> </ul>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  BudgetLimitDimension& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}
 private:
  BudgetLimitDimensionType m_type{BudgetLimitDimensionType::NOT_SET};

  Aws::String m_key;
  bool m_typeHasBeenSet = false;
  bool m_keyHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
