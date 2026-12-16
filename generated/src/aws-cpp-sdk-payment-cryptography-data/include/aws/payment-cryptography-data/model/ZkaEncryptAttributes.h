/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/ZkaEncryptionMode.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace PaymentCryptographyData {
namespace Model {

/**
 * <p>Parameters that are required to encrypt plaintext data using a DK (ZKA)
 * key.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/ZkaEncryptAttributes">AWS
 * API Reference</a></p>
 */
class ZkaEncryptAttributes {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API ZkaEncryptAttributes() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API ZkaEncryptAttributes(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API ZkaEncryptAttributes& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The block cipher method to use for encryption.</p>
   */
  inline ZkaEncryptionMode GetMode() const { return m_mode; }
  inline bool ModeHasBeenSet() const { return m_modeHasBeenSet; }
  inline void SetMode(ZkaEncryptionMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline ZkaEncryptAttributes& WithMode(ZkaEncryptionMode value) {
    SetMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The random value to derive the data session key. If no value is provided,
   * Amazon Web Services Payment Cryptography generates one and returns it in the
   * response.</p>
   */
  inline const Aws::String& GetRandomValue() const { return m_randomValue; }
  inline bool RandomValueHasBeenSet() const { return m_randomValueHasBeenSet; }
  template <typename RandomValueT = Aws::String>
  void SetRandomValue(RandomValueT&& value) {
    m_randomValueHasBeenSet = true;
    m_randomValue = std::forward<RandomValueT>(value);
  }
  template <typename RandomValueT = Aws::String>
  ZkaEncryptAttributes& WithRandomValue(RandomValueT&& value) {
    SetRandomValue(std::forward<RandomValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An input used to provide the initial state. This value must be 16 hexadecimal
   * characters. If no value is provided, Amazon Web Services Payment Cryptography
   * defaults it to zero.</p>
   */
  inline const Aws::String& GetInitializationVector() const { return m_initializationVector; }
  inline bool InitializationVectorHasBeenSet() const { return m_initializationVectorHasBeenSet; }
  template <typename InitializationVectorT = Aws::String>
  void SetInitializationVector(InitializationVectorT&& value) {
    m_initializationVectorHasBeenSet = true;
    m_initializationVector = std::forward<InitializationVectorT>(value);
  }
  template <typename InitializationVectorT = Aws::String>
  ZkaEncryptAttributes& WithInitializationVector(InitializationVectorT&& value) {
    SetInitializationVector(std::forward<InitializationVectorT>(value));
    return *this;
  }
  ///@}
 private:
  ZkaEncryptionMode m_mode{ZkaEncryptionMode::NOT_SET};

  Aws::String m_randomValue;

  Aws::String m_initializationVector;
  bool m_modeHasBeenSet = false;
  bool m_randomValueHasBeenSet = false;
  bool m_initializationVectorHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
