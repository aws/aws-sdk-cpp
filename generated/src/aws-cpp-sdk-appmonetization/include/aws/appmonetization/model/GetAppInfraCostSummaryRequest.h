/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/CostType.h>
#include <aws/appmonetization/model/InfraCostSummaryDimension.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for GetAppInfraCostSummary.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppInfraCostSummaryRequest">AWS
 * API Reference</a></p>
 */
class GetAppInfraCostSummaryRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API GetAppInfraCostSummaryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetAppInfraCostSummary"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the app.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  GetAppInfraCostSummaryRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Start of the reporting window.</p>
   */
  inline const Aws::Utils::DateTime& GetStartedAt() const { return m_startedAt; }
  inline bool StartedAtHasBeenSet() const { return m_startedAtHasBeenSet; }
  template <typename StartedAtT = Aws::Utils::DateTime>
  void SetStartedAt(StartedAtT&& value) {
    m_startedAtHasBeenSet = true;
    m_startedAt = std::forward<StartedAtT>(value);
  }
  template <typename StartedAtT = Aws::Utils::DateTime>
  GetAppInfraCostSummaryRequest& WithStartedAt(StartedAtT&& value) {
    SetStartedAt(std::forward<StartedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>End of the reporting window. Must be after startedAt, at most 720 hours after
   * it, and not in the future.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  inline bool EndedAtHasBeenSet() const { return m_endedAtHasBeenSet; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  GetAppInfraCostSummaryRequest& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies which cost data to return.</p>
   */
  inline CostType GetCostType() const { return m_costType; }
  inline bool CostTypeHasBeenSet() const { return m_costTypeHasBeenSet; }
  inline void SetCostType(CostType value) {
    m_costTypeHasBeenSet = true;
    m_costType = value;
  }
  inline GetAppInfraCostSummaryRequest& WithCostType(CostType value) {
    SetCostType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The breakdown dimension. Defaults to SERVICE when omitted.</p>
   */
  inline InfraCostSummaryDimension GetGroupBy() const { return m_groupBy; }
  inline bool GroupByHasBeenSet() const { return m_groupByHasBeenSet; }
  inline void SetGroupBy(InfraCostSummaryDimension value) {
    m_groupByHasBeenSet = true;
    m_groupBy = value;
  }
  inline GetAppInfraCostSummaryRequest& WithGroupBy(InfraCostSummaryDimension value) {
    SetGroupBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter constraints keyed by dimension. A filter dimension may differ from
   * groupBy.</p>
   */
  inline const Aws::Map<InfraCostSummaryDimension, Aws::Vector<Aws::String>>& GetFilterBy() const { return m_filterBy; }
  inline bool FilterByHasBeenSet() const { return m_filterByHasBeenSet; }
  template <typename FilterByT = Aws::Map<InfraCostSummaryDimension, Aws::Vector<Aws::String>>>
  void SetFilterBy(FilterByT&& value) {
    m_filterByHasBeenSet = true;
    m_filterBy = std::forward<FilterByT>(value);
  }
  template <typename FilterByT = Aws::Map<InfraCostSummaryDimension, Aws::Vector<Aws::String>>>
  GetAppInfraCostSummaryRequest& WithFilterBy(FilterByT&& value) {
    SetFilterBy(std::forward<FilterByT>(value));
    return *this;
  }
  inline GetAppInfraCostSummaryRequest& AddFilterBy(InfraCostSummaryDimension key, Aws::Vector<Aws::String> value) {
    m_filterByHasBeenSet = true;
    m_filterBy.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Required. The environment: live or sandbox.</p>
   */
  inline RequestScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(RequestScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline GetAppInfraCostSummaryRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::Utils::DateTime m_startedAt{};

  Aws::Utils::DateTime m_endedAt{};

  CostType m_costType{CostType::NOT_SET};

  InfraCostSummaryDimension m_groupBy{InfraCostSummaryDimension::NOT_SET};

  Aws::Map<InfraCostSummaryDimension, Aws::Vector<Aws::String>> m_filterBy;

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_startedAtHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_costTypeHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_filterByHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
