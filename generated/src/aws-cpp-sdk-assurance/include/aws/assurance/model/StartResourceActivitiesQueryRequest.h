/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ActivityAggregationLevel.h>
#include <aws/assurance/model/ResourceActivitiesFilter.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class StartResourceActivitiesQueryRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API StartResourceActivitiesQueryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StartResourceActivitiesQuery"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of the environment to query in.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  StartResourceActivitiesQueryRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The project to query in.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  inline bool ProjectHasBeenSet() const { return m_projectHasBeenSet; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  StartResourceActivitiesQueryRequest& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the agent runtime whose activity to query. The agent runtime must
   * be in your AWS account.</p>
   */
  inline const Aws::String& GetActorArn() const { return m_actorArn; }
  inline bool ActorArnHasBeenSet() const { return m_actorArnHasBeenSet; }
  template <typename ActorArnT = Aws::String>
  void SetActorArn(ActorArnT&& value) {
    m_actorArnHasBeenSet = true;
    m_actorArn = std::forward<ActorArnT>(value);
  }
  template <typename ActorArnT = Aws::String>
  StartResourceActivitiesQueryRequest& WithActorArn(ActorArnT&& value) {
    SetActorArn(std::forward<ActorArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The start of the time range to query, inclusive. The default is 24 hours
   * before the request.</p>
   */
  inline const Aws::Utils::DateTime& GetStartTime() const { return m_startTime; }
  inline bool StartTimeHasBeenSet() const { return m_startTimeHasBeenSet; }
  template <typename StartTimeT = Aws::Utils::DateTime>
  void SetStartTime(StartTimeT&& value) {
    m_startTimeHasBeenSet = true;
    m_startTime = std::forward<StartTimeT>(value);
  }
  template <typename StartTimeT = Aws::Utils::DateTime>
  StartResourceActivitiesQueryRequest& WithStartTime(StartTimeT&& value) {
    SetStartTime(std::forward<StartTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end of the time range to query, exclusive. The default is the time of the
   * request.</p>
   */
  inline const Aws::Utils::DateTime& GetEndTime() const { return m_endTime; }
  inline bool EndTimeHasBeenSet() const { return m_endTimeHasBeenSet; }
  template <typename EndTimeT = Aws::Utils::DateTime>
  void SetEndTime(EndTimeT&& value) {
    m_endTimeHasBeenSet = true;
    m_endTime = std::forward<EndTimeT>(value);
  }
  template <typename EndTimeT = Aws::Utils::DateTime>
  StartResourceActivitiesQueryRequest& WithEndTime(EndTimeT&& value) {
    SetEndTime(std::forward<EndTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ways to group the results. By default, the results include every
   * grouping. Valid values:</p> <ul> <li> <p> <code>ACTION</code> – Call counts for
   * each AWS service and API action.</p> </li> <li> <p> <code>RESOURCE</code> – Call
   * counts for each resource.</p> </li> <li> <p> <code>SESSION</code> – The agent
   * sessions in the time range.</p> </li> </ul>
   */
  inline const Aws::Vector<ActivityAggregationLevel>& GetAggregationLevels() const { return m_aggregationLevels; }
  inline bool AggregationLevelsHasBeenSet() const { return m_aggregationLevelsHasBeenSet; }
  template <typename AggregationLevelsT = Aws::Vector<ActivityAggregationLevel>>
  void SetAggregationLevels(AggregationLevelsT&& value) {
    m_aggregationLevelsHasBeenSet = true;
    m_aggregationLevels = std::forward<AggregationLevelsT>(value);
  }
  template <typename AggregationLevelsT = Aws::Vector<ActivityAggregationLevel>>
  StartResourceActivitiesQueryRequest& WithAggregationLevels(AggregationLevelsT&& value) {
    SetAggregationLevels(std::forward<AggregationLevelsT>(value));
    return *this;
  }
  inline StartResourceActivitiesQueryRequest& AddAggregationLevels(ActivityAggregationLevel value) {
    m_aggregationLevelsHasBeenSet = true;
    m_aggregationLevels.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters to apply to the results. A result must match every filter. Within
   * one filter, a result must match at least one of the values. If you don't specify
   * any filters, the query returns all activity in the time range.</p>
   */
  inline const Aws::Vector<ResourceActivitiesFilter>& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = Aws::Vector<ResourceActivitiesFilter>>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = Aws::Vector<ResourceActivitiesFilter>>
  StartResourceActivitiesQueryRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  template <typename FiltersT = ResourceActivitiesFilter>
  StartResourceActivitiesQueryRequest& AddFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters.emplace_back(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_project;

  Aws::String m_actorArn;

  Aws::Utils::DateTime m_startTime{};

  Aws::Utils::DateTime m_endTime{};

  Aws::Vector<ActivityAggregationLevel> m_aggregationLevels;

  Aws::Vector<ResourceActivitiesFilter> m_filters;
  bool m_environmentArnHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_actorArnHasBeenSet = false;
  bool m_startTimeHasBeenSet = false;
  bool m_endTimeHasBeenSet = false;
  bool m_aggregationLevelsHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
