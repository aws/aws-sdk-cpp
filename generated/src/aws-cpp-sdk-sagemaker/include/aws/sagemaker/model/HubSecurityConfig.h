/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The security settings for a hub, such as the customer managed key that
 * encrypts hub content.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/HubSecurityConfig">AWS
 * API Reference</a></p>
 */
class HubSecurityConfig {
 public:
  AWS_SAGEMAKER_API HubSecurityConfig() = default;
  AWS_SAGEMAKER_API HubSecurityConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API HubSecurityConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Key Management Service (KMS) customer managed key that encrypts hub
   * content. The key must be an enabled, symmetric encryption, customer managed key
   * in the same Amazon Web Services Region as the hub. In a <code>CreateHub</code>
   * request, you can specify a key ID, key ARN, alias name, or alias ARN. For a key
   * in another account, specify a key ARN or an alias ARN. <code>DescribeHub</code>
   * returns the key ARN. For more information about key identifiers, see <a
   * href="https://docs.aws.amazon.com/kms/latest/developerguide/concepts.html#key-id">Key
   * identifiers (KeyId)</a>.</p>
   */
  inline const Aws::String& GetKmsKeyId() const { return m_kmsKeyId; }
  inline bool KmsKeyIdHasBeenSet() const { return m_kmsKeyIdHasBeenSet; }
  template <typename KmsKeyIdT = Aws::String>
  void SetKmsKeyId(KmsKeyIdT&& value) {
    m_kmsKeyIdHasBeenSet = true;
    m_kmsKeyId = std::forward<KmsKeyIdT>(value);
  }
  template <typename KmsKeyIdT = Aws::String>
  HubSecurityConfig& WithKmsKeyId(KmsKeyIdT&& value) {
    SetKmsKeyId(std::forward<KmsKeyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_kmsKeyId;
  bool m_kmsKeyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
