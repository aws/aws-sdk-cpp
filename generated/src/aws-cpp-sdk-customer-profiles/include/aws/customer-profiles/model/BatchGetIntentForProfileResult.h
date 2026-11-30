/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/customer-profiles/CustomerProfiles_EXPORTS.h>
#include <aws/customer-profiles/model/IntentError.h>
#include <aws/customer-profiles/model/IntentResult.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CustomerProfiles {
namespace Model {
class BatchGetIntentForProfileResult {
 public:
  AWS_CUSTOMERPROFILES_API BatchGetIntentForProfileResult() = default;
  AWS_CUSTOMERPROFILES_API BatchGetIntentForProfileResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CUSTOMERPROFILES_API BatchGetIntentForProfileResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>A list of the intents that were generated. The list is empty if no intent
   * could be generated.</p>
   */
  inline const Aws::Vector<IntentResult>& GetIntents() const { return m_intents; }
  template <typename IntentsT = Aws::Vector<IntentResult>>
  void SetIntents(IntentsT&& value) {
    m_intentsHasBeenSet = true;
    m_intents = std::forward<IntentsT>(value);
  }
  template <typename IntentsT = Aws::Vector<IntentResult>>
  BatchGetIntentForProfileResult& WithIntents(IntentsT&& value) {
    SetIntents(std::forward<IntentsT>(value));
    return *this;
  }
  template <typename IntentsT = IntentResult>
  BatchGetIntentForProfileResult& AddIntents(IntentsT&& value) {
    m_intentsHasBeenSet = true;
    m_intents.emplace_back(std::forward<IntentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of errors for the requested intent types that couldn't be generated.
   * The list is empty if every requested intent was generated.</p>
   */
  inline const Aws::Vector<IntentError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<IntentError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<IntentError>>
  BatchGetIntentForProfileResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = IntentError>
  BatchGetIntentForProfileResult& AddErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors.emplace_back(std::forward<ErrorsT>(value));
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
  BatchGetIntentForProfileResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<IntentResult> m_intents;

  Aws::Vector<IntentError> m_errors;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_intentsHasBeenSet = false;
  bool m_errorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CustomerProfiles
}  // namespace Aws
