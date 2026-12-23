/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cognito-idp/CognitoIdentityProvider_EXPORTS.h>
#include <aws/cognito-idp/model/ManagedLoginBrandingAssociationType.h>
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
class ListManagedLoginBrandingAssociationsResult {
 public:
  AWS_COGNITOIDENTITYPROVIDER_API ListManagedLoginBrandingAssociationsResult() = default;
  AWS_COGNITOIDENTITYPROVIDER_API ListManagedLoginBrandingAssociationsResult(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_COGNITOIDENTITYPROVIDER_API ListManagedLoginBrandingAssociationsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The assignments between the requested branding style and the app clients that
   * display it.</p>
   */
  inline const Aws::Vector<ManagedLoginBrandingAssociationType>& GetManagedLoginBrandingAssociations() const {
    return m_managedLoginBrandingAssociations;
  }
  template <typename ManagedLoginBrandingAssociationsT = Aws::Vector<ManagedLoginBrandingAssociationType>>
  void SetManagedLoginBrandingAssociations(ManagedLoginBrandingAssociationsT&& value) {
    m_managedLoginBrandingAssociationsHasBeenSet = true;
    m_managedLoginBrandingAssociations = std::forward<ManagedLoginBrandingAssociationsT>(value);
  }
  template <typename ManagedLoginBrandingAssociationsT = Aws::Vector<ManagedLoginBrandingAssociationType>>
  ListManagedLoginBrandingAssociationsResult& WithManagedLoginBrandingAssociations(ManagedLoginBrandingAssociationsT&& value) {
    SetManagedLoginBrandingAssociations(std::forward<ManagedLoginBrandingAssociationsT>(value));
    return *this;
  }
  template <typename ManagedLoginBrandingAssociationsT = ManagedLoginBrandingAssociationType>
  ListManagedLoginBrandingAssociationsResult& AddManagedLoginBrandingAssociations(ManagedLoginBrandingAssociationsT&& value) {
    m_managedLoginBrandingAssociationsHasBeenSet = true;
    m_managedLoginBrandingAssociations.emplace_back(std::forward<ManagedLoginBrandingAssociationsT>(value));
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
  ListManagedLoginBrandingAssociationsResult& WithNextToken(NextTokenT&& value) {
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
  ListManagedLoginBrandingAssociationsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<ManagedLoginBrandingAssociationType> m_managedLoginBrandingAssociations;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_managedLoginBrandingAssociationsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
