/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/PrivateCaCrlConfiguration.h>
#include <aws/acm/model/PrivateCaOcspConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>How a certificate authority publishes revocation information, as in the
 * RevocationConfiguration type of AWS Private Certificate Authority (AWS Private
 * CA). For details, see RevocationConfiguration in the AWS Private CA API
 * Reference.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PrivateCaRevocationConfiguration">AWS
 * API Reference</a></p>
 */
class PrivateCaRevocationConfiguration {
 public:
  AWS_ACM_API PrivateCaRevocationConfiguration() = default;
  AWS_ACM_API PrivateCaRevocationConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API PrivateCaRevocationConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The certificate revocation list (CRL) the certificate authority maintains, if
   * any.</p>
   */
  inline const PrivateCaCrlConfiguration& GetCrlConfiguration() const { return m_crlConfiguration; }
  inline bool CrlConfigurationHasBeenSet() const { return m_crlConfigurationHasBeenSet; }
  template <typename CrlConfigurationT = PrivateCaCrlConfiguration>
  void SetCrlConfiguration(CrlConfigurationT&& value) {
    m_crlConfigurationHasBeenSet = true;
    m_crlConfiguration = std::forward<CrlConfigurationT>(value);
  }
  template <typename CrlConfigurationT = PrivateCaCrlConfiguration>
  PrivateCaRevocationConfiguration& WithCrlConfiguration(CrlConfigurationT&& value) {
    SetCrlConfiguration(std::forward<CrlConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Online Certificate Status Protocol (OCSP) support the certificate
   * authority provides, if any.</p>
   */
  inline const PrivateCaOcspConfiguration& GetOcspConfiguration() const { return m_ocspConfiguration; }
  inline bool OcspConfigurationHasBeenSet() const { return m_ocspConfigurationHasBeenSet; }
  template <typename OcspConfigurationT = PrivateCaOcspConfiguration>
  void SetOcspConfiguration(OcspConfigurationT&& value) {
    m_ocspConfigurationHasBeenSet = true;
    m_ocspConfiguration = std::forward<OcspConfigurationT>(value);
  }
  template <typename OcspConfigurationT = PrivateCaOcspConfiguration>
  PrivateCaRevocationConfiguration& WithOcspConfiguration(OcspConfigurationT&& value) {
    SetOcspConfiguration(std::forward<OcspConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  PrivateCaCrlConfiguration m_crlConfiguration;

  PrivateCaOcspConfiguration m_ocspConfiguration;
  bool m_crlConfigurationHasBeenSet = false;
  bool m_ocspConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
