/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/CostCategoryValues.h>
#include <aws/budgets/model/ExpressionDimensionValues.h>
#include <aws/budgets/model/IdentityCenterAttributeValues.h>
#include <aws/budgets/model/ProductAttributeValues.h>
#include <aws/budgets/model/TagValues.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Use Expression to filter in various Budgets APIs.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/Expression">AWS
 * API Reference</a></p>
 */
class Expression {
 public:
  AWS_BUDGETS_API Expression() = default;
  AWS_BUDGETS_API Expression(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Expression& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Return results that match either Dimension object.</p>
   */
  inline const Aws::Vector<Expression>& GetOr() const { return m_or; }
  inline bool OrHasBeenSet() const { return m_orHasBeenSet; }
  template <typename OrT = Aws::Vector<Expression>>
  void SetOr(OrT&& value) {
    m_orHasBeenSet = true;
    m_or = std::forward<OrT>(value);
  }
  template <typename OrT = Aws::Vector<Expression>>
  Expression& WithOr(OrT&& value) {
    SetOr(std::forward<OrT>(value));
    return *this;
  }
  template <typename OrT = Expression>
  Expression& AddOr(OrT&& value) {
    m_orHasBeenSet = true;
    m_or.emplace_back(std::forward<OrT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return results that match both Dimension objects.</p>
   */
  inline const Aws::Vector<Expression>& GetAnd() const { return m_and; }
  inline bool AndHasBeenSet() const { return m_andHasBeenSet; }
  template <typename AndT = Aws::Vector<Expression>>
  void SetAnd(AndT&& value) {
    m_andHasBeenSet = true;
    m_and = std::forward<AndT>(value);
  }
  template <typename AndT = Aws::Vector<Expression>>
  Expression& WithAnd(AndT&& value) {
    SetAnd(std::forward<AndT>(value));
    return *this;
  }
  template <typename AndT = Expression>
  Expression& AddAnd(AndT&& value) {
    m_andHasBeenSet = true;
    m_and.emplace_back(std::forward<AndT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return results that don't match a Dimension object.</p>
   */
  inline const Expression& GetNot() const { return *m_not; }
  inline bool NotHasBeenSet() const { return m_notHasBeenSet; }
  template <typename NotT = Expression>
  void SetNot(NotT&& value) {
    m_notHasBeenSet = true;
    m_not = Aws::MakeShared<Expression>("Expression", std::forward<NotT>(value));
  }
  template <typename NotT = Expression>
  Expression& WithNot(NotT&& value) {
    SetNot(std::forward<NotT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The specific Dimension to use for Expression.</p>
   */
  inline const ExpressionDimensionValues& GetDimensions() const { return m_dimensions; }
  inline bool DimensionsHasBeenSet() const { return m_dimensionsHasBeenSet; }
  template <typename DimensionsT = ExpressionDimensionValues>
  void SetDimensions(DimensionsT&& value) {
    m_dimensionsHasBeenSet = true;
    m_dimensions = std::forward<DimensionsT>(value);
  }
  template <typename DimensionsT = ExpressionDimensionValues>
  Expression& WithDimensions(DimensionsT&& value) {
    SetDimensions(std::forward<DimensionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filter that limits results based on the attributes of IAM Identity Center
   * users.</p>
   */
  inline const IdentityCenterAttributeValues& GetIdentityCenterAttributes() const { return m_identityCenterAttributes; }
  inline bool IdentityCenterAttributesHasBeenSet() const { return m_identityCenterAttributesHasBeenSet; }
  template <typename IdentityCenterAttributesT = IdentityCenterAttributeValues>
  void SetIdentityCenterAttributes(IdentityCenterAttributesT&& value) {
    m_identityCenterAttributesHasBeenSet = true;
    m_identityCenterAttributes = std::forward<IdentityCenterAttributesT>(value);
  }
  template <typename IdentityCenterAttributesT = IdentityCenterAttributeValues>
  Expression& WithIdentityCenterAttributes(IdentityCenterAttributesT&& value) {
    SetIdentityCenterAttributes(std::forward<IdentityCenterAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The specific Tag to use for Expression.</p>
   */
  inline const TagValues& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = TagValues>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = TagValues>
  Expression& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filter that's based on CostCategoryValues.</p>
   */
  inline const CostCategoryValues& GetCostCategories() const { return m_costCategories; }
  inline bool CostCategoriesHasBeenSet() const { return m_costCategoriesHasBeenSet; }
  template <typename CostCategoriesT = CostCategoryValues>
  void SetCostCategories(CostCategoriesT&& value) {
    m_costCategoriesHasBeenSet = true;
    m_costCategories = std::forward<CostCategoriesT>(value);
  }
  template <typename CostCategoriesT = CostCategoryValues>
  Expression& WithCostCategories(CostCategoriesT&& value) {
    SetCostCategories(std::forward<CostCategoriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filter that limits results based on the values of specific product
   * attributes.</p>
   */
  inline const ProductAttributeValues& GetProductAttributes() const { return m_productAttributes; }
  inline bool ProductAttributesHasBeenSet() const { return m_productAttributesHasBeenSet; }
  template <typename ProductAttributesT = ProductAttributeValues>
  void SetProductAttributes(ProductAttributesT&& value) {
    m_productAttributesHasBeenSet = true;
    m_productAttributes = std::forward<ProductAttributesT>(value);
  }
  template <typename ProductAttributesT = ProductAttributeValues>
  Expression& WithProductAttributes(ProductAttributesT&& value) {
    SetProductAttributes(std::forward<ProductAttributesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Expression> m_or;

  Aws::Vector<Expression> m_and;

  std::shared_ptr<Expression> m_not;

  ExpressionDimensionValues m_dimensions;

  IdentityCenterAttributeValues m_identityCenterAttributes;

  TagValues m_tags;

  CostCategoryValues m_costCategories;

  ProductAttributeValues m_productAttributes;
  bool m_orHasBeenSet = false;
  bool m_andHasBeenSet = false;
  bool m_notHasBeenSet = false;
  bool m_dimensionsHasBeenSet = false;
  bool m_identityCenterAttributesHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_costCategoriesHasBeenSet = false;
  bool m_productAttributesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
