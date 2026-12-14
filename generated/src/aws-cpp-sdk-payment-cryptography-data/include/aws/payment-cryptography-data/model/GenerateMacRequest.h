/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyDataRequest.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/MacAttributes.h>

#include <utility>

namespace Aws {
namespace PaymentCryptographyData {
namespace Model {

/**
 */
class GenerateMacRequest : public PaymentCryptographyDataRequest {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API GenerateMacRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GenerateMac"; }

  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The <code>keyARN</code> of the MAC generation encryption key.</p>
   */
  inline const Aws::String& GetKeyIdentifier() const { return m_keyIdentifier; }
  inline bool KeyIdentifierHasBeenSet() const { return m_keyIdentifierHasBeenSet; }
  template <typename KeyIdentifierT = Aws::String>
  void SetKeyIdentifier(KeyIdentifierT&& value) {
    m_keyIdentifierHasBeenSet = true;
    m_keyIdentifier = std::forward<KeyIdentifierT>(value);
  }
  template <typename KeyIdentifierT = Aws::String>
  GenerateMacRequest& WithKeyIdentifier(KeyIdentifierT&& value) {
    SetKeyIdentifier(std::forward<KeyIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data for which a MAC is under generation. This value must be
   * hexBinary.</p>
   */
  inline const Aws::String& GetMessageData() const { return m_messageData; }
  inline bool MessageDataHasBeenSet() const { return m_messageDataHasBeenSet; }
  template <typename MessageDataT = Aws::String>
  void SetMessageData(MessageDataT&& value) {
    m_messageDataHasBeenSet = true;
    m_messageData = std::forward<MessageDataT>(value);
  }
  template <typename MessageDataT = Aws::String>
  GenerateMacRequest& WithMessageData(MessageDataT&& value) {
    SetMessageData(std::forward<MessageDataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attributes and data values to use for MAC generation within Amazon Web
   * Services Payment Cryptography.</p>
   */
  inline const MacAttributes& GetGenerationAttributes() const { return m_generationAttributes; }
  inline bool GenerationAttributesHasBeenSet() const { return m_generationAttributesHasBeenSet; }
  template <typename GenerationAttributesT = MacAttributes>
  void SetGenerationAttributes(GenerationAttributesT&& value) {
    m_generationAttributesHasBeenSet = true;
    m_generationAttributes = std::forward<GenerationAttributesT>(value);
  }
  template <typename GenerationAttributesT = MacAttributes>
  GenerateMacRequest& WithGenerationAttributes(GenerationAttributesT&& value) {
    SetGenerationAttributes(std::forward<GenerationAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The length of a MAC under generation. The unit and valid values depend on the
   * MAC algorithm:</p> <ul> <li> <p> <code>ISO9797_ALGORITHM1</code>,
   * <code>ISO9797_ALGORITHM3</code>, and <code>CMAC</code> with a TDES key: 8 or 16
   * hexadecimal characters.</p> </li> <li> <p> <code>CMAC</code> with an AES key: 8,
   * 16, or 32 hexadecimal characters.</p> </li> <li> <p> <code>AS2805_4_1</code>: 8
   * hexadecimal characters.</p> </li> <li> <p> <code>DukptCmac</code>,
   * <code>DukptIso9797Algorithm1</code>, and
   * <code>DukptIso9797Algorithm3</code>:</p> <ul> <li> <p>TDES working key: 8 or 16
   * hexadecimal characters.</p> </li> <li> <p>AES working key: 8, 16, or 32
   * hexadecimal characters.</p> </li> </ul> </li> <li> <p> <code>EmvMac</code>: 4 or
   * 8 bytes.</p> </li> <li> <p> <code>ZkaGenerate</code>: 8 or 16 hexadecimal
   * characters.</p> </li> <li> <p>HMAC: this value is currently ignored. The MAC is
   * always the full output of the hash algorithm: 56, 64, 96, or 128 hexadecimal
   * characters for SHA-224, SHA-256, SHA-384, or SHA-512.</p> </li> </ul>
   */
  inline int GetMacLength() const { return m_macLength; }
  inline bool MacLengthHasBeenSet() const { return m_macLengthHasBeenSet; }
  inline void SetMacLength(int value) {
    m_macLengthHasBeenSet = true;
    m_macLength = value;
  }
  inline GenerateMacRequest& WithMacLength(int value) {
    SetMacLength(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_keyIdentifier;

  Aws::String m_messageData;

  MacAttributes m_generationAttributes;

  int m_macLength{0};
  bool m_keyIdentifierHasBeenSet = false;
  bool m_messageDataHasBeenSet = false;
  bool m_generationAttributesHasBeenSet = false;
  bool m_macLengthHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
