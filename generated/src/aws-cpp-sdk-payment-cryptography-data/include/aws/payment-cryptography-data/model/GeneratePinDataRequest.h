/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyDataRequest.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/PinBlockFormatForPinData.h>
#include <aws/payment-cryptography-data/model/PinGenerationAttributes.h>
#include <aws/payment-cryptography-data/model/WrappedKey.h>

#include <utility>

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

/**
 */
class GeneratePinDataRequest : public PaymentCryptographyDataRequest {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API GeneratePinDataRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GeneratePinData"; }

  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The <code>keyARN</code> of the PEK that Amazon Web Services Payment
   * Cryptography uses for pin data generation.</p>
   */
  inline const Aws::String& GetGenerationKeyIdentifier() const { return m_generationKeyIdentifier; }
  inline bool GenerationKeyIdentifierHasBeenSet() const { return m_generationKeyIdentifierHasBeenSet; }
  template <typename GenerationKeyIdentifierT = Aws::String>
  void SetGenerationKeyIdentifier(GenerationKeyIdentifierT&& value) {
    m_generationKeyIdentifierHasBeenSet = true;
    m_generationKeyIdentifier = std::forward<GenerationKeyIdentifierT>(value);
  }
  template <typename GenerationKeyIdentifierT = Aws::String>
  GeneratePinDataRequest& WithGenerationKeyIdentifier(GenerationKeyIdentifierT&& value) {
    SetGenerationKeyIdentifier(std::forward<GenerationKeyIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>keyARN</code> of the PEK that Amazon Web Services Payment
   * Cryptography uses to encrypt the PIN Block. For ECDH, it is the
   * <code>keyARN</code> of the asymmetric ECC key.</p>
   */
  inline const Aws::String& GetEncryptionKeyIdentifier() const { return m_encryptionKeyIdentifier; }
  inline bool EncryptionKeyIdentifierHasBeenSet() const { return m_encryptionKeyIdentifierHasBeenSet; }
  template <typename EncryptionKeyIdentifierT = Aws::String>
  void SetEncryptionKeyIdentifier(EncryptionKeyIdentifierT&& value) {
    m_encryptionKeyIdentifierHasBeenSet = true;
    m_encryptionKeyIdentifier = std::forward<EncryptionKeyIdentifierT>(value);
  }
  template <typename EncryptionKeyIdentifierT = Aws::String>
  GeneratePinDataRequest& WithEncryptionKeyIdentifier(EncryptionKeyIdentifierT&& value) {
    SetEncryptionKeyIdentifier(std::forward<EncryptionKeyIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and values to use for PIN, PVV, or PIN Offset generation.</p>
   */
  inline const PinGenerationAttributes& GetGenerationAttributes() const { return m_generationAttributes; }
  inline bool GenerationAttributesHasBeenSet() const { return m_generationAttributesHasBeenSet; }
  template <typename GenerationAttributesT = PinGenerationAttributes>
  void SetGenerationAttributes(GenerationAttributesT&& value) {
    m_generationAttributesHasBeenSet = true;
    m_generationAttributes = std::forward<GenerationAttributesT>(value);
  }
  template <typename GenerationAttributesT = PinGenerationAttributes>
  GeneratePinDataRequest& WithGenerationAttributes(GenerationAttributesT&& value) {
    SetGenerationAttributes(std::forward<GenerationAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The length of PIN under generation.</p>
   */
  inline int GetPinDataLength() const { return m_pinDataLength; }
  inline bool PinDataLengthHasBeenSet() const { return m_pinDataLengthHasBeenSet; }
  inline void SetPinDataLength(int value) {
    m_pinDataLengthHasBeenSet = true;
    m_pinDataLength = value;
  }
  inline GeneratePinDataRequest& WithPinDataLength(int value) {
    SetPinDataLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Primary Account Number (PAN), a unique identifier for a payment credit or
   * debit card that associates the card with a specific account holder.</p> <p>For
   * the PAN field of <code>ISO_FORMAT_0</code> and <code>ISO_FORMAT_3</code> PIN
   * blocks, Amazon Web Services Payment Cryptography assumes that a PAN of exactly
   * 12 digits does not include a check digit, and uses all 12 digits.
   * <code>ISO_FORMAT_4</code> PIN blocks use the full PAN.</p>
   */
  inline const Aws::String& GetPrimaryAccountNumber() const { return m_primaryAccountNumber; }
  inline bool PrimaryAccountNumberHasBeenSet() const { return m_primaryAccountNumberHasBeenSet; }
  template <typename PrimaryAccountNumberT = Aws::String>
  void SetPrimaryAccountNumber(PrimaryAccountNumberT&& value) {
    m_primaryAccountNumberHasBeenSet = true;
    m_primaryAccountNumber = std::forward<PrimaryAccountNumberT>(value);
  }
  template <typename PrimaryAccountNumberT = Aws::String>
  GeneratePinDataRequest& WithPrimaryAccountNumber(PrimaryAccountNumberT&& value) {
    SetPrimaryAccountNumber(std::forward<PrimaryAccountNumberT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The PIN encoding format for pin data generation as specified in ISO 9564.
   * Amazon Web Services Payment Cryptography supports <code>ISO_Format_0</code>,
   * <code>ISO_Format_3</code> and <code>ISO_Format_4</code>.</p> <p>The
   * <code>ISO_Format_0</code> PIN block format is equivalent to the ANSI X9.8,
   * VISA-1, and ECI-1 PIN block formats. It is similar to a VISA-4 PIN block format.
   * It supports a PIN from 4 to 12 digits in length.</p> <p>The
   * <code>ISO_Format_3</code> PIN block format is the same as
   * <code>ISO_Format_0</code> except that the fill digits are random values from 10
   * to 15.</p> <p>The <code>ISO_Format_4</code> PIN block format is the only one
   * supporting AES encryption.</p>
   */
  inline PinBlockFormatForPinData GetPinBlockFormat() const { return m_pinBlockFormat; }
  inline bool PinBlockFormatHasBeenSet() const { return m_pinBlockFormatHasBeenSet; }
  inline void SetPinBlockFormat(PinBlockFormatForPinData value) {
    m_pinBlockFormatHasBeenSet = true;
    m_pinBlockFormat = value;
  }
  inline GeneratePinDataRequest& WithPinBlockFormat(PinBlockFormatForPinData value) {
    SetPinBlockFormat(value);
    return *this;
  }
  ///@}

  ///@{

  inline const WrappedKey& GetEncryptionWrappedKey() const { return m_encryptionWrappedKey; }
  inline bool EncryptionWrappedKeyHasBeenSet() const { return m_encryptionWrappedKeyHasBeenSet; }
  template <typename EncryptionWrappedKeyT = WrappedKey>
  void SetEncryptionWrappedKey(EncryptionWrappedKeyT&& value) {
    m_encryptionWrappedKeyHasBeenSet = true;
    m_encryptionWrappedKey = std::forward<EncryptionWrappedKeyT>(value);
  }
  template <typename EncryptionWrappedKeyT = WrappedKey>
  GeneratePinDataRequest& WithEncryptionWrappedKey(EncryptionWrappedKeyT&& value) {
    SetEncryptionWrappedKey(std::forward<EncryptionWrappedKeyT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_generationKeyIdentifier;

  Aws::String m_encryptionKeyIdentifier;

  PinGenerationAttributes m_generationAttributes;

  int m_pinDataLength{0};

  Aws::String m_primaryAccountNumber;

  PinBlockFormatForPinData m_pinBlockFormat{PinBlockFormatForPinData::NOT_SET};

  WrappedKey m_encryptionWrappedKey;
  bool m_generationKeyIdentifierHasBeenSet = false;
  bool m_encryptionKeyIdentifierHasBeenSet = false;
  bool m_generationAttributesHasBeenSet = false;
  bool m_pinDataLengthHasBeenSet = false;
  bool m_primaryAccountNumberHasBeenSet = false;
  bool m_pinBlockFormatHasBeenSet = false;
  bool m_encryptionWrappedKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
