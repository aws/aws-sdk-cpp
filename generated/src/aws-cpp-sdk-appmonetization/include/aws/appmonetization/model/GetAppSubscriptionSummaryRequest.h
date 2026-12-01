/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/appmonetization/model/SubscriptionSummaryDimension.h>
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
 * <p>Input for GetAppSubscriptionSummary.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetAppSubscriptionSummaryRequest">AWS
 * API Reference</a></p>
 */
class GetAppSubscriptionSummaryRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API GetAppSubscriptionSummaryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetAppSubscriptionSummary"; }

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
  GetAppSubscriptionSummaryRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The breakdown dimension. Defaults to STATUS when omitted.</p>
   */
  inline SubscriptionSummaryDimension GetGroupBy() const { return m_groupBy; }
  inline bool GroupByHasBeenSet() const { return m_groupByHasBeenSet; }
  inline void SetGroupBy(SubscriptionSummaryDimension value) {
    m_groupByHasBeenSet = true;
    m_groupBy = value;
  }
  inline GetAppSubscriptionSummaryRequest& WithGroupBy(SubscriptionSummaryDimension value) {
    SetGroupBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Filter constraints keyed by dimension. A filter dimension may differ from
   * groupBy.</p>
   */
  inline const Aws::Map<SubscriptionSummaryDimension, Aws::Vector<Aws::String>>& GetFilterBy() const { return m_filterBy; }
  inline bool FilterByHasBeenSet() const { return m_filterByHasBeenSet; }
  template <typename FilterByT = Aws::Map<SubscriptionSummaryDimension, Aws::Vector<Aws::String>>>
  void SetFilterBy(FilterByT&& value) {
    m_filterByHasBeenSet = true;
    m_filterBy = std::forward<FilterByT>(value);
  }
  template <typename FilterByT = Aws::Map<SubscriptionSummaryDimension, Aws::Vector<Aws::String>>>
  GetAppSubscriptionSummaryRequest& WithFilterBy(FilterByT&& value) {
    SetFilterBy(std::forward<FilterByT>(value));
    return *this;
  }
  inline GetAppSubscriptionSummaryRequest& AddFilterBy(SubscriptionSummaryDimension key, Aws::Vector<Aws::String> value) {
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
  inline GetAppSubscriptionSummaryRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  SubscriptionSummaryDimension m_groupBy{SubscriptionSummaryDimension::NOT_SET};

  Aws::Map<SubscriptionSummaryDimension, Aws::Vector<Aws::String>> m_filterBy;

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_groupByHasBeenSet = false;
  bool m_filterByHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
