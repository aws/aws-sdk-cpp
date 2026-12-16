/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>
#include <aws/payment-cryptography-data/model/ZkaMacAlgorithm.h>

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
 * <p>Parameters required for DK (ZKA) MAC generation.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/MacAlgorithmZkaGenerate">AWS
 * API Reference</a></p>
 */
class MacAlgorithmZkaGenerate {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API MacAlgorithmZkaGenerate() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API MacAlgorithmZkaGenerate(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API MacAlgorithmZkaGenerate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The encryption algorithm for MAC generation.</p>
   */
  inline ZkaMacAlgorithm GetAlgorithm() const { return m_algorithm; }
  inline bool AlgorithmHasBeenSet() const { return m_algorithmHasBeenSet; }
  inline void SetAlgorithm(ZkaMacAlgorithm value) {
    m_algorithmHasBeenSet = true;
    m_algorithm = value;
  }
  inline MacAlgorithmZkaGenerate& WithAlgorithm(ZkaMacAlgorithm value) {
    SetAlgorithm(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The random value to derive the MAC session key. If no value is provided,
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
  MacAlgorithmZkaGenerate& WithRandomValue(RandomValueT&& value) {
    SetRandomValue(std::forward<RandomValueT>(value));
    return *this;
  }
  ///@}
 private:
  ZkaMacAlgorithm m_algorithm{ZkaMacAlgorithm::NOT_SET};

  Aws::String m_randomValue;
  bool m_algorithmHasBeenSet = false;
  bool m_randomValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
