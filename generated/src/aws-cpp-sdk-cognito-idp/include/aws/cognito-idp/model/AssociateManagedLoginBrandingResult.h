/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cognito-idp/CognitoIdentityProvider_EXPORTS.h>
#include <aws/cognito-idp/model/ManagedLoginBrandingAssociationType.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
class AssociateManagedLoginBrandingResult {
 public:
  AWS_COGNITOIDENTITYPROVIDER_API AssociateManagedLoginBrandingResult() = default;
  AWS_COGNITOIDENTITYPROVIDER_API AssociateManagedLoginBrandingResult(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_COGNITOIDENTITYPROVIDER_API AssociateManagedLoginBrandingResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The details of the assignment between the branding style and the app
   * client.</p>
   */
  inline const ManagedLoginBrandingAssociationType& GetManagedLoginBrandingAssociation() const { return m_managedLoginBrandingAssociation; }
  template <typename ManagedLoginBrandingAssociationT = ManagedLoginBrandingAssociationType>
  void SetManagedLoginBrandingAssociation(ManagedLoginBrandingAssociationT&& value) {
    m_managedLoginBrandingAssociationHasBeenSet = true;
    m_managedLoginBrandingAssociation = std::forward<ManagedLoginBrandingAssociationT>(value);
  }
  template <typename ManagedLoginBrandingAssociationT = ManagedLoginBrandingAssociationType>
  AssociateManagedLoginBrandingResult& WithManagedLoginBrandingAssociation(ManagedLoginBrandingAssociationT&& value) {
    SetManagedLoginBrandingAssociation(std::forward<ManagedLoginBrandingAssociationT>(value));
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
  AssociateManagedLoginBrandingResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ManagedLoginBrandingAssociationType m_managedLoginBrandingAssociation;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_managedLoginBrandingAssociationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
