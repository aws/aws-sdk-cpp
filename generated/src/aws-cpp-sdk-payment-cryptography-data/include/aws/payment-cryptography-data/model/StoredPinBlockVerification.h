/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/PinBlockFormatForPinData.h>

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
 * <p>Parameters that are required for verifying a PIN by comparing two encrypted
 * PIN blocks. Both the <code>VerificationKeyIdentifier</code> and
 * <code>EncryptionKeyIdentifier</code> must be PIN Encryption Keys (PEKs). Each
 * PEK must match the format of the PIN block it encrypts: a TDES PEK for an
 * <code>ISO_FORMAT_0</code> or <code>ISO_FORMAT_3</code> PIN block, and an AES PEK
 * for an <code>ISO_FORMAT_4</code> PIN block. The incoming PIN block is in the
 * request's <code>PinBlockFormat</code>, encrypted under the
 * <code>EncryptionKeyIdentifier</code> key or, if you specify
 * <code>EncryptionWrappedKey</code>, under the key that it provides. The stored
 * PIN block is in the <code>PinBlockFormat</code> of this structure, encrypted
 * under the <code>VerificationKeyIdentifier</code> key. You must also specify a
 * <code>PrimaryAccountNumber</code> of 12 to 19 digits. You can't use DUKPT with
 * this method.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/StoredPinBlockVerification">AWS
 * API Reference</a></p>
 */
class StoredPinBlockVerification {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API StoredPinBlockVerification() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API StoredPinBlockVerification(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API StoredPinBlockVerification& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The encrypted PIN block to compare against, encrypted under the key
   * identified by <code>VerificationKeyIdentifier</code>.</p>
   */
  inline const Aws::String& GetEncryptedPinBlock() const { return m_encryptedPinBlock; }
  inline bool EncryptedPinBlockHasBeenSet() const { return m_encryptedPinBlockHasBeenSet; }
  template <typename EncryptedPinBlockT = Aws::String>
  void SetEncryptedPinBlock(EncryptedPinBlockT&& value) {
    m_encryptedPinBlockHasBeenSet = true;
    m_encryptedPinBlock = std::forward<EncryptedPinBlockT>(value);
  }
  template <typename EncryptedPinBlockT = Aws::String>
  StoredPinBlockVerification& WithEncryptedPinBlock(EncryptedPinBlockT&& value) {
    SetEncryptedPinBlock(std::forward<EncryptedPinBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The PIN block format of the stored encrypted PIN block. Must be
   * <code>ISO_FORMAT_0</code>, <code>ISO_FORMAT_3</code>, or
   * <code>ISO_FORMAT_4</code>. It can differ from the <code>PinBlockFormat</code>
   * value specified in the <code>VerifyPinData</code> request.</p>  <p>If the
   * PAN is 12 digits and you compare an <code>ISO_FORMAT_4</code> PIN block with an
   * <code>ISO_FORMAT_0</code> or <code>ISO_FORMAT_3</code> PIN block, Amazon Web
   * Services Payment Cryptography derives the <code>ISO_FORMAT_0</code> or
   * <code>ISO_FORMAT_3</code> PAN digits from the full PAN as specified in ISO
   * 9564-1. For this comparison, specify the 12-digit PAN, and build the
   * <code>ISO_FORMAT_0</code> or <code>ISO_FORMAT_3</code> PIN block with a 0
   * followed by the first 11 digits of the PAN as its PAN field. To build it with
   * <code>GeneratePinData</code>, specify that 12-digit value as the
   * <code>PrimaryAccountNumber</code>. If the <code>ISO_FORMAT_0</code> or
   * <code>ISO_FORMAT_3</code> PIN block was built from the 12-digit PAN as provided,
   * the result is not reliable: the comparison usually fails with a PIN verification
   * failure (<code>VerificationFailedException</code>), and for some PANs a PIN
   * other than the one in the PIN block can verify. Do not compare such PIN blocks.
   * This issue doesn't affect PANs of 13 to 19 digits.</p>
   */
  inline PinBlockFormatForPinData GetPinBlockFormat() const { return m_pinBlockFormat; }
  inline bool PinBlockFormatHasBeenSet() const { return m_pinBlockFormatHasBeenSet; }
  inline void SetPinBlockFormat(PinBlockFormatForPinData value) {
    m_pinBlockFormatHasBeenSet = true;
    m_pinBlockFormat = value;
  }
  inline StoredPinBlockVerification& WithPinBlockFormat(PinBlockFormatForPinData value) {
    SetPinBlockFormat(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_encryptedPinBlock;

  PinBlockFormatForPinData m_pinBlockFormat{PinBlockFormatForPinData::NOT_SET};
  bool m_encryptedPinBlockHasBeenSet = false;
  bool m_pinBlockFormatHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
