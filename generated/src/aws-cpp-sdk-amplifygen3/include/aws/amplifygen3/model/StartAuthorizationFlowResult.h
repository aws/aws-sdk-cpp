/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {
class StartAuthorizationFlowResult {
 public:
  AWS_AMPLIFYGEN3_API StartAuthorizationFlowResult() = default;
  AWS_AMPLIFYGEN3_API StartAuthorizationFlowResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API StartAuthorizationFlowResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Git provider page where you sign in and grant access.</p>
   */
  inline const Aws::String& GetGitProviderAuthorizationUrl() const { return m_gitProviderAuthorizationUrl; }
  template <typename GitProviderAuthorizationUrlT = Aws::String>
  void SetGitProviderAuthorizationUrl(GitProviderAuthorizationUrlT&& value) {
    m_gitProviderAuthorizationUrlHasBeenSet = true;
    m_gitProviderAuthorizationUrl = std::forward<GitProviderAuthorizationUrlT>(value);
  }
  template <typename GitProviderAuthorizationUrlT = Aws::String>
  StartAuthorizationFlowResult& WithGitProviderAuthorizationUrl(GitProviderAuthorizationUrlT&& value) {
    SetGitProviderAuthorizationUrl(std::forward<GitProviderAuthorizationUrlT>(value));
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
  StartAuthorizationFlowResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_gitProviderAuthorizationUrl;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_gitProviderAuthorizationUrlHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
