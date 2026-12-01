/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {

/**
 * <p>Selects this provider's own stored end-user token as the exchange subject.
 * Takes no parameters.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CredentialBrokerSelfSubjectTokenSource">AWS
 * API Reference</a></p>
 */
class CredentialBrokerSelfSubjectTokenSource {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CredentialBrokerSelfSubjectTokenSource() = default;
  AWS_CREDENTIALBROKERCONTROL_API CredentialBrokerSelfSubjectTokenSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API CredentialBrokerSelfSubjectTokenSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
