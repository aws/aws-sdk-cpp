/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/PolicyExceptionSummary.h>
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
namespace Continuum {
namespace Model {
/**
 * <p>Output for <code>ListSupplyChainPolicyExceptions</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ListSupplyChainPolicyExceptionsResponse">AWS
 * API Reference</a></p>
 */
class ListSupplyChainPolicyExceptionsResult {
 public:
  AWS_CONTINUUM_API ListSupplyChainPolicyExceptionsResult() = default;
  AWS_CONTINUUM_API ListSupplyChainPolicyExceptionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CONTINUUM_API ListSupplyChainPolicyExceptionsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The policy exceptions.</p>
   */
  inline const Aws::Vector<PolicyExceptionSummary>& GetExceptions() const { return m_exceptions; }
  template <typename ExceptionsT = Aws::Vector<PolicyExceptionSummary>>
  void SetExceptions(ExceptionsT&& value) {
    m_exceptionsHasBeenSet = true;
    m_exceptions = std::forward<ExceptionsT>(value);
  }
  template <typename ExceptionsT = Aws::Vector<PolicyExceptionSummary>>
  ListSupplyChainPolicyExceptionsResult& WithExceptions(ExceptionsT&& value) {
    SetExceptions(std::forward<ExceptionsT>(value));
    return *this;
  }
  template <typename ExceptionsT = PolicyExceptionSummary>
  ListSupplyChainPolicyExceptionsResult& AddExceptions(ExceptionsT&& value) {
    m_exceptionsHasBeenSet = true;
    m_exceptions.emplace_back(std::forward<ExceptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token to pass in the next call to get the next page of policy exceptions.
   * Absent when there are no more policy exceptions.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListSupplyChainPolicyExceptionsResult& WithNextToken(NextTokenT&& value) {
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
  ListSupplyChainPolicyExceptionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<PolicyExceptionSummary> m_exceptions;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_exceptionsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
