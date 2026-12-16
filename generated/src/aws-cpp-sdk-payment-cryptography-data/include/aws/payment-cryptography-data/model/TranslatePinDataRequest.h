/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyDataRequest.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/As2805PekDerivationAttributes.h>
#include <aws/payment-cryptography-data/model/DukptDerivationAttributes.h>
#include <aws/payment-cryptography-data/model/IncomingZkaPekDerivationAttributes.h>
#include <aws/payment-cryptography-data/model/OutgoingZkaPekDerivationAttributes.h>
#include <aws/payment-cryptography-data/model/TranslationIsoFormats.h>
#include <aws/payment-cryptography-data/model/WrappedKey.h>

#include <utility>

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

/**
 */
class TranslatePinDataRequest : public PaymentCryptographyDataRequest {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API TranslatePinDataRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "TranslatePinData"; }

  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The <code>keyARN</code> of the encryption key under which incoming PIN block
   * data is encrypted. This key type can be PEK, BDK, or DK (ZKA) key.</p> <p>For
   * dynamic keys, it is the <code>keyARN</code> of KEK of the TR-31 wrapped PEK. For
   * ECDH, it is the <code>keyARN</code> of the asymmetric ECC key.</p>
   */
  inline const Aws::String& GetIncomingKeyIdentifier() const { return m_incomingKeyIdentifier; }
  inline bool IncomingKeyIdentifierHasBeenSet() const { return m_incomingKeyIdentifierHasBeenSet; }
  template <typename IncomingKeyIdentifierT = Aws::String>
  void SetIncomingKeyIdentifier(IncomingKeyIdentifierT&& value) {
    m_incomingKeyIdentifierHasBeenSet = true;
    m_incomingKeyIdentifier = std::forward<IncomingKeyIdentifierT>(value);
  }
  template <typename IncomingKeyIdentifierT = Aws::String>
  TranslatePinDataRequest& WithIncomingKeyIdentifier(IncomingKeyIdentifierT&& value) {
    SetIncomingKeyIdentifier(std::forward<IncomingKeyIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>keyARN</code> of the encryption key for encrypting outgoing PIN
   * block data. This key type can be PEK, BDK, or DK (ZKA) key.</p> <p>For ECDH, it
   * is the <code>keyARN</code> of the asymmetric ECC key.</p>
   */
  inline const Aws::String& GetOutgoingKeyIdentifier() const { return m_outgoingKeyIdentifier; }
  inline bool OutgoingKeyIdentifierHasBeenSet() const { return m_outgoingKeyIdentifierHasBeenSet; }
  template <typename OutgoingKeyIdentifierT = Aws::String>
  void SetOutgoingKeyIdentifier(OutgoingKeyIdentifierT&& value) {
    m_outgoingKeyIdentifierHasBeenSet = true;
    m_outgoingKeyIdentifier = std::forward<OutgoingKeyIdentifierT>(value);
  }
  template <typename OutgoingKeyIdentifierT = Aws::String>
  TranslatePinDataRequest& WithOutgoingKeyIdentifier(OutgoingKeyIdentifierT&& value) {
    SetOutgoingKeyIdentifier(std::forward<OutgoingKeyIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The format of the incoming PIN block data for translation within Amazon Web
   * Services Payment Cryptography.</p>
   */
  inline const TranslationIsoFormats& GetIncomingTranslationAttributes() const { return m_incomingTranslationAttributes; }
  inline bool IncomingTranslationAttributesHasBeenSet() const { return m_incomingTranslationAttributesHasBeenSet; }
  template <typename IncomingTranslationAttributesT = TranslationIsoFormats>
  void SetIncomingTranslationAttributes(IncomingTranslationAttributesT&& value) {
    m_incomingTranslationAttributesHasBeenSet = true;
    m_incomingTranslationAttributes = std::forward<IncomingTranslationAttributesT>(value);
  }
  template <typename IncomingTranslationAttributesT = TranslationIsoFormats>
  TranslatePinDataRequest& WithIncomingTranslationAttributes(IncomingTranslationAttributesT&& value) {
    SetIncomingTranslationAttributes(std::forward<IncomingTranslationAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The format of the outgoing PIN block data after translation by Amazon Web
   * Services Payment Cryptography.</p>
   */
  inline const TranslationIsoFormats& GetOutgoingTranslationAttributes() const { return m_outgoingTranslationAttributes; }
  inline bool OutgoingTranslationAttributesHasBeenSet() const { return m_outgoingTranslationAttributesHasBeenSet; }
  template <typename OutgoingTranslationAttributesT = TranslationIsoFormats>
  void SetOutgoingTranslationAttributes(OutgoingTranslationAttributesT&& value) {
    m_outgoingTranslationAttributesHasBeenSet = true;
    m_outgoingTranslationAttributes = std::forward<OutgoingTranslationAttributesT>(value);
  }
  template <typename OutgoingTranslationAttributesT = TranslationIsoFormats>
  TranslatePinDataRequest& WithOutgoingTranslationAttributes(OutgoingTranslationAttributesT&& value) {
    SetOutgoingTranslationAttributes(std::forward<OutgoingTranslationAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encrypted PIN block data that Amazon Web Services Payment Cryptography
   * translates.</p>
   */
  inline const Aws::String& GetEncryptedPinBlock() const { return m_encryptedPinBlock; }
  inline bool EncryptedPinBlockHasBeenSet() const { return m_encryptedPinBlockHasBeenSet; }
  template <typename EncryptedPinBlockT = Aws::String>
  void SetEncryptedPinBlock(EncryptedPinBlockT&& value) {
    m_encryptedPinBlockHasBeenSet = true;
    m_encryptedPinBlock = std::forward<EncryptedPinBlockT>(value);
  }
  template <typename EncryptedPinBlockT = Aws::String>
  TranslatePinDataRequest& WithEncryptedPinBlock(EncryptedPinBlockT&& value) {
    SetEncryptedPinBlock(std::forward<EncryptedPinBlockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and values to use for incoming DUKPT encryption key for PIN
   * block translation.</p>
   */
  inline const DukptDerivationAttributes& GetIncomingDukptAttributes() const { return m_incomingDukptAttributes; }
  inline bool IncomingDukptAttributesHasBeenSet() const { return m_incomingDukptAttributesHasBeenSet; }
  template <typename IncomingDukptAttributesT = DukptDerivationAttributes>
  void SetIncomingDukptAttributes(IncomingDukptAttributesT&& value) {
    m_incomingDukptAttributesHasBeenSet = true;
    m_incomingDukptAttributes = std::forward<IncomingDukptAttributesT>(value);
  }
  template <typename IncomingDukptAttributesT = DukptDerivationAttributes>
  TranslatePinDataRequest& WithIncomingDukptAttributes(IncomingDukptAttributesT&& value) {
    SetIncomingDukptAttributes(std::forward<IncomingDukptAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and values to use for outgoing DUKPT encryption key after PIN
   * block translation.</p>
   */
  inline const DukptDerivationAttributes& GetOutgoingDukptAttributes() const { return m_outgoingDukptAttributes; }
  inline bool OutgoingDukptAttributesHasBeenSet() const { return m_outgoingDukptAttributesHasBeenSet; }
  template <typename OutgoingDukptAttributesT = DukptDerivationAttributes>
  void SetOutgoingDukptAttributes(OutgoingDukptAttributesT&& value) {
    m_outgoingDukptAttributesHasBeenSet = true;
    m_outgoingDukptAttributes = std::forward<OutgoingDukptAttributesT>(value);
  }
  template <typename OutgoingDukptAttributesT = DukptDerivationAttributes>
  TranslatePinDataRequest& WithOutgoingDukptAttributes(OutgoingDukptAttributesT&& value) {
    SetOutgoingDukptAttributes(std::forward<OutgoingDukptAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The WrappedKeyBlock containing the encryption key under which incoming PIN
   * block data is encrypted.</p>
   */
  inline const WrappedKey& GetIncomingWrappedKey() const { return m_incomingWrappedKey; }
  inline bool IncomingWrappedKeyHasBeenSet() const { return m_incomingWrappedKeyHasBeenSet; }
  template <typename IncomingWrappedKeyT = WrappedKey>
  void SetIncomingWrappedKey(IncomingWrappedKeyT&& value) {
    m_incomingWrappedKeyHasBeenSet = true;
    m_incomingWrappedKey = std::forward<IncomingWrappedKeyT>(value);
  }
  template <typename IncomingWrappedKeyT = WrappedKey>
  TranslatePinDataRequest& WithIncomingWrappedKey(IncomingWrappedKeyT&& value) {
    SetIncomingWrappedKey(std::forward<IncomingWrappedKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The WrappedKeyBlock containing the encryption key for encrypting outgoing PIN
   * block data.</p>
   */
  inline const WrappedKey& GetOutgoingWrappedKey() const { return m_outgoingWrappedKey; }
  inline bool OutgoingWrappedKeyHasBeenSet() const { return m_outgoingWrappedKeyHasBeenSet; }
  template <typename OutgoingWrappedKeyT = WrappedKey>
  void SetOutgoingWrappedKey(OutgoingWrappedKeyT&& value) {
    m_outgoingWrappedKeyHasBeenSet = true;
    m_outgoingWrappedKey = std::forward<OutgoingWrappedKeyT>(value);
  }
  template <typename OutgoingWrappedKeyT = WrappedKey>
  TranslatePinDataRequest& WithOutgoingWrappedKey(OutgoingWrappedKeyT&& value) {
    SetOutgoingWrappedKey(std::forward<OutgoingWrappedKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and values to use for incoming AS2805 encryption key for PIN
   * block translation.</p>
   */
  inline const As2805PekDerivationAttributes& GetIncomingAs2805Attributes() const { return m_incomingAs2805Attributes; }
  inline bool IncomingAs2805AttributesHasBeenSet() const { return m_incomingAs2805AttributesHasBeenSet; }
  template <typename IncomingAs2805AttributesT = As2805PekDerivationAttributes>
  void SetIncomingAs2805Attributes(IncomingAs2805AttributesT&& value) {
    m_incomingAs2805AttributesHasBeenSet = true;
    m_incomingAs2805Attributes = std::forward<IncomingAs2805AttributesT>(value);
  }
  template <typename IncomingAs2805AttributesT = As2805PekDerivationAttributes>
  TranslatePinDataRequest& WithIncomingAs2805Attributes(IncomingAs2805AttributesT&& value) {
    SetIncomingAs2805Attributes(std::forward<IncomingAs2805AttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and values to use for incoming DK (ZKA) key for PIN block
   * translation. These attributes are required when the incoming key is a DK (ZKA)
   * key, and you can't use them with any other incoming key.</p>
   */
  inline const IncomingZkaPekDerivationAttributes& GetIncomingZkaAttributes() const { return m_incomingZkaAttributes; }
  inline bool IncomingZkaAttributesHasBeenSet() const { return m_incomingZkaAttributesHasBeenSet; }
  template <typename IncomingZkaAttributesT = IncomingZkaPekDerivationAttributes>
  void SetIncomingZkaAttributes(IncomingZkaAttributesT&& value) {
    m_incomingZkaAttributesHasBeenSet = true;
    m_incomingZkaAttributes = std::forward<IncomingZkaAttributesT>(value);
  }
  template <typename IncomingZkaAttributesT = IncomingZkaPekDerivationAttributes>
  TranslatePinDataRequest& WithIncomingZkaAttributes(IncomingZkaAttributesT&& value) {
    SetIncomingZkaAttributes(std::forward<IncomingZkaAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and values to use for outgoing DK (ZKA) key after PIN block
   * translation. These attributes are optional, and you can use them only when the
   * outgoing key is a DK (ZKA) key.</p>
   */
  inline const OutgoingZkaPekDerivationAttributes& GetOutgoingZkaAttributes() const { return m_outgoingZkaAttributes; }
  inline bool OutgoingZkaAttributesHasBeenSet() const { return m_outgoingZkaAttributesHasBeenSet; }
  template <typename OutgoingZkaAttributesT = OutgoingZkaPekDerivationAttributes>
  void SetOutgoingZkaAttributes(OutgoingZkaAttributesT&& value) {
    m_outgoingZkaAttributesHasBeenSet = true;
    m_outgoingZkaAttributes = std::forward<OutgoingZkaAttributesT>(value);
  }
  template <typename OutgoingZkaAttributesT = OutgoingZkaPekDerivationAttributes>
  TranslatePinDataRequest& WithOutgoingZkaAttributes(OutgoingZkaAttributesT&& value) {
    SetOutgoingZkaAttributes(std::forward<OutgoingZkaAttributesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_incomingKeyIdentifier;

  Aws::String m_outgoingKeyIdentifier;

  TranslationIsoFormats m_incomingTranslationAttributes;

  TranslationIsoFormats m_outgoingTranslationAttributes;

  Aws::String m_encryptedPinBlock;

  DukptDerivationAttributes m_incomingDukptAttributes;

  DukptDerivationAttributes m_outgoingDukptAttributes;

  WrappedKey m_incomingWrappedKey;

  WrappedKey m_outgoingWrappedKey;

  As2805PekDerivationAttributes m_incomingAs2805Attributes;

  IncomingZkaPekDerivationAttributes m_incomingZkaAttributes;

  OutgoingZkaPekDerivationAttributes m_outgoingZkaAttributes;
  bool m_incomingKeyIdentifierHasBeenSet = false;
  bool m_outgoingKeyIdentifierHasBeenSet = false;
  bool m_incomingTranslationAttributesHasBeenSet = false;
  bool m_outgoingTranslationAttributesHasBeenSet = false;
  bool m_encryptedPinBlockHasBeenSet = false;
  bool m_incomingDukptAttributesHasBeenSet = false;
  bool m_outgoingDukptAttributesHasBeenSet = false;
  bool m_incomingWrappedKeyHasBeenSet = false;
  bool m_outgoingWrappedKeyHasBeenSet = false;
  bool m_incomingAs2805AttributesHasBeenSet = false;
  bool m_incomingZkaAttributesHasBeenSet = false;
  bool m_outgoingZkaAttributesHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
