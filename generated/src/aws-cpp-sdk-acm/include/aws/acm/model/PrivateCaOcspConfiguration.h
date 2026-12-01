/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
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
 * <p>A certificate authority's Online Certificate Status Protocol (OCSP) support,
 * as in the OcspConfiguration type of AWS Private Certificate Authority (AWS
 * Private CA). For details, see OcspConfiguration in the AWS Private CA API
 * Reference.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/PrivateCaOcspConfiguration">AWS
 * API Reference</a></p>
 */
class PrivateCaOcspConfiguration {
 public:
  AWS_ACM_API PrivateCaOcspConfiguration() = default;
  AWS_ACM_API PrivateCaOcspConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API PrivateCaOcspConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the certificate authority answers OCSP requests.</p>
   */
  inline bool GetEnabled() const { return m_enabled; }
  inline bool EnabledHasBeenSet() const { return m_enabledHasBeenSet; }
  inline void SetEnabled(bool value) {
    m_enabledHasBeenSet = true;
    m_enabled = value;
  }
  inline PrivateCaOcspConfiguration& WithEnabled(bool value) {
    SetEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A DNS name that certificates name as the OCSP responder in place of the AWS
   * Private CA endpoint.</p>
   */
  inline const Aws::String& GetOcspCustomCname() const { return m_ocspCustomCname; }
  inline bool OcspCustomCnameHasBeenSet() const { return m_ocspCustomCnameHasBeenSet; }
  template <typename OcspCustomCnameT = Aws::String>
  void SetOcspCustomCname(OcspCustomCnameT&& value) {
    m_ocspCustomCnameHasBeenSet = true;
    m_ocspCustomCname = std::forward<OcspCustomCnameT>(value);
  }
  template <typename OcspCustomCnameT = Aws::String>
  PrivateCaOcspConfiguration& WithOcspCustomCname(OcspCustomCnameT&& value) {
    SetOcspCustomCname(std::forward<OcspCustomCnameT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_enabled{false};

  Aws::String m_ocspCustomCname;
  bool m_enabledHasBeenSet = false;
  bool m_ocspCustomCnameHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
