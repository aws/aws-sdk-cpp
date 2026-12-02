/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/PrivateCaCrlDistributionPointExtensionConfiguration.h>
#include <aws/acm/model/PrivateCaCrlType.h>
#include <aws/acm/model/PrivateCaS3ObjectAcl.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A certificate authority's certificate revocation list (CRL), as in the
 * CrlConfiguration type of AWS Private Certificate Authority (AWS Private CA). For
 * details, see CrlConfiguration in the AWS Private CA API Reference. AWS Private
 * CA writes CRLs to the Amazon S3 bucket named by S3BucketName in its own
 * CrlConfiguration, which you set with AWS Private CA in the member
 * account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PrivateCaCrlConfiguration">AWS
 * API Reference</a></p>
 */
class PrivateCaCrlConfiguration {
 public:
  AWS_ACM_API PrivateCaCrlConfiguration() = default;
  AWS_ACM_API PrivateCaCrlConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API PrivateCaCrlConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the certificate authority publishes a CRL.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline PrivateCaCrlConfiguration& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How many days a published CRL is valid, 1 to 5,000.</p>
   */
  inline int GetExpirationInDays() const { return m_expirationInDays; }
  inline bool ExpirationInDaysHasBeenSet() const { return m_expirationInDaysHasBeenSet; }
  inline void SetExpirationInDays(int value) {
    m_expirationInDaysHasBeenSet = true;
    m_expirationInDays = value;
  }
  inline PrivateCaCrlConfiguration& WithExpirationInDays(int value) {
    SetExpirationInDays(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A DNS name that certificates name as the CRL distribution point in place of
   * the Amazon S3 bucket's name.</p>
   */
  inline const Aws::String& GetCustomCname() const { return m_customCname; }
  inline bool CustomCnameHasBeenSet() const { return m_customCnameHasBeenSet; }
  template <typename CustomCnameT = Aws::String>
  void SetCustomCname(CustomCnameT&& value) {
    m_customCnameHasBeenSet = true;
    m_customCname = std::forward<CustomCnameT>(value);
  }
  template <typename CustomCnameT = Aws::String>
  PrivateCaCrlConfiguration& WithCustomCname(CustomCnameT&& value) {
    SetCustomCname(std::forward<CustomCnameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Who can read the CRL object in the Amazon S3 bucket.</p>
   */
  inline PrivateCaS3ObjectAcl GetS3ObjectAcl() const { return m_s3ObjectAcl; }
  inline bool S3ObjectAclHasBeenSet() const { return m_s3ObjectAclHasBeenSet; }
  inline void SetS3ObjectAcl(PrivateCaS3ObjectAcl value) {
    m_s3ObjectAclHasBeenSet = true;
    m_s3ObjectAcl = value;
  }
  inline PrivateCaCrlConfiguration& WithS3ObjectAcl(PrivateCaS3ObjectAcl value) {
    SetS3ObjectAcl(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether certificates the certificate authority issues name the CRL
   * distribution point.</p>
   */
  inline const PrivateCaCrlDistributionPointExtensionConfiguration& GetCrlDistributionPointExtensionConfiguration() const {
    return m_crlDistributionPointExtensionConfiguration;
  }
  inline bool CrlDistributionPointExtensionConfigurationHasBeenSet() const {
    return m_crlDistributionPointExtensionConfigurationHasBeenSet;
  }
  template <typename CrlDistributionPointExtensionConfigurationT = PrivateCaCrlDistributionPointExtensionConfiguration>
  void SetCrlDistributionPointExtensionConfiguration(CrlDistributionPointExtensionConfigurationT&& value) {
    m_crlDistributionPointExtensionConfigurationHasBeenSet = true;
    m_crlDistributionPointExtensionConfiguration = std::forward<CrlDistributionPointExtensionConfigurationT>(value);
  }
  template <typename CrlDistributionPointExtensionConfigurationT = PrivateCaCrlDistributionPointExtensionConfiguration>
  PrivateCaCrlConfiguration& WithCrlDistributionPointExtensionConfiguration(CrlDistributionPointExtensionConfigurationT&& value) {
    SetCrlDistributionPointExtensionConfiguration(std::forward<CrlDistributionPointExtensionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the certificate authority publishes one complete CRL or partitioned
   * CRLs.</p>
   */
  inline PrivateCaCrlType GetCrlType() const { return m_crlType; }
  inline bool CrlTypeHasBeenSet() const { return m_crlTypeHasBeenSet; }
  inline void SetCrlType(PrivateCaCrlType value) {
    m_crlTypeHasBeenSet = true;
    m_crlType = value;
  }
  inline PrivateCaCrlConfiguration& WithCrlType(PrivateCaCrlType value) {
    SetCrlType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The path of the CRL in the Amazon S3 bucket.</p>
   */
  inline const Aws::String& GetCustomPath() const { return m_customPath; }
  inline bool CustomPathHasBeenSet() const { return m_customPathHasBeenSet; }
  template <typename CustomPathT = Aws::String>
  void SetCustomPath(CustomPathT&& value) {
    m_customPathHasBeenSet = true;
    m_customPath = std::forward<CustomPathT>(value);
  }
  template <typename CustomPathT = Aws::String>
  PrivateCaCrlConfiguration& WithCustomPath(CustomPathT&& value) {
    SetCustomPath(std::forward<CustomPathT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_enabled{false};

  int m_expirationInDays{0};

  Aws::String m_customCname;

  PrivateCaS3ObjectAcl m_s3ObjectAcl{PrivateCaS3ObjectAcl::NOT_SET};

  PrivateCaCrlDistributionPointExtensionConfiguration m_crlDistributionPointExtensionConfiguration;

  PrivateCaCrlType m_crlType{PrivateCaCrlType::NOT_SET};

  Aws::String m_customPath;
  bool m_enabledHasBeenSet = false;
  bool m_expirationInDaysHasBeenSet = false;
  bool m_customCnameHasBeenSet = false;
  bool m_s3ObjectAclHasBeenSet = false;
  bool m_crlDistributionPointExtensionConfigurationHasBeenSet = false;
  bool m_crlTypeHasBeenSet = false;
  bool m_customPathHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
