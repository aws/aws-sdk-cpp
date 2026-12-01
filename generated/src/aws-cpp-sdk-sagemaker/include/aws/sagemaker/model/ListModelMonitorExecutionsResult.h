/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/ModelMonitorExecutionSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {
class ListModelMonitorExecutionsResult {
 public:
  AWS_SAGEMAKER_API ListModelMonitorExecutionsResult() = default;
  AWS_SAGEMAKER_API ListModelMonitorExecutionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SAGEMAKER_API ListModelMonitorExecutionsResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>A list of summaries of the executions.</p>
   */
  inline const Aws::Vector<ModelMonitorExecutionSummary>& GetModelMonitorExecutionSummaries() const {
    return m_modelMonitorExecutionSummaries;
  }
  template <typename ModelMonitorExecutionSummariesT = Aws::Vector<ModelMonitorExecutionSummary>>
  void SetModelMonitorExecutionSummaries(ModelMonitorExecutionSummariesT&& value) {
    m_modelMonitorExecutionSummariesHasBeenSet = true;
    m_modelMonitorExecutionSummaries = std::forward<ModelMonitorExecutionSummariesT>(value);
  }
  template <typename ModelMonitorExecutionSummariesT = Aws::Vector<ModelMonitorExecutionSummary>>
  ListModelMonitorExecutionsResult& WithModelMonitorExecutionSummaries(ModelMonitorExecutionSummariesT&& value) {
    SetModelMonitorExecutionSummaries(std::forward<ModelMonitorExecutionSummariesT>(value));
    return *this;
  }
  template <typename ModelMonitorExecutionSummariesT = ModelMonitorExecutionSummary>
  ListModelMonitorExecutionsResult& AddModelMonitorExecutionSummaries(ModelMonitorExecutionSummariesT&& value) {
    m_modelMonitorExecutionSummariesHasBeenSet = true;
    m_modelMonitorExecutionSummaries.emplace_back(std::forward<ModelMonitorExecutionSummariesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If the response is truncated, SageMaker AI returns this token. To get the
   * next set of results, use it in your next request.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListModelMonitorExecutionsResult& WithNextToken(NextTokenT&& value) {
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
  ListModelMonitorExecutionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<ModelMonitorExecutionSummary> m_modelMonitorExecutionSummaries;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_modelMonitorExecutionSummariesHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
