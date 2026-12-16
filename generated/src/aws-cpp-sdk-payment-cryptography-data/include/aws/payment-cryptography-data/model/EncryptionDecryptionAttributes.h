/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/AsymmetricEncryptionAttributes.h>
#include <aws/payment-cryptography-data/model/DukptEncryptionAttributes.h>
#include <aws/payment-cryptography-data/model/EmvEncryptionAttributes.h>
#include <aws/payment-cryptography-data/model/SymmetricEncryptionAttributes.h>
#include <aws/payment-cryptography-data/model/ZkaDecryptAttributes.h>
#include <aws/payment-cryptography-data/model/ZkaEncryptAttributes.h>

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
 * <p>Parameters that are required to perform encryption and decryption
 * operations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/EncryptionDecryptionAttributes">AWS
 * API Reference</a></p>
 */
class EncryptionDecryptionAttributes {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API EncryptionDecryptionAttributes() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API EncryptionDecryptionAttributes(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API EncryptionDecryptionAttributes& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Parameters that are required to perform encryption and decryption using
   * symmetric keys.</p>
   */
  inline const SymmetricEncryptionAttributes& GetSymmetric() const { return m_symmetric; }
  inline bool SymmetricHasBeenSet() const { return m_symmetricHasBeenSet; }
  template <typename SymmetricT = SymmetricEncryptionAttributes>
  void SetSymmetric(SymmetricT&& value) {
    m_symmetricHasBeenSet = true;
    m_symmetric = std::forward<SymmetricT>(value);
  }
  template <typename SymmetricT = SymmetricEncryptionAttributes>
  EncryptionDecryptionAttributes& WithSymmetric(SymmetricT&& value) {
    SetSymmetric(std::forward<SymmetricT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const AsymmetricEncryptionAttributes& GetAsymmetric() const { return m_asymmetric; }
  inline bool AsymmetricHasBeenSet() const { return m_asymmetricHasBeenSet; }
  template <typename AsymmetricT = AsymmetricEncryptionAttributes>
  void SetAsymmetric(AsymmetricT&& value) {
    m_asymmetricHasBeenSet = true;
    m_asymmetric = std::forward<AsymmetricT>(value);
  }
  template <typename AsymmetricT = AsymmetricEncryptionAttributes>
  EncryptionDecryptionAttributes& WithAsymmetric(AsymmetricT&& value) {
    SetAsymmetric(std::forward<AsymmetricT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const DukptEncryptionAttributes& GetDukpt() const { return m_dukpt; }
  inline bool DukptHasBeenSet() const { return m_dukptHasBeenSet; }
  template <typename DukptT = DukptEncryptionAttributes>
  void SetDukpt(DukptT&& value) {
    m_dukptHasBeenSet = true;
    m_dukpt = std::forward<DukptT>(value);
  }
  template <typename DukptT = DukptEncryptionAttributes>
  EncryptionDecryptionAttributes& WithDukpt(DukptT&& value) {
    SetDukpt(std::forward<DukptT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters for plaintext encryption using EMV keys.</p>
   */
  inline const EmvEncryptionAttributes& GetEmv() const { return m_emv; }
  inline bool EmvHasBeenSet() const { return m_emvHasBeenSet; }
  template <typename EmvT = EmvEncryptionAttributes>
  void SetEmv(EmvT&& value) {
    m_emvHasBeenSet = true;
    m_emv = std::forward<EmvT>(value);
  }
  template <typename EmvT = EmvEncryptionAttributes>
  EncryptionDecryptionAttributes& WithEmv(EmvT&& value) {
    SetEmv(std::forward<EmvT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters for plaintext encryption using DK (ZKA) keys. You can use these
   * parameters only with <code>EncryptData</code>.</p>
   */
  inline const ZkaEncryptAttributes& GetZkaEncrypt() const { return m_zkaEncrypt; }
  inline bool ZkaEncryptHasBeenSet() const { return m_zkaEncryptHasBeenSet; }
  template <typename ZkaEncryptT = ZkaEncryptAttributes>
  void SetZkaEncrypt(ZkaEncryptT&& value) {
    m_zkaEncryptHasBeenSet = true;
    m_zkaEncrypt = std::forward<ZkaEncryptT>(value);
  }
  template <typename ZkaEncryptT = ZkaEncryptAttributes>
  EncryptionDecryptionAttributes& WithZkaEncrypt(ZkaEncryptT&& value) {
    SetZkaEncrypt(std::forward<ZkaEncryptT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters for ciphertext decryption using DK (ZKA) keys. You can use these
   * parameters only with <code>DecryptData</code>.</p>
   */
  inline const ZkaDecryptAttributes& GetZkaDecrypt() const { return m_zkaDecrypt; }
  inline bool ZkaDecryptHasBeenSet() const { return m_zkaDecryptHasBeenSet; }
  template <typename ZkaDecryptT = ZkaDecryptAttributes>
  void SetZkaDecrypt(ZkaDecryptT&& value) {
    m_zkaDecryptHasBeenSet = true;
    m_zkaDecrypt = std::forward<ZkaDecryptT>(value);
  }
  template <typename ZkaDecryptT = ZkaDecryptAttributes>
  EncryptionDecryptionAttributes& WithZkaDecrypt(ZkaDecryptT&& value) {
    SetZkaDecrypt(std::forward<ZkaDecryptT>(value));
    return *this;
  }
  ///@}
 private:
  SymmetricEncryptionAttributes m_symmetric;

  AsymmetricEncryptionAttributes m_asymmetric;

  DukptEncryptionAttributes m_dukpt;

  EmvEncryptionAttributes m_emv;

  ZkaEncryptAttributes m_zkaEncrypt;

  ZkaDecryptAttributes m_zkaDecrypt;
  bool m_symmetricHasBeenSet = false;
  bool m_asymmetricHasBeenSet = false;
  bool m_dukptHasBeenSet = false;
  bool m_emvHasBeenSet = false;
  bool m_zkaEncryptHasBeenSet = false;
  bool m_zkaDecryptHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
