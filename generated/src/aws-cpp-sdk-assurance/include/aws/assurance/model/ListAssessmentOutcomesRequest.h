/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/AggregationLevel.h>
#include <aws/assurance/model/AssessmentOutcomePeriod.h>
#include <aws/assurance/model/AssessmentOutcomeStat.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 * <p>Input for <code>ListAssessmentOutcomes</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ListAssessmentOutcomesInput">AWS
 * API Reference</a></p>
 */
class ListAssessmentOutcomesRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API ListAssessmentOutcomesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListAssessmentOutcomes"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of the environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  ListAssessmentOutcomesRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The project the request is scoped to.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  inline bool ProjectHasBeenSet() const { return m_projectHasBeenSet; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  ListAssessmentOutcomesRequest& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the framework.</p>
   */
  inline const Aws::String& GetFramework() const { return m_framework; }
  inline bool FrameworkHasBeenSet() const { return m_frameworkHasBeenSet; }
  template <typename FrameworkT = Aws::String>
  void SetFramework(FrameworkT&& value) {
    m_frameworkHasBeenSet = true;
    m_framework = std::forward<FrameworkT>(value);
  }
  template <typename FrameworkT = Aws::String>
  ListAssessmentOutcomesRequest& WithFramework(FrameworkT&& value) {
    SetFramework(std::forward<FrameworkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the framework.</p>
   */
  inline const Aws::String& GetFrameworkVersion() const { return m_frameworkVersion; }
  inline bool FrameworkVersionHasBeenSet() const { return m_frameworkVersionHasBeenSet; }
  template <typename FrameworkVersionT = Aws::String>
  void SetFrameworkVersion(FrameworkVersionT&& value) {
    m_frameworkVersionHasBeenSet = true;
    m_frameworkVersion = std::forward<FrameworkVersionT>(value);
  }
  template <typename FrameworkVersionT = Aws::String>
  ListAssessmentOutcomesRequest& WithFrameworkVersion(FrameworkVersionT&& value) {
    SetFrameworkVersion(std::forward<FrameworkVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Narrows the series to one control's score over time. Omit for the whole
   * framework's score over time.</p>
   */
  inline const Aws::String& GetControlId() const { return m_controlId; }
  inline bool ControlIdHasBeenSet() const { return m_controlIdHasBeenSet; }
  template <typename ControlIdT = Aws::String>
  void SetControlId(ControlIdT&& value) {
    m_controlIdHasBeenSet = true;
    m_controlId = std::forward<ControlIdT>(value);
  }
  template <typename ControlIdT = Aws::String>
  ListAssessmentOutcomesRequest& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use this parameter to narrow the series to one resource. Specify the resource
   * identifier that <code>ListDiscoveredResources</code> returns, which is its ARN
   * if one exists, or its AWS Config resource type and resource ID (separated by a
   * slash) otherwise. If you omit this parameter, the series reports the score for
   * the whole project.</p>
   */
  inline const Aws::String& GetResourceIdentifier() const { return m_resourceIdentifier; }
  inline bool ResourceIdentifierHasBeenSet() const { return m_resourceIdentifierHasBeenSet; }
  template <typename ResourceIdentifierT = Aws::String>
  void SetResourceIdentifier(ResourceIdentifierT&& value) {
    m_resourceIdentifierHasBeenSet = true;
    m_resourceIdentifier = std::forward<ResourceIdentifierT>(value);
  }
  template <typename ResourceIdentifierT = Aws::String>
  ListAssessmentOutcomesRequest& WithResourceIdentifier(ResourceIdentifierT&& value) {
    SetResourceIdentifier(std::forward<ResourceIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The level of the scores in each point. Specify one of the following
   * values:</p> <ul> <li> <p> <code>FRAMEWORK</code> – One score for the framework.
   * This is the default.</p> </li> <li> <p> <code>CONTROL</code> – One score for
   * each control that has a score in the bucket. The controls can differ from one
   * point to the next. Specify a window with <code>startTime</code> and
   * <code>endTime</code>, or use the <code>MAX</code>, <code>MIN</code>, or
   * <code>AVG</code> statistic.</p> </li> </ul> <p>You can specify this parameter
   * only together with <code>resourceIdentifier</code>, and not together with
   * <code>controlId</code>.</p>
   */
  inline AggregationLevel GetAggregationLevel() const { return m_aggregationLevel; }
  inline bool AggregationLevelHasBeenSet() const { return m_aggregationLevelHasBeenSet; }
  inline void SetAggregationLevel(AggregationLevel value) {
    m_aggregationLevelHasBeenSet = true;
    m_aggregationLevel = value;
  }
  inline ListAssessmentOutcomesRequest& WithAggregationLevel(AggregationLevel value) {
    SetAggregationLevel(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The start of the window, inclusive, in UTC. The default is 7 days before
   * <code>endTime</code>. To get the most recent score instead of a series, omit
   * both <code>startTime</code> and <code>endTime</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetStartTime() const { return m_startTime; }
  inline bool StartTimeHasBeenSet() const { return m_startTimeHasBeenSet; }
  template <typename StartTimeT = Aws::Utils::DateTime>
  void SetStartTime(StartTimeT&& value) {
    m_startTimeHasBeenSet = true;
    m_startTime = std::forward<StartTimeT>(value);
  }
  template <typename StartTimeT = Aws::Utils::DateTime>
  ListAssessmentOutcomesRequest& WithStartTime(StartTimeT&& value) {
    SetStartTime(std::forward<StartTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end of the window, exclusive, in UTC. The default is the time of the
   * request. <code>endTime</code> must be later than <code>startTime</code>. To get
   * the most recent score instead of a series, omit both <code>startTime</code> and
   * <code>endTime</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetEndTime() const { return m_endTime; }
  inline bool EndTimeHasBeenSet() const { return m_endTimeHasBeenSet; }
  template <typename EndTimeT = Aws::Utils::DateTime>
  void SetEndTime(EndTimeT&& value) {
    m_endTimeHasBeenSet = true;
    m_endTime = std::forward<EndTimeT>(value);
  }
  template <typename EndTimeT = Aws::Utils::DateTime>
  ListAssessmentOutcomesRequest& WithEndTime(EndTimeT&& value) {
    SetEndTime(std::forward<EndTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The width of each time bucket. Valid values are <code>ONE_HOUR</code> and
   * <code>ONE_DAY</code>. The default is <code>ONE_DAY</code>. This parameter has no
   * effect when the response is the most recent score.</p>
   */
  inline AssessmentOutcomePeriod GetPeriod() const { return m_period; }
  inline bool PeriodHasBeenSet() const { return m_periodHasBeenSet; }
  inline void SetPeriod(AssessmentOutcomePeriod value) {
    m_periodHasBeenSet = true;
    m_period = value;
  }
  inline ListAssessmentOutcomesRequest& WithPeriod(AssessmentOutcomePeriod value) {
    SetPeriod(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How AWS Assurance combines the scores of the assessments in a bucket. Specify
   * one of the following values:</p> <ul> <li> <p> <code>LAST</code> – The score of
   * the most recent assessment in the bucket. If that assessment has no score, the
   * bucket is left out. This is the default.</p> </li> <li> <p> <code>MAX</code> –
   * The highest score in the bucket.</p> </li> <li> <p> <code>MIN</code> – The
   * lowest score in the bucket.</p> </li> <li> <p> <code>AVG</code> – The average
   * score in the bucket. Each assessment counts once, so assessments that run more
   * often carry more weight.</p> </li> </ul> <p>At <code>CONTROL</code> aggregation,
   * the statistic is applied to each control separately.</p>
   */
  inline AssessmentOutcomeStat GetStatistic() const { return m_statistic; }
  inline bool StatisticHasBeenSet() const { return m_statisticHasBeenSet; }
  inline void SetStatistic(AssessmentOutcomeStat value) {
    m_statisticHasBeenSet = true;
    m_statistic = value;
  }
  inline ListAssessmentOutcomesRequest& WithStatistic(AssessmentOutcomeStat value) {
    SetStatistic(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of points to return on one page. If you omit it, the
   * operation uses its default page size.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListAssessmentOutcomesRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results, from a previous response.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAssessmentOutcomesRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_project;

  Aws::String m_framework;

  Aws::String m_frameworkVersion;

  Aws::String m_controlId;

  Aws::String m_resourceIdentifier;

  AggregationLevel m_aggregationLevel{AggregationLevel::NOT_SET};

  Aws::Utils::DateTime m_startTime{};

  Aws::Utils::DateTime m_endTime{};

  AssessmentOutcomePeriod m_period{AssessmentOutcomePeriod::NOT_SET};

  AssessmentOutcomeStat m_statistic{AssessmentOutcomeStat::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_environmentArnHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_frameworkHasBeenSet = false;
  bool m_frameworkVersionHasBeenSet = false;
  bool m_controlIdHasBeenSet = false;
  bool m_resourceIdentifierHasBeenSet = false;
  bool m_aggregationLevelHasBeenSet = false;
  bool m_startTimeHasBeenSet = false;
  bool m_endTimeHasBeenSet = false;
  bool m_periodHasBeenSet = false;
  bool m_statisticHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
