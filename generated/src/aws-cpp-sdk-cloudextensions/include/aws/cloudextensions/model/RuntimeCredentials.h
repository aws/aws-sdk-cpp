/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>Verifies clients against the Cloud Extensions Runtime's own AWS credentials.
 * Works only when the credential source returns the same credentials to every
 * process that reads it, such as an instance profile, an ECS task role, a Lambda
 * function's environment, or static keys in a shared credentials file. Credentials
 * minted separately for each reader, such as from an assumed-role, IAM Identity
 * Center, or web identity profile, can't be verified.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/RuntimeCredentials">AWS
 * API Reference</a></p>
 */
class RuntimeCredentials {
 public:
  AWS_CLOUDEXTENSIONS_API RuntimeCredentials() = default;
  AWS_CLOUDEXTENSIONS_API RuntimeCredentials(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API RuntimeCredentials& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
