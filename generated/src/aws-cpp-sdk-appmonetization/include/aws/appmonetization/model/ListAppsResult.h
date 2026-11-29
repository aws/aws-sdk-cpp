/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/App.h>
#include <aws/core/http/HttpResponse.h>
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
 * <p>Output for ListApps.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/ListAppsResponse">AWS
 * API Reference</a></p>
 */
class ListAppsResult {
 public:
  AWS_APPMONETIZATION_API ListAppsResult() = default;
  AWS_APPMONETIZATION_API ListAppsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_APPMONETIZATION_API ListAppsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The page of apps owned by the caller's account.</p>
   */
  inline const Aws::Vector<App>& GetApps() const { return m_apps; }
  template <typename AppsT = Aws::Vector<App>>
  void SetApps(AppsT&& value) {
    m_appsHasBeenSet = true;
    m_apps = std::forward<AppsT>(value);
  }
  template <typename AppsT = Aws::Vector<App>>
  ListAppsResult& WithApps(AppsT&& value) {
    SetApps(std::forward<AppsT>(value));
    return *this;
  }
  template <typename AppsT = App>
  ListAppsResult& AddApps(AppsT&& value) {
    m_appsHasBeenSet = true;
    m_apps.emplace_back(std::forward<AppsT>(value));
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
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListAppsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  ListAppsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<App> m_apps;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_appsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
