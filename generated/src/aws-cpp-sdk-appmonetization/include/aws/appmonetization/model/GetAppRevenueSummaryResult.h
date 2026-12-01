/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/Currency.h>
#include <aws/appmonetization/model/RevenueGroup.h>
#include <aws/appmonetization/model/RevenueSummaryDimension.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {
/**
 * <p>Output for GetAppRevenueSummary.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppRevenueSummaryResponse">AWS
 * API Reference</a></p>
 */
class GetAppRevenueSummaryResult {
 public:
  AWS_APPMONETIZATION_API GetAppRevenueSummaryResult() = default;
  AWS_APPMONETIZATION_API GetAppRevenueSummaryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API GetAppRevenueSummaryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the app.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  GetAppRevenueSummaryResult& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The billing period, in &quot;YYYY-MM&quot; form, that the summary covers.</p>
   */
  inline const Aws::String& GetPeriod() const { return m_period; }
  template <typename PeriodT = Aws::String>
  void SetPeriod(PeriodT&& value) {
    m_periodHasBeenSet = true;
    m_period = std::forward<PeriodT>(value);
  }
  template <typename PeriodT = Aws::String>
  GetAppRevenueSummaryResult& WithPeriod(PeriodT&& value) {
    SetPeriod(std::forward<PeriodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ISO 4217 currency code of the revenue amounts.</p>
   */
  inline Currency GetCurrency() const { return m_currency; }
  inline void SetCurrency(Currency value) {
    m_currencyHasBeenSet = true;
    m_currency = value;
  }
  inline GetAppRevenueSummaryResult& WithCurrency(Currency value) {
    SetCurrency(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dimension that the summary is grouped by.</p>
   */
  inline RevenueSummaryDimension GetGroupBy() const { return m_groupBy; }
  inline void SetGroupBy(RevenueSummaryDimension value) {
    m_groupByHasBeenSet = true;
    m_groupBy = value;
  }
  inline GetAppRevenueSummaryResult& WithGroupBy(RevenueSummaryDimension value) {
    SetGroupBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total revenue for the period, as the sum of subscription and usage
   * revenue.</p>
   */
  inline const Aws::String& GetTotalRevenue() const { return m_totalRevenue; }
  template <typename TotalRevenueT = Aws::String>
  void SetTotalRevenue(TotalRevenueT&& value) {
    m_totalRevenueHasBeenSet = true;
    m_totalRevenue = std::forward<TotalRevenueT>(value);
  }
  template <typename TotalRevenueT = Aws::String>
  GetAppRevenueSummaryResult& WithTotalRevenue(TotalRevenueT&& value) {
    SetTotalRevenue(std::forward<TotalRevenueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subscription revenue for the period.</p>
   */
  inline const Aws::String& GetSubscriptionRevenue() const { return m_subscriptionRevenue; }
  template <typename SubscriptionRevenueT = Aws::String>
  void SetSubscriptionRevenue(SubscriptionRevenueT&& value) {
    m_subscriptionRevenueHasBeenSet = true;
    m_subscriptionRevenue = std::forward<SubscriptionRevenueT>(value);
  }
  template <typename SubscriptionRevenueT = Aws::String>
  GetAppRevenueSummaryResult& WithSubscriptionRevenue(SubscriptionRevenueT&& value) {
    SetSubscriptionRevenue(std::forward<SubscriptionRevenueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The usage-based revenue for the period.</p>
   */
  inline const Aws::String& GetUsageRevenue() const { return m_usageRevenue; }
  template <typename UsageRevenueT = Aws::String>
  void SetUsageRevenue(UsageRevenueT&& value) {
    m_usageRevenueHasBeenSet = true;
    m_usageRevenue = std::forward<UsageRevenueT>(value);
  }
  template <typename UsageRevenueT = Aws::String>
  GetAppRevenueSummaryResult& WithUsageRevenue(UsageRevenueT&& value) {
    SetUsageRevenue(std::forward<UsageRevenueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One row per value of the groupBy dimension (revenue per plan).</p>
   */
  inline const Aws::Vector<RevenueGroup>& GetGroups() const { return m_groups; }
  template <typename GroupsT = Aws::Vector<RevenueGroup>>
  void SetGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups = std::forward<GroupsT>(value);
  }
  template <typename GroupsT = Aws::Vector<RevenueGroup>>
  GetAppRevenueSummaryResult& WithGroups(GroupsT&& value) {
    SetGroups(std::forward<GroupsT>(value));
    return *this;
  }
  template <typename GroupsT = RevenueGroup>
  GetAppRevenueSummaryResult& AddGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups.emplace_back(std::forward<GroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time the summary was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetAppRevenueSummaryResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetAppRevenueSummaryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_appId;

  Aws::String m_period;

  Currency m_currency{Currency::NOT_SET};

  RevenueSummaryDimension m_groupBy{RevenueSummaryDimension::NOT_SET};

  Aws::String m_totalRevenue;

  Aws::String m_subscriptionRevenue;

  Aws::String m_usageRevenue;

  Aws::Vector<RevenueGroup> m_groups;

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appIdHasBeenSet = false;
  bool m_periodHasBeenSet = false;
  bool m_currencyHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_totalRevenueHasBeenSet = false;
  bool m_subscriptionRevenueHasBeenSet = false;
  bool m_usageRevenueHasBeenSet = false;
  bool m_groupsHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
