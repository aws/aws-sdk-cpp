/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/iam-toolbox/IAMToolbox_EXPORTS.h>
#include <aws/iam-toolbox/model/Evaluation.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace IAMToolbox {
namespace Model {
class TestRequestAuthorizationPoliciesResult {
 public:
  AWS_IAMTOOLBOX_API TestRequestAuthorizationPoliciesResult() = default;
  AWS_IAMTOOLBOX_API TestRequestAuthorizationPoliciesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_IAMTOOLBOX_API TestRequestAuthorizationPoliciesResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The request context for the captured authorization request.</p>
   */
  inline const Aws::Map<Aws::String, Aws::Utils::Document>& GetRequestContext() const { return m_requestContext; }
  template <typename RequestContextT = Aws::Map<Aws::String, Aws::Utils::Document>>
  void SetRequestContext(RequestContextT&& value) {
    m_requestContextHasBeenSet = true;
    m_requestContext = std::forward<RequestContextT>(value);
  }
  template <typename RequestContextT = Aws::Map<Aws::String, Aws::Utils::Document>>
  TestRequestAuthorizationPoliciesResult& WithRequestContext(RequestContextT&& value) {
    SetRequestContext(std::forward<RequestContextT>(value));
    return *this;
  }
  template <typename RequestContextKeyT = Aws::String, typename RequestContextValueT = Aws::Utils::Document>
  TestRequestAuthorizationPoliciesResult& AddRequestContext(RequestContextKeyT&& key, RequestContextValueT&& value) {
    m_requestContextHasBeenSet = true;
    m_requestContext.emplace(std::forward<RequestContextKeyT>(key), std::forward<RequestContextValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The evaluations produced with the replacement documents and the captured
   * versions of policies that you don't replace. Each evaluation shows how a single
   * action and resource pair was evaluated, including the context, effect, checks,
   * and any policies that matched.</p>
   */
  inline const Aws::Vector<Evaluation>& GetEvaluations() const { return m_evaluations; }
  template <typename EvaluationsT = Aws::Vector<Evaluation>>
  void SetEvaluations(EvaluationsT&& value) {
    m_evaluationsHasBeenSet = true;
    m_evaluations = std::forward<EvaluationsT>(value);
  }
  template <typename EvaluationsT = Aws::Vector<Evaluation>>
  TestRequestAuthorizationPoliciesResult& WithEvaluations(EvaluationsT&& value) {
    SetEvaluations(std::forward<EvaluationsT>(value));
    return *this;
  }
  template <typename EvaluationsT = Evaluation>
  TestRequestAuthorizationPoliciesResult& AddEvaluations(EvaluationsT&& value) {
    m_evaluationsHasBeenSet = true;
    m_evaluations.emplace_back(std::forward<EvaluationsT>(value));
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
  TestRequestAuthorizationPoliciesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Map<Aws::String, Aws::Utils::Document> m_requestContext;

  Aws::Vector<Evaluation> m_evaluations;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_requestContextHasBeenSet = false;
  bool m_evaluationsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAMToolbox
}  // namespace Aws
