/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace ACMPCA {
namespace Model {

/**
 * <p>Contains service-affiliation details, such as the affiliated Amazon Web
 * Services service code, for a service-affiliated private certificate authority
 * (CA). Only the Amazon Web Services service that the CA is affiliated with can
 * issue certificates from it. This field is present only for service-affiliated
 * CAs.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-pca-2017-08-22/ServiceAffiliation">AWS
 * API Reference</a></p>
 */
class ServiceAffiliation {
 public:
  AWS_ACMPCA_API ServiceAffiliation() = default;
  AWS_ACMPCA_API ServiceAffiliation(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API ServiceAffiliation& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>A code identifying the Amazon Web Services service that the private CA is
   * affiliated with.</p>
   */
  inline const Aws::String& GetServiceAffiliationCode() const { return m_serviceAffiliationCode; }
  inline bool ServiceAffiliationCodeHasBeenSet() const { return m_serviceAffiliationCodeHasBeenSet; }
  template <typename ServiceAffiliationCodeT = Aws::String>
  void SetServiceAffiliationCode(ServiceAffiliationCodeT&& value) {
    m_serviceAffiliationCodeHasBeenSet = true;
    m_serviceAffiliationCode = std::forward<ServiceAffiliationCodeT>(value);
  }
  template <typename ServiceAffiliationCodeT = Aws::String>
  ServiceAffiliation& WithServiceAffiliationCode(ServiceAffiliationCodeT&& value) {
    SetServiceAffiliationCode(std::forward<ServiceAffiliationCodeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_serviceAffiliationCode;
  bool m_serviceAffiliationCodeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
