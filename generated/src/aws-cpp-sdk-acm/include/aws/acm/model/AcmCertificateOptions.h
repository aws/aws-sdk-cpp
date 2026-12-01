/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmCertificateExport.h>
#include <aws/acm/model/AcmValidationMethod.h>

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
 * <p>The certificate options a member operation can set: the Export and
 * ValidationMethod options of the ACM CertificateOptions type. The ACM certificate
 * transparency logging preference is not included. For details, see
 * CertificateOptions in the AWS Certificate Manager API Reference.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AcmCertificateOptions">AWS
 * API Reference</a></p>
 */
class AcmCertificateOptions {
 public:
  AWS_ACM_API AcmCertificateOptions() = default;
  AWS_ACM_API AcmCertificateOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AcmCertificateOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether the certificate can be exported. ACM decides whether this value can
   * change. For details, see CertificateOptions in the AWS Certificate Manager API
   * Reference.</p>
   */
  inline AcmCertificateExport GetExport() const { return m_export; }
  inline bool ExportHasBeenSet() const { return m_exportHasBeenSet; }
  inline void SetExport(AcmCertificateExport value) {
    m_exportHasBeenSet = true;
    m_export = value;
  }
  inline AcmCertificateOptions& WithExport(AcmCertificateExport value) {
    SetExport(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How ACM validates that the certificate's owner controls its domains.</p>
   */
  inline AcmValidationMethod GetValidationMethod() const { return m_validationMethod; }
  inline bool ValidationMethodHasBeenSet() const { return m_validationMethodHasBeenSet; }
  inline void SetValidationMethod(AcmValidationMethod value) {
    m_validationMethodHasBeenSet = true;
    m_validationMethod = value;
  }
  inline AcmCertificateOptions& WithValidationMethod(AcmValidationMethod value) {
    SetValidationMethod(value);
    return *this;
  }
  ///@}
 private:
  AcmCertificateExport m_export{AcmCertificateExport::NOT_SET};

  AcmValidationMethod m_validationMethod{AcmValidationMethod::NOT_SET};
  bool m_exportHasBeenSet = false;
  bool m_validationMethodHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
