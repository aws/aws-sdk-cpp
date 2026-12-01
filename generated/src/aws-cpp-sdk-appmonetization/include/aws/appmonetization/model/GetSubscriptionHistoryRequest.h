/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for GetSubscriptionHistory.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/GetSubscriptionHistoryRequest">AWS
 * API Reference</a></p>
 */
class GetSubscriptionHistoryRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API GetSubscriptionHistoryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSubscriptionHistory"; }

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
  GetSubscriptionHistoryRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque identifier that you assign to an end user. Do not include
   * personally identifiable or otherwise sensitive data in this value.</p>
   */
  inline const Aws::String& GetUserId() const { return m_userId; }
  inline bool UserIdHasBeenSet() const { return m_userIdHasBeenSet; }
  template <typename UserIdT = Aws::String>
  void SetUserId(UserIdT&& value) {
    m_userIdHasBeenSet = true;
    m_userId = std::forward<UserIdT>(value);
  }
  template <typename UserIdT = Aws::String>
  GetSubscriptionHistoryRequest& WithUserId(UserIdT&& value) {
    SetUserId(std::forward<UserIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Returns records whose effectiveDate is at or after this instant
   * (inclusive).</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveAfter() const { return m_effectiveAfter; }
  inline bool EffectiveAfterHasBeenSet() const { return m_effectiveAfterHasBeenSet; }
  template <typename EffectiveAfterT = Aws::Utils::DateTime>
  void SetEffectiveAfter(EffectiveAfterT&& value) {
    m_effectiveAfterHasBeenSet = true;
    m_effectiveAfter = std::forward<EffectiveAfterT>(value);
  }
  template <typename EffectiveAfterT = Aws::Utils::DateTime>
  GetSubscriptionHistoryRequest& WithEffectiveAfter(EffectiveAfterT&& value) {
    SetEffectiveAfter(std::forward<EffectiveAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Returns records whose effectiveDate is before this instant (exclusive).</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveBefore() const { return m_effectiveBefore; }
  inline bool EffectiveBeforeHasBeenSet() const { return m_effectiveBeforeHasBeenSet; }
  template <typename EffectiveBeforeT = Aws::Utils::DateTime>
  void SetEffectiveBefore(EffectiveBeforeT&& value) {
    m_effectiveBeforeHasBeenSet = true;
    m_effectiveBefore = std::forward<EffectiveBeforeT>(value);
  }
  template <typename EffectiveBeforeT = Aws::Utils::DateTime>
  GetSubscriptionHistoryRequest& WithEffectiveBefore(EffectiveBeforeT&& value) {
    SetEffectiveBefore(std::forward<EffectiveBeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of items to return in a single page.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline GetSubscriptionHistoryRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An opaque pagination token. Pass the value returned in a response back on the
   * next request to retrieve the following page; absent when there are no more
   * results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  GetSubscriptionHistoryRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  inline GetSubscriptionHistoryRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_userId;

  Aws::Utils::DateTime m_effectiveAfter{};

  Aws::Utils::DateTime m_effectiveBefore{};

  int m_maxResults{0};

  Aws::String m_nextToken;

  RequestScope m_scope{RequestScope::NOT_SET};
  bool m_appIdHasBeenSet = false;
  bool m_userIdHasBeenSet = false;
  bool m_effectiveAfterHasBeenSet = false;
  bool m_effectiveBeforeHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
