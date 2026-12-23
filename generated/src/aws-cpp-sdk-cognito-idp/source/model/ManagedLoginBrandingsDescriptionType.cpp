/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cognito-idp/model/ManagedLoginBrandingsDescriptionType.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CognitoIdentityProvider {
namespace Model {

ManagedLoginBrandingsDescriptionType::ManagedLoginBrandingsDescriptionType(JsonView jsonValue) { *this = jsonValue; }

ManagedLoginBrandingsDescriptionType& ManagedLoginBrandingsDescriptionType::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ManagedLoginBrandingId")) {
    m_managedLoginBrandingId = jsonValue.GetString("ManagedLoginBrandingId");
    m_managedLoginBrandingIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ManagedLoginBrandingName")) {
    m_managedLoginBrandingName = jsonValue.GetString("ManagedLoginBrandingName");
    m_managedLoginBrandingNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UserPoolId")) {
    m_userPoolId = jsonValue.GetString("UserPoolId");
    m_userPoolIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UseCognitoProvidedValues")) {
    m_useCognitoProvidedValues = jsonValue.GetBool("UseCognitoProvidedValues");
    m_useCognitoProvidedValuesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreationDate")) {
    m_creationDate = jsonValue.GetDouble("CreationDate");
    m_creationDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModifiedDate")) {
    m_lastModifiedDate = jsonValue.GetDouble("LastModifiedDate");
    m_lastModifiedDateHasBeenSet = true;
  }
  return *this;
}

JsonValue ManagedLoginBrandingsDescriptionType::Jsonize() const {
  JsonValue payload;

  if (m_managedLoginBrandingIdHasBeenSet) {
    payload.WithString("ManagedLoginBrandingId", m_managedLoginBrandingId);
  }

  if (m_managedLoginBrandingNameHasBeenSet) {
    payload.WithString("ManagedLoginBrandingName", m_managedLoginBrandingName);
  }

  if (m_userPoolIdHasBeenSet) {
    payload.WithString("UserPoolId", m_userPoolId);
  }

  if (m_useCognitoProvidedValuesHasBeenSet) {
    payload.WithBool("UseCognitoProvidedValues", m_useCognitoProvidedValues);
  }

  if (m_creationDateHasBeenSet) {
    payload.WithDouble("CreationDate", m_creationDate.SecondsWithMSPrecision());
  }

  if (m_lastModifiedDateHasBeenSet) {
    payload.WithDouble("LastModifiedDate", m_lastModifiedDate.SecondsWithMSPrecision());
  }

  return payload;
}

}  // namespace Model
}  // namespace CognitoIdentityProvider
}  // namespace Aws
