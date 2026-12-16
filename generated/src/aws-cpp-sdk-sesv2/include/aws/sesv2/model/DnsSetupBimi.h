/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>Requests a BIMI record for the identity, that Amazon SES recommends at
 * <code>default._bimi</code> below the domain identity.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/DnsSetupBimi">AWS
 * API Reference</a></p>
 */
class DnsSetupBimi {
 public:
  AWS_SESV2_API DnsSetupBimi() = default;
  AWS_SESV2_API DnsSetupBimi(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API DnsSetupBimi& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The HTTPS URL of the brand logo to reference in the BIMI record. This value
   * is required when you request a BIMI record.</p>
   */
  inline const Aws::String& GetLogoUrl() const { return m_logoUrl; }
  inline bool LogoUrlHasBeenSet() const { return m_logoUrlHasBeenSet; }
  template <typename LogoUrlT = Aws::String>
  void SetLogoUrl(LogoUrlT&& value) {
    m_logoUrlHasBeenSet = true;
    m_logoUrl = std::forward<LogoUrlT>(value);
  }
  template <typename LogoUrlT = Aws::String>
  DnsSetupBimi& WithLogoUrl(LogoUrlT&& value) {
    SetLogoUrl(std::forward<LogoUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The HTTPS URL of the Verified Mark Certificate (VMC) to reference in the BIMI
   * record. This value is optional.</p>
   */
  inline const Aws::String& GetCertificateUrl() const { return m_certificateUrl; }
  inline bool CertificateUrlHasBeenSet() const { return m_certificateUrlHasBeenSet; }
  template <typename CertificateUrlT = Aws::String>
  void SetCertificateUrl(CertificateUrlT&& value) {
    m_certificateUrlHasBeenSet = true;
    m_certificateUrl = std::forward<CertificateUrlT>(value);
  }
  template <typename CertificateUrlT = Aws::String>
  DnsSetupBimi& WithCertificateUrl(CertificateUrlT&& value) {
    SetCertificateUrl(std::forward<CertificateUrlT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_logoUrl;

  Aws::String m_certificateUrl;
  bool m_logoUrlHasBeenSet = false;
  bool m_certificateUrlHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
