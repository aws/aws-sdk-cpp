/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/RecommendationActionReversibility.h>
#include <aws/sesv2/model/RecommendationActionStatus.h>
#include <aws/sesv2/model/RecommendationActionType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>The change that Amazon SES proposes to fix a recommendation.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/RecommendationAction">AWS
 * API Reference</a></p>
 */
class RecommendationAction {
 public:
  AWS_SESV2_API RecommendationAction() = default;
  AWS_SESV2_API RecommendationAction(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API RecommendationAction& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A description of the proposed change.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  RecommendationAction& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Amazon SES returns <code>SES_MANAGED</code> for changes it can make.
   * <code>CUSTOMER_MANAGED</code> is reserved.</p>
   */
  inline RecommendationActionType GetActionType() const { return m_actionType; }
  inline bool ActionTypeHasBeenSet() const { return m_actionTypeHasBeenSet; }
  inline void SetActionType(RecommendationActionType value) {
    m_actionTypeHasBeenSet = true;
    m_actionType = value;
  }
  inline RecommendationAction& WithActionType(RecommendationActionType value) {
    SetActionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The execution status of the action. Amazon SES returns <code>PENDING</code>,
   * <code>IN_PROGRESS</code>, or <code>SUCCESS</code>. <code>FAILED</code> is
   * reserved. <code>SUCCESS</code> means the action completed. The recommendation
   * becomes <code>FIXED</code> when its success condition is met. The
   * recommendation's status reflects its lifecycle, including any decision you
   * record.</p>
   */
  inline RecommendationActionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(RecommendationActionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline RecommendationAction& WithStatus(RecommendationActionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the change itself is reversible. Undo through
   * <code>UpdateRecommendation</code> is unavailable, including for actions marked
   * <code>REVERSIBLE</code>.</p>
   */
  inline RecommendationActionReversibility GetReversibility() const { return m_reversibility; }
  inline bool ReversibilityHasBeenSet() const { return m_reversibilityHasBeenSet; }
  inline void SetReversibility(RecommendationActionReversibility value) {
    m_reversibilityHasBeenSet = true;
    m_reversibility = value;
  }
  inline RecommendationAction& WithReversibility(RecommendationActionReversibility value) {
    SetReversibility(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_description;

  RecommendationActionType m_actionType{RecommendationActionType::NOT_SET};

  RecommendationActionStatus m_status{RecommendationActionStatus::NOT_SET};

  RecommendationActionReversibility m_reversibility{RecommendationActionReversibility::NOT_SET};
  bool m_descriptionHasBeenSet = false;
  bool m_actionTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_reversibilityHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
