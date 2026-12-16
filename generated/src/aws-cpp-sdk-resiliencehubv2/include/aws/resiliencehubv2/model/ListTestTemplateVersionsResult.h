/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/TestTemplateVersionSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {
class ListTestTemplateVersionsResult {
 public:
  AWS_RESILIENCEHUBV2_API ListTestTemplateVersionsResult() = default;
  AWS_RESILIENCEHUBV2_API ListTestTemplateVersionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_RESILIENCEHUBV2_API ListTestTemplateVersionsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The versions of the test template.</p>
   */
  inline const Aws::Vector<TestTemplateVersionSummary>& GetTestTemplateVersions() const { return m_testTemplateVersions; }
  template <typename TestTemplateVersionsT = Aws::Vector<TestTemplateVersionSummary>>
  void SetTestTemplateVersions(TestTemplateVersionsT&& value) {
    m_testTemplateVersionsHasBeenSet = true;
    m_testTemplateVersions = std::forward<TestTemplateVersionsT>(value);
  }
  template <typename TestTemplateVersionsT = Aws::Vector<TestTemplateVersionSummary>>
  ListTestTemplateVersionsResult& WithTestTemplateVersions(TestTemplateVersionsT&& value) {
    SetTestTemplateVersions(std::forward<TestTemplateVersionsT>(value));
    return *this;
  }
  template <typename TestTemplateVersionsT = TestTemplateVersionSummary>
  ListTestTemplateVersionsResult& AddTestTemplateVersions(TestTemplateVersionsT&& value) {
    m_testTemplateVersionsHasBeenSet = true;
    m_testTemplateVersions.emplace_back(std::forward<TestTemplateVersionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to use to retrieve the next page of results. This value is null
   * when there are no more results to return.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListTestTemplateVersionsResult& WithNextToken(NextTokenT&& value) {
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
  ListTestTemplateVersionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<TestTemplateVersionSummary> m_testTemplateVersions;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_testTemplateVersionsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
