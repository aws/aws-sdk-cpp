/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cognito-idp/CognitoIdentityProvider_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CognitoIdentityProvider {
namespace Model {

/**
 * <p>The assignment between a set of terms documents and a user pool app client.
 * The sign-up page of managed login for the app client displays links to the
 * documents that it's assigned. For more information, see <a
 * href="https://docs.aws.amazon.com/cognito/latest/developerguide/cognito-user-pools-managed-login.html#managed-login-terms-documents">Terms
 * documents</a>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cognito-idp-2016-04-18/TermsAssociationType">AWS
 * API Reference</a></p>
 */
class TermsAssociationType {
 public:
  AWS_COGNITOIDENTITYPROVIDER_API TermsAssociationType() = default;
  AWS_COGNITOIDENTITYPROVIDER_API TermsAssociationType(Aws::Utils::Json::JsonView jsonValue);
  AWS_COGNITOIDENTITYPROVIDER_API TermsAssociationType& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_COGNITOIDENTITYPROVIDER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the user pool that contains the terms documents and the app
   * client.</p>
   */
  inline const Aws::String& GetUserPoolId() const { return m_userPoolId; }
  inline bool UserPoolIdHasBeenSet() const { return m_userPoolIdHasBeenSet; }
  template <typename UserPoolIdT = Aws::String>
  void SetUserPoolId(UserPoolIdT&& value) {
    m_userPoolIdHasBeenSet = true;
    m_userPoolId = std::forward<UserPoolIdT>(value);
  }
  template <typename UserPoolIdT = Aws::String>
  TermsAssociationType& WithUserPoolId(UserPoolIdT&& value) {
    SetUserPoolId(std::forward<UserPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the terms documents that the app client displays.</p>
   */
  inline const Aws::String& GetTermsId() const { return m_termsId; }
  inline bool TermsIdHasBeenSet() const { return m_termsIdHasBeenSet; }
  template <typename TermsIdT = Aws::String>
  void SetTermsId(TermsIdT&& value) {
    m_termsIdHasBeenSet = true;
    m_termsId = std::forward<TermsIdT>(value);
  }
  template <typename TermsIdT = Aws::String>
  TermsAssociationType& WithTermsId(TermsIdT&& value) {
    SetTermsId(std::forward<TermsIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the app client that displays the terms documents.</p>
   */
  inline const Aws::String& GetClientId() const { return m_clientId; }
  inline bool ClientIdHasBeenSet() const { return m_clientIdHasBeenSet; }
  template <typename ClientIdT = Aws::String>
  void SetClientId(ClientIdT&& value) {
    m_clientIdHasBeenSet = true;
    m_clientId = std::forward<ClientIdT>(value);
  }
  template <typename ClientIdT = Aws::String>
  TermsAssociationType& WithClientId(ClientIdT&& value) {
    SetClientId(std::forward<ClientIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the app client was assigned the terms documents. When
   * you move an app client from one set of terms documents to another with the same
   * <code>TermsName</code>, this is the date and time of the move. Amazon Cognito
   * returns this timestamp in UNIX epoch time format. Your SDK might render the
   * output in a human-readable format like ISO 8601.</p>
   */
  inline const Aws::Utils::DateTime& GetCreationDate() const { return m_creationDate; }
  inline bool CreationDateHasBeenSet() const { return m_creationDateHasBeenSet; }
  template <typename CreationDateT = Aws::Utils::DateTime>
  void SetCreationDate(CreationDateT&& value) {
    m_creationDateHasBeenSet = true;
    m_creationDate = std::forward<CreationDateT>(value);
  }
  template <typename CreationDateT = Aws::Utils::DateTime>
  TermsAssociationType& WithCreationDate(CreationDateT&& value) {
    SetCreationDate(std::forward<CreationDateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_userPoolId;

  Aws::String m_termsId;

  Aws::String m_clientId;

  Aws::Utils::DateTime m_creationDate{};
  bool m_userPoolIdHasBeenSet = false;
  bool m_termsIdHasBeenSet = false;
  bool m_clientIdHasBeenSet = false;
  bool m_creationDateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
