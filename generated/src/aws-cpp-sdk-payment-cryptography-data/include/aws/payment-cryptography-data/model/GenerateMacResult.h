/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PaymentCryptographyData {
namespace Model {
class GenerateMacResult {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API GenerateMacResult() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API GenerateMacResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API GenerateMacResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The <code>keyARN</code> of the encryption key that Amazon Web Services
   * Payment Cryptography uses for MAC generation.</p>
   */
  inline const Aws::String& GetKeyArn() const { return m_keyArn; }
  template <typename KeyArnT = Aws::String>
  void SetKeyArn(KeyArnT&& value) {
    m_keyArnHasBeenSet = true;
    m_keyArn = std::forward<KeyArnT>(value);
  }
  template <typename KeyArnT = Aws::String>
  GenerateMacResult& WithKeyArn(KeyArnT&& value) {
    SetKeyArn(std::forward<KeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key check value (KCV) of the encryption key. The KCV is used to check if
   * all parties holding a given key have the same key or to detect that a key has
   * changed.</p> <p>Amazon Web Services Payment Cryptography computes the KCV
   * according to the CMAC specification.</p>
   */
  inline const Aws::String& GetKeyCheckValue() const { return m_keyCheckValue; }
  template <typename KeyCheckValueT = Aws::String>
  void SetKeyCheckValue(KeyCheckValueT&& value) {
    m_keyCheckValueHasBeenSet = true;
    m_keyCheckValue = std::forward<KeyCheckValueT>(value);
  }
  template <typename KeyCheckValueT = Aws::String>
  GenerateMacResult& WithKeyCheckValue(KeyCheckValueT&& value) {
    SetKeyCheckValue(std::forward<KeyCheckValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The MAC cryptogram generated within Amazon Web Services Payment
   * Cryptography.</p>
   */
  inline const Aws::String& GetMac() const { return m_mac; }
  template <typename MacT = Aws::String>
  void SetMac(MacT&& value) {
    m_macHasBeenSet = true;
    m_mac = std::forward<MacT>(value);
  }
  template <typename MacT = Aws::String>
  GenerateMacResult& WithMac(MacT&& value) {
    SetMac(std::forward<MacT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This is the random value used to derive the MAC session key. Amazon Web
   * Services Payment Cryptography returns it only when
   * <code>GenerationAttributes</code> is <code>ZkaGenerate</code>. If you provided a
   * <code>RandomValue</code> in the request, this is the same value.</p>
   */
  inline const Aws::String& GetRandomValue() const { return m_randomValue; }
  template <typename RandomValueT = Aws::String>
  void SetRandomValue(RandomValueT&& value) {
    m_randomValueHasBeenSet = true;
    m_randomValue = std::forward<RandomValueT>(value);
  }
  template <typename RandomValueT = Aws::String>
  GenerateMacResult& WithRandomValue(RandomValueT&& value) {
    SetRandomValue(std::forward<RandomValueT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GenerateMacResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_keyArn;

  Aws::String m_keyCheckValue;

  Aws::String m_mac;

  Aws::String m_randomValue;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_keyArnHasBeenSet = false;
  bool m_keyCheckValueHasBeenSet = false;
  bool m_macHasBeenSet = false;
  bool m_randomValueHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
