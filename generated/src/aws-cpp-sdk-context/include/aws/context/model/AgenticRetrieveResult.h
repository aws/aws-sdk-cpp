/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AuthorizationRequired.h>
#include <aws/context/model/Citation.h>
#include <aws/context/model/RetrievedContext.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {
/**
 * <p>The result of a retrieval. <code>retrievedContext</code> is always present. A
 * response that only asks for authorization carries
 * <code>authorizationRequired</code> beside an empty
 * <code>retrievedContext</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/AgenticRetrieveResponse">AWS
 * API Reference</a></p>
 */
class AgenticRetrieveResult {
 public:
  AWS_CONTEXT_API AgenticRetrieveResult() = default;
  AWS_CONTEXT_API AgenticRetrieveResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CONTEXT_API AgenticRetrieveResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The ranked, structured context that the agent assembled across all
   * iterations, without duplicates. Always present. Each entry is a graph node, a
   * graph edge, or a document.</p>
   */
  inline const Aws::Vector<RetrievedContext>& GetRetrievedContext() const { return m_retrievedContext; }
  template <typename RetrievedContextT = Aws::Vector<RetrievedContext>>
  void SetRetrievedContext(RetrievedContextT&& value) {
    m_retrievedContextHasBeenSet = true;
    m_retrievedContext = std::forward<RetrievedContextT>(value);
  }
  template <typename RetrievedContextT = Aws::Vector<RetrievedContext>>
  AgenticRetrieveResult& WithRetrievedContext(RetrievedContextT&& value) {
    SetRetrievedContext(std::forward<RetrievedContextT>(value));
    return *this;
  }
  template <typename RetrievedContextT = RetrievedContext>
  AgenticRetrieveResult& AddRetrievedContext(RetrievedContextT&& value) {
    m_retrievedContextHasBeenSet = true;
    m_retrievedContext.emplace_back(std::forward<RetrievedContextT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The synthesized natural-language answer, when one was generated.</p>
   */
  inline const Aws::String& GetAnswer() const { return m_answer; }
  template <typename AnswerT = Aws::String>
  void SetAnswer(AnswerT&& value) {
    m_answerHasBeenSet = true;
    m_answer = std::forward<AnswerT>(value);
  }
  template <typename AnswerT = Aws::String>
  AgenticRetrieveResult& WithAnswer(AnswerT&& value) {
    SetAnswer(std::forward<AnswerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maps spans of answer to the supporting entities, when an answer was
   * generated.</p>
   */
  inline const Aws::Vector<Citation>& GetCitations() const { return m_citations; }
  template <typename CitationsT = Aws::Vector<Citation>>
  void SetCitations(CitationsT&& value) {
    m_citationsHasBeenSet = true;
    m_citations = std::forward<CitationsT>(value);
  }
  template <typename CitationsT = Aws::Vector<Citation>>
  AgenticRetrieveResult& WithCitations(CitationsT&& value) {
    SetCitations(std::forward<CitationsT>(value));
    return *this;
  }
  template <typename CitationsT = Citation>
  AgenticRetrieveResult& AddCitations(CitationsT&& value) {
    m_citationsHasBeenSet = true;
    m_citations.emplace_back(std::forward<CitationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present when you must authorize access to a third-party resource. If
   * <code>retrievedContext</code> is empty, no result was retrieved. Otherwise, the
   * result leaves out one or more resources that you have not authorized. Show
   * <code>authorizationUrl</code> to the user and retry after they consent.</p>
   */
  inline const AuthorizationRequired& GetAuthorizationRequired() const { return m_authorizationRequired; }
  template <typename AuthorizationRequiredT = AuthorizationRequired>
  void SetAuthorizationRequired(AuthorizationRequiredT&& value) {
    m_authorizationRequiredHasBeenSet = true;
    m_authorizationRequired = std::forward<AuthorizationRequiredT>(value);
  }
  template <typename AuthorizationRequiredT = AuthorizationRequired>
  AgenticRetrieveResult& WithAuthorizationRequired(AuthorizationRequiredT&& value) {
    SetAuthorizationRequired(std::forward<AuthorizationRequiredT>(value));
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
  AgenticRetrieveResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<RetrievedContext> m_retrievedContext;

  Aws::String m_answer;

  Aws::Vector<Citation> m_citations;

  AuthorizationRequired m_authorizationRequired;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_retrievedContextHasBeenSet = false;
  bool m_answerHasBeenSet = false;
  bool m_citationsHasBeenSet = false;
  bool m_authorizationRequiredHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
