/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/credentialbroker-control/model/CredentialBrokerSelfSubjectTokenSource.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

CredentialBrokerSelfSubjectTokenSource::CredentialBrokerSelfSubjectTokenSource(JsonView jsonValue) { *this = jsonValue; }

CredentialBrokerSelfSubjectTokenSource& CredentialBrokerSelfSubjectTokenSource::operator=(JsonView jsonValue) {
  AWS_UNREFERENCED_PARAM(jsonValue);
  return *this;
}

JsonValue CredentialBrokerSelfSubjectTokenSource::Jsonize() const {
  JsonValue payload;

  return payload;
}

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
