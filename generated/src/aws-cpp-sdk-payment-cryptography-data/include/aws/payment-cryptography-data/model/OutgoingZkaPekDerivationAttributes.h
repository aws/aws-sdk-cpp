/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/payment-cryptography-data/PaymentCryptographyData_EXPORTS.h>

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
 * <p>Parameter information to use an outgoing PEK derived from a DK (ZKA) key.
 * Amazon Web Services Payment Cryptography generates the random value for the
 * derivation and returns it in the response.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/payment-cryptography-data-2022-02-03/OutgoingZkaPekDerivationAttributes">AWS
 * API Reference</a></p>
 */
class OutgoingZkaPekDerivationAttributes {
 public:
  AWS_PAYMENTCRYPTOGRAPHYDATA_API OutgoingZkaPekDerivationAttributes() = default;
  AWS_PAYMENTCRYPTOGRAPHYDATA_API OutgoingZkaPekDerivationAttributes(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API OutgoingZkaPekDerivationAttributes& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PAYMENTCRYPTOGRAPHYDATA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Amazon Web Services Payment Cryptography generates this value. You can't
   * specify it.</p>
   */
  inline const Aws::String& GetRandomValue() const { return m_randomValue; }
  inline bool RandomValueHasBeenSet() const { return m_randomValueHasBeenSet; }
  template <typename RandomValueT = Aws::String>
  void SetRandomValue(RandomValueT&& value) {
    m_randomValueHasBeenSet = true;
    m_randomValue = std::forward<RandomValueT>(value);
  }
  template <typename RandomValueT = Aws::String>
  OutgoingZkaPekDerivationAttributes& WithRandomValue(RandomValueT&& value) {
    SetRandomValue(std::forward<RandomValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_randomValue;
  bool m_randomValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace PaymentCryptographyData
}  // namespace Aws
