/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/appmonetization/model/RevenueSummaryDimension.h>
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
 * <p>Input for GetAppRevenueSummary.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppRevenueSummaryRequest">AWS
 * API Reference</a></p>
 */
class GetAppRevenueSummaryRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API GetAppRevenueSummaryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetAppRevenueSummary"; }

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
  GetAppRevenueSummaryRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The billing period, in &quot;YYYY-MM&quot; form. Defaults to the current
   * month when omitted.</p>
   */
  inline const Aws::String& GetPeriod() const { return m_period; }
  inline bool PeriodHasBeenSet() const { return m_periodHasBeenSet; }
  template <typename PeriodT = Aws::String>
  void SetPeriod(PeriodT&& value) {
    m_periodHasBeenSet = true;
    m_period = std::forward<PeriodT>(value);
  }
  template <typename PeriodT = Aws::String>
  GetAppRevenueSummaryRequest& WithPeriod(PeriodT&& value) {
    SetPeriod(std::forward<PeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The breakdown dimension. Defaults to PLAN when omitted.</p>
   */
  inline RevenueSummaryDimension GetGroupBy() const { return m_groupBy; }
  inline bool GroupByHasBeenSet() const { return m_groupByHasBeenSet; }
  inline void SetGroupBy(RevenueSummaryDimension value) {
    m_groupByHasBeenSet = true;
    m_groupBy = value;
  }
  inline GetAppRevenueSummaryRequest& WithGroupBy(RevenueSummaryDimension value) {
    SetGroupBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter constraints keyed by dimension. A filter dimension may differ from
   * groupBy.</p>
   */
  inline const Aws::Map<RevenueSummaryDimension, Aws::Vector<Aws::String>>& GetFilterBy() const { return m_filterBy; }
  inline bool FilterByHasBeenSet() const { return m_filterByHasBeenSet; }
  template <typename FilterByT = Aws::Map<RevenueSummaryDimension, Aws::Vector<Aws::String>>>
  void SetFilterBy(FilterByT&& value) {
    m_filterByHasBeenSet = true;
    m_filterBy = std::forward<FilterByT>(value);
  }
  template <typename FilterByT = Aws::Map<RevenueSummaryDimension, Aws::Vector<Aws::String>>>
  GetAppRevenueSummaryRequest& WithFilterBy(FilterByT&& value) {
    SetFilterBy(std::forward<FilterByT>(value));
    return *this;
  }
  inline GetAppRevenueSummaryRequest& AddFilterBy(RevenueSummaryDimension key, Aws::Vector<Aws::String> value) {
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
  inline GetAppRevenueSummaryRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_period;

  RevenueSummaryDimension m_groupBy{RevenueSummaryDimension::NOT_SET};

  Aws::Map<RevenueSummaryDimension, Aws::Vector<Aws::String>> m_filterBy;

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_periodHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_filterByHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
