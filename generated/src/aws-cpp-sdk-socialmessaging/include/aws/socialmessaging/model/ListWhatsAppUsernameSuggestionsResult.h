/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/socialmessaging/SocialMessaging_EXPORTS.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SocialMessaging {
namespace Model {
class ListWhatsAppUsernameSuggestionsResult {
 public:
  AWS_SOCIALMESSAGING_API ListWhatsAppUsernameSuggestionsResult() = default;
  AWS_SOCIALMESSAGING_API ListWhatsAppUsernameSuggestionsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SOCIALMESSAGING_API ListWhatsAppUsernameSuggestionsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The usernames that Meta reserved for the business portfolio. The list is
   * empty when there are none.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMetaUsernameSuggestions() const { return m_metaUsernameSuggestions; }
  template <typename MetaUsernameSuggestionsT = Aws::Vector<Aws::String>>
  void SetMetaUsernameSuggestions(MetaUsernameSuggestionsT&& value) {
    m_metaUsernameSuggestionsHasBeenSet = true;
    m_metaUsernameSuggestions = std::forward<MetaUsernameSuggestionsT>(value);
  }
  template <typename MetaUsernameSuggestionsT = Aws::Vector<Aws::String>>
  ListWhatsAppUsernameSuggestionsResult& WithMetaUsernameSuggestions(MetaUsernameSuggestionsT&& value) {
    SetMetaUsernameSuggestions(std::forward<MetaUsernameSuggestionsT>(value));
    return *this;
  }
  template <typename MetaUsernameSuggestionsT = Aws::String>
  ListWhatsAppUsernameSuggestionsResult& AddMetaUsernameSuggestions(MetaUsernameSuggestionsT&& value) {
    m_metaUsernameSuggestionsHasBeenSet = true;
    m_metaUsernameSuggestions.emplace_back(std::forward<MetaUsernameSuggestionsT>(value));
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
  ListWhatsAppUsernameSuggestionsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<Aws::String> m_metaUsernameSuggestions;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_metaUsernameSuggestionsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SocialMessaging
}  // namespace Aws
