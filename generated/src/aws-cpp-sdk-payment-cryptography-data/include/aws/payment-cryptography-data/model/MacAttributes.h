/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/MacAlgorithm.h>
#include <aws/payment-cryptography-data/model/MacAlgorithmDukpt.h>
#include <aws/payment-cryptography-data/model/MacAlgorithmEmv.h>
#include <aws/payment-cryptography-data/model/MacAlgorithmZkaGenerate.h>
#include <aws/payment-cryptography-data/model/MacAlgorithmZkaVerify.h>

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
 * <p>Parameters that are required for DUKPT, HMAC, or EMV MAC generation or
 * verification.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/MacAttributes">AWS
 * API Reference</a></p>
 */
class MacAttributes {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API MacAttributes() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API MacAttributes(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API MacAttributes& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The encryption algorithm for MAC generation or verification.</p> <p>For HMAC,
   * the algorithm you choose depends on the key algorithm of the
   * <code>TR31_M7_HMAC_KEY</code> key:</p> <ul> <li> <p> <code>HMAC</code>: the key
   * algorithm must be <code>HMAC_SHA224</code>, <code>HMAC_SHA256</code>,
   * <code>HMAC_SHA384</code>, or <code>HMAC_SHA512</code>. The hash algorithm is the
   * one set by the key.</p> </li> <li> <p> <code>HMAC_SHA224</code>,
   * <code>HMAC_SHA256</code>, <code>HMAC_SHA384</code>, and
   * <code>HMAC_SHA512</code>: the key algorithm must be <code>TDES_2KEY</code>,
   * <code>TDES_3KEY</code>, <code>AES_128</code>, <code>AES_192</code>, or
   * <code>AES_256</code>. You cannot use these values with an <code>HMAC_SHA*</code>
   * key; use <code>HMAC</code> instead.</p> </li> </ul>
   */
  inline MacAlgorithm GetAlgorithm() const { return m_algorithm; }
  inline bool AlgorithmHasBeenSet() const { return m_algorithmHasBeenSet; }
  inline void SetAlgorithm(MacAlgorithm value) {
    m_algorithmHasBeenSet = true;
    m_algorithm = value;
  }
  inline MacAttributes& WithAlgorithm(MacAlgorithm value) {
    SetAlgorithm(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters that are required for MAC generation or verification using EMV MAC
   * algorithm.</p>
   */
  inline const MacAlgorithmEmv& GetEmvMac() const { return m_emvMac; }
  inline bool EmvMacHasBeenSet() const { return m_emvMacHasBeenSet; }
  template <typename EmvMacT = MacAlgorithmEmv>
  void SetEmvMac(EmvMacT&& value) {
    m_emvMacHasBeenSet = true;
    m_emvMac = std::forward<EmvMacT>(value);
  }
  template <typename EmvMacT = MacAlgorithmEmv>
  MacAttributes& WithEmvMac(EmvMacT&& value) {
    SetEmvMac(std::forward<EmvMacT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters that are required for MAC generation or verification using DUKPT
   * ISO 9797 algorithm1.</p>
   */
  inline const MacAlgorithmDukpt& GetDukptIso9797Algorithm1() const { return m_dukptIso9797Algorithm1; }
  inline bool DukptIso9797Algorithm1HasBeenSet() const { return m_dukptIso9797Algorithm1HasBeenSet; }
  template <typename DukptIso9797Algorithm1T = MacAlgorithmDukpt>
  void SetDukptIso9797Algorithm1(DukptIso9797Algorithm1T&& value) {
    m_dukptIso9797Algorithm1HasBeenSet = true;
    m_dukptIso9797Algorithm1 = std::forward<DukptIso9797Algorithm1T>(value);
  }
  template <typename DukptIso9797Algorithm1T = MacAlgorithmDukpt>
  MacAttributes& WithDukptIso9797Algorithm1(DukptIso9797Algorithm1T&& value) {
    SetDukptIso9797Algorithm1(std::forward<DukptIso9797Algorithm1T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters that are required for MAC generation or verification using DUKPT
   * ISO 9797 algorithm3.</p>
   */
  inline const MacAlgorithmDukpt& GetDukptIso9797Algorithm3() const { return m_dukptIso9797Algorithm3; }
  inline bool DukptIso9797Algorithm3HasBeenSet() const { return m_dukptIso9797Algorithm3HasBeenSet; }
  template <typename DukptIso9797Algorithm3T = MacAlgorithmDukpt>
  void SetDukptIso9797Algorithm3(DukptIso9797Algorithm3T&& value) {
    m_dukptIso9797Algorithm3HasBeenSet = true;
    m_dukptIso9797Algorithm3 = std::forward<DukptIso9797Algorithm3T>(value);
  }
  template <typename DukptIso9797Algorithm3T = MacAlgorithmDukpt>
  MacAttributes& WithDukptIso9797Algorithm3(DukptIso9797Algorithm3T&& value) {
    SetDukptIso9797Algorithm3(std::forward<DukptIso9797Algorithm3T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters that are required for MAC generation or verification using DUKPT
   * CMAC algorithm.</p>
   */
  inline const MacAlgorithmDukpt& GetDukptCmac() const { return m_dukptCmac; }
  inline bool DukptCmacHasBeenSet() const { return m_dukptCmacHasBeenSet; }
  template <typename DukptCmacT = MacAlgorithmDukpt>
  void SetDukptCmac(DukptCmacT&& value) {
    m_dukptCmacHasBeenSet = true;
    m_dukptCmac = std::forward<DukptCmacT>(value);
  }
  template <typename DukptCmacT = MacAlgorithmDukpt>
  MacAttributes& WithDukptCmac(DukptCmacT&& value) {
    SetDukptCmac(std::forward<DukptCmacT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters that are required for MAC generation using a DK (ZKA) key. You can
   * use these parameters only with <code>GenerateMac</code>.</p>
   */
  inline const MacAlgorithmZkaGenerate& GetZkaGenerate() const { return m_zkaGenerate; }
  inline bool ZkaGenerateHasBeenSet() const { return m_zkaGenerateHasBeenSet; }
  template <typename ZkaGenerateT = MacAlgorithmZkaGenerate>
  void SetZkaGenerate(ZkaGenerateT&& value) {
    m_zkaGenerateHasBeenSet = true;
    m_zkaGenerate = std::forward<ZkaGenerateT>(value);
  }
  template <typename ZkaGenerateT = MacAlgorithmZkaGenerate>
  MacAttributes& WithZkaGenerate(ZkaGenerateT&& value) {
    SetZkaGenerate(std::forward<ZkaGenerateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Parameters that are required for MAC verification using a DK (ZKA) key. You
   * can use these parameters only with <code>VerifyMac</code>.</p>
   */
  inline const MacAlgorithmZkaVerify& GetZkaVerify() const { return m_zkaVerify; }
  inline bool ZkaVerifyHasBeenSet() const { return m_zkaVerifyHasBeenSet; }
  template <typename ZkaVerifyT = MacAlgorithmZkaVerify>
  void SetZkaVerify(ZkaVerifyT&& value) {
    m_zkaVerifyHasBeenSet = true;
    m_zkaVerify = std::forward<ZkaVerifyT>(value);
  }
  template <typename ZkaVerifyT = MacAlgorithmZkaVerify>
  MacAttributes& WithZkaVerify(ZkaVerifyT&& value) {
    SetZkaVerify(std::forward<ZkaVerifyT>(value));
    return *this;
  }
  ///@}
 private:
  MacAlgorithm m_algorithm{MacAlgorithm::NOT_SET};

  MacAlgorithmEmv m_emvMac;

  MacAlgorithmDukpt m_dukptIso9797Algorithm1;

  MacAlgorithmDukpt m_dukptIso9797Algorithm3;

  MacAlgorithmDukpt m_dukptCmac;

  MacAlgorithmZkaGenerate m_zkaGenerate;

  MacAlgorithmZkaVerify m_zkaVerify;
  bool m_algorithmHasBeenSet = false;
  bool m_emvMacHasBeenSet = false;
  bool m_dukptIso9797Algorithm1HasBeenSet = false;
  bool m_dukptIso9797Algorithm3HasBeenSet = false;
  bool m_dukptCmacHasBeenSet = false;
  bool m_zkaGenerateHasBeenSet = false;
  bool m_zkaVerifyHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
