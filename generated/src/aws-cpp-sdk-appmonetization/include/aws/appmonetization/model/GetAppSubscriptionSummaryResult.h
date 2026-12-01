/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/SubscriptionGroup.h>
#include <aws/appmonetization/model/SubscriptionSummaryDimension.h>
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
 * <p>Output for GetAppSubscriptionSummary.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppSubscriptionSummaryResponse">AWS
 * API Reference</a></p>
 */
class GetAppSubscriptionSummaryResult {
 public:
  AWS_APPMONETIZATION_API GetAppSubscriptionSummaryResult() = default;
  AWS_APPMONETIZATION_API GetAppSubscriptionSummaryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API GetAppSubscriptionSummaryResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  GetAppSubscriptionSummaryResult& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dimension that the summary is grouped by.</p>
   */
  inline SubscriptionSummaryDimension GetGroupBy() const { return m_groupBy; }
  inline void SetGroupBy(SubscriptionSummaryDimension value) {
    m_groupByHasBeenSet = true;
    m_groupBy = value;
  }
  inline GetAppSubscriptionSummaryResult& WithGroupBy(SubscriptionSummaryDimension value) {
    SetGroupBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of subscribers across the app.</p>
   */
  inline int GetTotalSubscribers() const { return m_totalSubscribers; }
  inline void SetTotalSubscribers(int value) {
    m_totalSubscribersHasBeenSet = true;
    m_totalSubscribers = value;
  }
  inline GetAppSubscriptionSummaryResult& WithTotalSubscribers(int value) {
    SetTotalSubscribers(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One row per value of the groupBy dimension (subscriber count per status or
   * per plan).</p>
   */
  inline const Aws::Vector<SubscriptionGroup>& GetGroups() const { return m_groups; }
  template <typename GroupsT = Aws::Vector<SubscriptionGroup>>
  void SetGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups = std::forward<GroupsT>(value);
  }
  template <typename GroupsT = Aws::Vector<SubscriptionGroup>>
  GetAppSubscriptionSummaryResult& WithGroups(GroupsT&& value) {
    SetGroups(std::forward<GroupsT>(value));
    return *this;
  }
  template <typename GroupsT = SubscriptionGroup>
  GetAppSubscriptionSummaryResult& AddGroups(GroupsT&& value) {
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
  GetAppSubscriptionSummaryResult& WithUpdatedAt(UpdatedAtT&& value) {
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
  GetAppSubscriptionSummaryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_appId;

  SubscriptionSummaryDimension m_groupBy{SubscriptionSummaryDimension::NOT_SET};

  int m_totalSubscribers{0};

  Aws::Vector<SubscriptionGroup> m_groups;

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appIdHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_totalSubscribersHasBeenSet = false;
  bool m_groupsHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
