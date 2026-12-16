/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/HealthVitalName.h>
#include <aws/sesv2/model/RecommendationAction.h>
#include <aws/sesv2/model/RecommendationImpact.h>
#include <aws/sesv2/model/RecommendationStatus.h>
#include <aws/sesv2/model/RecommendationType.h>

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
 * <p>Details about a recommendation, including its deliverability category,
 * success condition, and proposed action.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/RecommendationDetails">AWS
 * API Reference</a></p>
 */
class RecommendationDetails {
 public:
  AWS_SESV2_API RecommendationDetails() = default;
  AWS_SESV2_API RecommendationDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API RecommendationDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the recommendation.</p>
   */
  inline const Aws::String& GetRecommendationId() const { return m_recommendationId; }
  inline bool RecommendationIdHasBeenSet() const { return m_recommendationIdHasBeenSet; }
  template <typename RecommendationIdT = Aws::String>
  void SetRecommendationId(RecommendationIdT&& value) {
    m_recommendationIdHasBeenSet = true;
    m_recommendationId = std::forward<RecommendationIdT>(value);
  }
  template <typename RecommendationIdT = Aws::String>
  RecommendationDetails& WithRecommendationId(RecommendationIdT&& value) {
    SetRecommendationId(std::forward<RecommendationIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A one-line summary of the recommendation.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  RecommendationDetails& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional <code>ARN</code> of the resource affected by the
   * recommendation.</p>
   */
  inline const Aws::String& GetResourceArn() const { return m_resourceArn; }
  inline bool ResourceArnHasBeenSet() const { return m_resourceArnHasBeenSet; }
  template <typename ResourceArnT = Aws::String>
  void SetResourceArn(ResourceArnT&& value) {
    m_resourceArnHasBeenSet = true;
    m_resourceArn = std::forward<ResourceArnT>(value);
  }
  template <typename ResourceArnT = Aws::String>
  RecommendationDetails& WithResourceArn(ResourceArnT&& value) {
    SetResourceArn(std::forward<ResourceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The recommendation type.</p>
   */
  inline RecommendationType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(RecommendationType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline RecommendationDetails& WithType(RecommendationType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the problem and how to address it.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  RecommendationDetails& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the recommendation.</p>
   */
  inline RecommendationStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(RecommendationStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline RecommendationDetails& WithStatus(RecommendationStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How much the problem affects your sending: <code>NONE</code>,
   * <code>LOW</code>, <code>MEDIUM</code>, <code>HIGH</code>, or
   * <code>CRITICAL</code>.</p>
   */
  inline RecommendationImpact GetImpact() const { return m_impact; }
  inline bool ImpactHasBeenSet() const { return m_impactHasBeenSet; }
  inline void SetImpact(RecommendationImpact value) {
    m_impactHasBeenSet = true;
    m_impact = value;
  }
  inline RecommendationDetails& WithImpact(RecommendationImpact value) {
    SetImpact(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The aspect of email deliverability that the recommendation concerns:
   * <code>READINESS</code>, <code>DELIVERY</code>, or <code>ENGAGEMENT</code>.</p>
   */
  inline HealthVitalName GetVital() const { return m_vital; }
  inline bool VitalHasBeenSet() const { return m_vitalHasBeenSet; }
  inline void SetVital(HealthVitalName value) {
    m_vitalHasBeenSet = true;
    m_vital = value;
  }
  inline RecommendationDetails& WithVital(HealthVitalName value) {
    SetVital(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The condition that must be met for Amazon SES to mark the recommendation
   * <code>FIXED</code>.</p>
   */
  inline const Aws::String& GetSuccessCondition() const { return m_successCondition; }
  inline bool SuccessConditionHasBeenSet() const { return m_successConditionHasBeenSet; }
  template <typename SuccessConditionT = Aws::String>
  void SetSuccessCondition(SuccessConditionT&& value) {
    m_successConditionHasBeenSet = true;
    m_successCondition = std::forward<SuccessConditionT>(value);
  }
  template <typename SuccessConditionT = Aws::String>
  RecommendationDetails& WithSuccessCondition(SuccessConditionT&& value) {
    SetSuccessCondition(std::forward<SuccessConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when Amazon SES first found the problem.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedTimestamp() const { return m_createdTimestamp; }
  inline bool CreatedTimestampHasBeenSet() const { return m_createdTimestampHasBeenSet; }
  template <typename CreatedTimestampT = Aws::Utils::DateTime>
  void SetCreatedTimestamp(CreatedTimestampT&& value) {
    m_createdTimestampHasBeenSet = true;
    m_createdTimestamp = std::forward<CreatedTimestampT>(value);
  }
  template <typename CreatedTimestampT = Aws::Utils::DateTime>
  RecommendationDetails& WithCreatedTimestamp(CreatedTimestampT&& value) {
    SetCreatedTimestamp(std::forward<CreatedTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the recommendation last changed.</p>
   */
  inline const Aws::Utils::DateTime& GetLastUpdatedTimestamp() const { return m_lastUpdatedTimestamp; }
  inline bool LastUpdatedTimestampHasBeenSet() const { return m_lastUpdatedTimestampHasBeenSet; }
  template <typename LastUpdatedTimestampT = Aws::Utils::DateTime>
  void SetLastUpdatedTimestamp(LastUpdatedTimestampT&& value) {
    m_lastUpdatedTimestampHasBeenSet = true;
    m_lastUpdatedTimestamp = std::forward<LastUpdatedTimestampT>(value);
  }
  template <typename LastUpdatedTimestampT = Aws::Utils::DateTime>
  RecommendationDetails& WithLastUpdatedTimestamp(LastUpdatedTimestampT&& value) {
    SetLastUpdatedTimestamp(std::forward<LastUpdatedTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional change that Amazon SES proposes to fix the recommendation.</p>
   */
  inline const RecommendationAction& GetAction() const { return m_action; }
  inline bool ActionHasBeenSet() const { return m_actionHasBeenSet; }
  template <typename ActionT = RecommendationAction>
  void SetAction(ActionT&& value) {
    m_actionHasBeenSet = true;
    m_action = std::forward<ActionT>(value);
  }
  template <typename ActionT = RecommendationAction>
  RecommendationDetails& WithAction(ActionT&& value) {
    SetAction(std::forward<ActionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_recommendationId;

  Aws::String m_title;

  Aws::String m_resourceArn;

  RecommendationType m_type{RecommendationType::NOT_SET};

  Aws::String m_description;

  RecommendationStatus m_status{RecommendationStatus::NOT_SET};

  RecommendationImpact m_impact{RecommendationImpact::NOT_SET};

  HealthVitalName m_vital{HealthVitalName::NOT_SET};

  Aws::String m_successCondition;

  Aws::Utils::DateTime m_createdTimestamp{};

  Aws::Utils::DateTime m_lastUpdatedTimestamp{};

  RecommendationAction m_action;
  bool m_recommendationIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_resourceArnHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_impactHasBeenSet = false;
  bool m_vitalHasBeenSet = false;
  bool m_successConditionHasBeenSet = false;
  bool m_createdTimestampHasBeenSet = false;
  bool m_lastUpdatedTimestampHasBeenSet = false;
  bool m_actionHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
