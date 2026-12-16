/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/HealthIssue.h>
#include <aws/sesv2/model/HealthStatus.h>
#include <aws/sesv2/model/HealthStatusReason.h>
#include <aws/sesv2/model/HealthVitalName.h>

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
 * <p>An assessment of one aspect of email deliverability. <code>READINESS</code>
 * covers your sending setup, <code>DELIVERY</code> covers whether messages reach
 * recipients' mail servers, and <code>ENGAGEMENT</code> covers how recipients
 * respond to your messages.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/HealthVital">AWS
 * API Reference</a></p>
 */
class HealthVital {
 public:
  AWS_SESV2_API HealthVital() = default;
  AWS_SESV2_API HealthVital(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API HealthVital& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the vital: <code>READINESS</code>, <code>DELIVERY</code>, or
   * <code>ENGAGEMENT</code>.</p>
   */
  inline HealthVitalName GetVitalName() const { return m_vitalName; }
  inline bool VitalNameHasBeenSet() const { return m_vitalNameHasBeenSet; }
  inline void SetVitalName(HealthVitalName value) {
    m_vitalNameHasBeenSet = true;
    m_vitalName = value;
  }
  inline HealthVital& WithVitalName(HealthVitalName value) {
    SetVitalName(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the vital. Amazon SES returns <code>HEALTHY</code>,
   * <code>WARNING</code>, or <code>INSUFFICIENT_DATA</code>.</p>
   */
  inline HealthStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(HealthStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline HealthVital& WithStatus(HealthStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When present, explains why the vital has the status
   * <code>INSUFFICIENT_DATA</code>.</p>
   */
  inline HealthStatusReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(HealthStatusReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline HealthVital& WithReason(HealthStatusReason value) {
    SetReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current score for this vital. Absent when <code>Status</code> is
   * <code>INSUFFICIENT_DATA</code>.</p>
   */
  inline int GetScore() const { return m_score; }
  inline bool ScoreHasBeenSet() const { return m_scoreHasBeenSet; }
  inline void SetScore(int value) {
    m_scoreHasBeenSet = true;
    m_score = value;
  }
  inline HealthVital& WithScore(int value) {
    SetScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum possible score for this vital. For a scored vital, the difference
   * between <code>MaxScore</code> and <code>Score</code> is the total points
   * deducted by its issues.</p>
   */
  inline int GetMaxScore() const { return m_maxScore; }
  inline bool MaxScoreHasBeenSet() const { return m_maxScoreHasBeenSet; }
  inline void SetMaxScore(int value) {
    m_maxScoreHasBeenSet = true;
    m_maxScore = value;
  }
  inline HealthVital& WithMaxScore(int value) {
    SetMaxScore(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The issues that lower the vital, one entry for each problem.</p>
   */
  inline const Aws::Vector<HealthIssue>& GetIssues() const { return m_issues; }
  inline bool IssuesHasBeenSet() const { return m_issuesHasBeenSet; }
  template <typename IssuesT = Aws::Vector<HealthIssue>>
  void SetIssues(IssuesT&& value) {
    m_issuesHasBeenSet = true;
    m_issues = std::forward<IssuesT>(value);
  }
  template <typename IssuesT = Aws::Vector<HealthIssue>>
  HealthVital& WithIssues(IssuesT&& value) {
    SetIssues(std::forward<IssuesT>(value));
    return *this;
  }
  template <typename IssuesT = HealthIssue>
  HealthVital& AddIssues(IssuesT&& value) {
    m_issuesHasBeenSet = true;
    m_issues.emplace_back(std::forward<IssuesT>(value));
    return *this;
  }
  ///@}
 private:
  HealthVitalName m_vitalName{HealthVitalName::NOT_SET};

  HealthStatus m_status{HealthStatus::NOT_SET};

  HealthStatusReason m_reason{HealthStatusReason::NOT_SET};

  int m_score{0};

  int m_maxScore{0};

  Aws::Vector<HealthIssue> m_issues;
  bool m_vitalNameHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_scoreHasBeenSet = false;
  bool m_maxScoreHasBeenSet = false;
  bool m_issuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
