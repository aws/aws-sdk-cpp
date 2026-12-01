/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/SourceUploadSummary.h>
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
namespace AmplifyGen3 {
namespace Model {
class ListSourceUploadsResult {
 public:
  AWS_AMPLIFYGEN3_API ListSourceUploadsResult() = default;
  AWS_AMPLIFYGEN3_API ListSourceUploadsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_AMPLIFYGEN3_API ListSourceUploadsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The source uploads.</p>
   */
  inline const Aws::Vector<SourceUploadSummary>& GetSourceUploads() const { return m_sourceUploads; }
  template <typename SourceUploadsT = Aws::Vector<SourceUploadSummary>>
  void SetSourceUploads(SourceUploadsT&& value) {
    m_sourceUploadsHasBeenSet = true;
    m_sourceUploads = std::forward<SourceUploadsT>(value);
  }
  template <typename SourceUploadsT = Aws::Vector<SourceUploadSummary>>
  ListSourceUploadsResult& WithSourceUploads(SourceUploadsT&& value) {
    SetSourceUploads(std::forward<SourceUploadsT>(value));
    return *this;
  }
  template <typename SourceUploadsT = SourceUploadSummary>
  ListSourceUploadsResult& AddSourceUploads(SourceUploadsT&& value) {
    m_sourceUploadsHasBeenSet = true;
    m_sourceUploads.emplace_back(std::forward<SourceUploadsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned in a previous response, used to retrieve the
   * next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListSourceUploadsResult& WithNextToken(NextTokenT&& value) {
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
  ListSourceUploadsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<SourceUploadSummary> m_sourceUploads;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_sourceUploadsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
