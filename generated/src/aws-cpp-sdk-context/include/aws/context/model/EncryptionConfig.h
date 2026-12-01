/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/EncryptionMode.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>The encryption settings for the data that an agent context
 * stores.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/EncryptionConfig">AWS
 * API Reference</a></p>
 */
class EncryptionConfig {
 public:
  AWS_CONTEXT_API EncryptionConfig() = default;
  AWS_CONTEXT_API EncryptionConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API EncryptionConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>How the agent context's stored data is encrypted. Always present on the
   * resource.</p> <p>Valid values:</p> <ul> <li> <p> <code>AWS_OWNED</code> -
   * Encrypted with an AWS owned key.</p> </li> <li> <p>
   * <code>CUSTOMER_MANAGED</code> - Encrypted with the AWS KMS customer managed key
   * that <code>keyArn</code> specifies.</p> </li> </ul>
   */
  inline EncryptionMode GetEncryptionMode() const { return m_encryptionMode; }
  inline bool EncryptionModeHasBeenSet() const { return m_encryptionModeHasBeenSet; }
  inline void SetEncryptionMode(EncryptionMode value) {
    m_encryptionModeHasBeenSet = true;
    m_encryptionMode = value;
  }
  inline EncryptionConfig& WithEncryptionMode(EncryptionMode value) {
    SetEncryptionMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the AWS KMS customer managed key that encrypts the agent context
   * when <code>encryptionMode</code> is <code>CUSTOMER_MANAGED</code>. Absent for
   * <code>AWS_OWNED</code>.</p>
   */
  inline const Aws::String& GetKeyArn() const { return m_keyArn; }
  inline bool KeyArnHasBeenSet() const { return m_keyArnHasBeenSet; }
  template <typename KeyArnT = Aws::String>
  void SetKeyArn(KeyArnT&& value) {
    m_keyArnHasBeenSet = true;
    m_keyArn = std::forward<KeyArnT>(value);
  }
  template <typename KeyArnT = Aws::String>
  EncryptionConfig& WithKeyArn(KeyArnT&& value) {
    SetKeyArn(std::forward<KeyArnT>(value));
    return *this;
  }
  ///@}
 private:
  EncryptionMode m_encryptionMode{EncryptionMode::NOT_SET};

  Aws::String m_keyArn;
  bool m_encryptionModeHasBeenSet = false;
  bool m_keyArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
