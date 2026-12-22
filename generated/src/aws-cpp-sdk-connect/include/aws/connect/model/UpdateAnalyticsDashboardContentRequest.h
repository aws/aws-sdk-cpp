/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/ConnectRequest.h>
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsDashboardWidget.h>
#include <aws/connect/model/AnalyticsDataSegment.h>
#include <aws/connect/model/AnalyticsFilterOption.h>
#include <aws/connect/model/AnalyticsFilterSearchCriteria.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Connect {
namespace Model {

/**
 */
class UpdateAnalyticsDashboardContentRequest : public ConnectRequest {
 public:
  AWS_CONNECT_API UpdateAnalyticsDashboardContentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAnalyticsDashboardContent"; }

  AWS_CONNECT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the Connect Customer instance. You can <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/find-instance-arn.html">find
   * the instance ID</a> in the Amazon Resource Name (ARN) of the instance.</p>
   */
  inline const Aws::String& GetInstanceId() const { return m_instanceId; }
  inline bool InstanceIdHasBeenSet() const { return m_instanceIdHasBeenSet; }
  template <typename InstanceIdT = Aws::String>
  void SetInstanceId(InstanceIdT&& value) {
    m_instanceIdHasBeenSet = true;
    m_instanceId = std::forward<InstanceIdT>(value);
  }
  template <typename InstanceIdT = Aws::String>
  UpdateAnalyticsDashboardContentRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the dashboard to update.</p>
   */
  inline const Aws::String& GetDashboardId() const { return m_dashboardId; }
  inline bool DashboardIdHasBeenSet() const { return m_dashboardIdHasBeenSet; }
  template <typename DashboardIdT = Aws::String>
  void SetDashboardId(DashboardIdT&& value) {
    m_dashboardIdHasBeenSet = true;
    m_dashboardId = std::forward<DashboardIdT>(value);
  }
  template <typename DashboardIdT = Aws::String>
  UpdateAnalyticsDashboardContentRequest& WithDashboardId(DashboardIdT&& value) {
    SetDashboardId(std::forward<DashboardIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated data segments of the dashboard. One of them must have the
   * <code>Id</code> <code>Initial</code>.</p>
   */
  inline const Aws::Vector<AnalyticsDataSegment>& GetDataSegments() const { return m_dataSegments; }
  inline bool DataSegmentsHasBeenSet() const { return m_dataSegmentsHasBeenSet; }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  void SetDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments = std::forward<DataSegmentsT>(value);
  }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  UpdateAnalyticsDashboardContentRequest& WithDataSegments(DataSegmentsT&& value) {
    SetDataSegments(std::forward<DataSegmentsT>(value));
    return *this;
  }
  template <typename DataSegmentsT = AnalyticsDataSegment>
  UpdateAnalyticsDashboardContentRequest& AddDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments.emplace_back(std::forward<DataSegmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated filters applied to all widgets on the dashboard.</p>
   */
  inline const AnalyticsFilterSearchCriteria& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  UpdateAnalyticsDashboardContentRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated filters that users viewing the dashboard can change.</p>
   */
  inline const Aws::Vector<AnalyticsFilterOption>& GetFilterOptions() const { return m_filterOptions; }
  inline bool FilterOptionsHasBeenSet() const { return m_filterOptionsHasBeenSet; }
  template <typename FilterOptionsT = Aws::Vector<AnalyticsFilterOption>>
  void SetFilterOptions(FilterOptionsT&& value) {
    m_filterOptionsHasBeenSet = true;
    m_filterOptions = std::forward<FilterOptionsT>(value);
  }
  template <typename FilterOptionsT = Aws::Vector<AnalyticsFilterOption>>
  UpdateAnalyticsDashboardContentRequest& WithFilterOptions(FilterOptionsT&& value) {
    SetFilterOptions(std::forward<FilterOptionsT>(value));
    return *this;
  }
  template <typename FilterOptionsT = AnalyticsFilterOption>
  UpdateAnalyticsDashboardContentRequest& AddFilterOptions(FilterOptionsT&& value) {
    m_filterOptionsHasBeenSet = true;
    m_filterOptions.emplace_back(std::forward<FilterOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated template type of the dashboard.</p>
   */
  inline const Aws::String& GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  template <typename TemplateTypeT = Aws::String>
  void SetTemplateType(TemplateTypeT&& value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = std::forward<TemplateTypeT>(value);
  }
  template <typename TemplateTypeT = Aws::String>
  UpdateAnalyticsDashboardContentRequest& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated template version of the dashboard.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline UpdateAnalyticsDashboardContentRequest& WithTemplateVersion(int value) {
    SetTemplateVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated widgets on the dashboard. A dashboard can have 1 to 11
   * widgets.</p>
   */
  inline const Aws::Vector<AnalyticsDashboardWidget>& GetWidgets() const { return m_widgets; }
  inline bool WidgetsHasBeenSet() const { return m_widgetsHasBeenSet; }
  template <typename WidgetsT = Aws::Vector<AnalyticsDashboardWidget>>
  void SetWidgets(WidgetsT&& value) {
    m_widgetsHasBeenSet = true;
    m_widgets = std::forward<WidgetsT>(value);
  }
  template <typename WidgetsT = Aws::Vector<AnalyticsDashboardWidget>>
  UpdateAnalyticsDashboardContentRequest& WithWidgets(WidgetsT&& value) {
    SetWidgets(std::forward<WidgetsT>(value));
    return *this;
  }
  template <typename WidgetsT = AnalyticsDashboardWidget>
  UpdateAnalyticsDashboardContentRequest& AddWidgets(WidgetsT&& value) {
    m_widgetsHasBeenSet = true;
    m_widgets.emplace_back(std::forward<WidgetsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceId;

  Aws::String m_dashboardId;

  Aws::Vector<AnalyticsDataSegment> m_dataSegments;

  AnalyticsFilterSearchCriteria m_filters;

  Aws::Vector<AnalyticsFilterOption> m_filterOptions;

  Aws::String m_templateType;

  int m_templateVersion{0};

  Aws::Vector<AnalyticsDashboardWidget> m_widgets;
  bool m_instanceIdHasBeenSet = false;
  bool m_dashboardIdHasBeenSet = false;
  bool m_dataSegmentsHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_filterOptionsHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
  bool m_widgetsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
