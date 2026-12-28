/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cognito-idp/CognitoIdentityProvider_EXPORTS.h>
#include <aws/cognito-idp/model/ManagedLoginBrandingsDescriptionType.h>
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
namespace CognitoIdentityProvider {
namespace Model {
class ListManagedLoginBrandingsResult {
 public:
  AWS_COGNITOIDENTITYPROVIDER_API ListManagedLoginBrandingsResult() = default;
  AWS_COGNITOIDENTITYPROVIDER_API ListManagedLoginBrandingsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_COGNITOIDENTITYPROVIDER_API ListManagedLoginBrandingsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>A summary of each branding style in the requested user pool. Includes the
   * unique identifier for later changes to a style.</p>
   */
  inline const Aws::Vector<ManagedLoginBrandingsDescriptionType>& GetManagedLoginBrandings() const { return m_managedLoginBrandings; }
  template <typename ManagedLoginBrandingsT = Aws::Vector<ManagedLoginBrandingsDescriptionType>>
  void SetManagedLoginBrandings(ManagedLoginBrandingsT&& value) {
    m_managedLoginBrandingsHasBeenSet = true;
    m_managedLoginBrandings = std::forward<ManagedLoginBrandingsT>(value);
  }
  template <typename ManagedLoginBrandingsT = Aws::Vector<ManagedLoginBrandingsDescriptionType>>
  ListManagedLoginBrandingsResult& WithManagedLoginBrandings(ManagedLoginBrandingsT&& value) {
    SetManagedLoginBrandings(std::forward<ManagedLoginBrandingsT>(value));
    return *this;
  }
  template <typename ManagedLoginBrandingsT = ManagedLoginBrandingsDescriptionType>
  ListManagedLoginBrandingsResult& AddManagedLoginBrandings(ManagedLoginBrandingsT&& value) {
    m_managedLoginBrandingsHasBeenSet = true;
    m_managedLoginBrandings.emplace_back(std::forward<ManagedLoginBrandingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier that Amazon Cognito returned with the previous request to this
   * operation. When you include a pagination token in your request, Amazon Cognito
   * returns the next set of items in the list. By use of this token, you can
   * paginate through the full list of items.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListManagedLoginBrandingsResult& WithNextToken(NextTokenT&& value) {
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
  ListManagedLoginBrandingsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<ManagedLoginBrandingsDescriptionType> m_managedLoginBrandings;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_managedLoginBrandingsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
