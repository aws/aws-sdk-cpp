/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AcmMetadataCertificateExport.h>
#include <aws/acm/model/AcmMetadataValidationMethod.h>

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
 * <p>ACM Options: the certificate's export and validation options.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/AcmMetadataCertificateOptions">AWS
 * API Reference</a></p>
 */
class AcmMetadataCertificateOptions {
 public:
  AWS_ACM_API AcmMetadataCertificateOptions() = default;
  AWS_ACM_API AcmMetadataCertificateOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API AcmMetadataCertificateOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>ACM Export: whether the certificate can be exported.</p>
   */
  inline AcmMetadataCertificateExport GetExport() const { return m_export; }
  inline bool ExportHasBeenSet() const { return m_exportHasBeenSet; }
  inline void SetExport(AcmMetadataCertificateExport value) {
    m_exportHasBeenSet = true;
    m_export = value;
  }
  inline AcmMetadataCertificateOptions& WithExport(AcmMetadataCertificateExport value) {
    SetExport(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ACM ValidationMethod: how domain ownership is validated.</p>
   */
  inline AcmMetadataValidationMethod GetValidationMethod() const { return m_validationMethod; }
  inline bool ValidationMethodHasBeenSet() const { return m_validationMethodHasBeenSet; }
  inline void SetValidationMethod(AcmMetadataValidationMethod value) {
    m_validationMethodHasBeenSet = true;
    m_validationMethod = value;
  }
  inline AcmMetadataCertificateOptions& WithValidationMethod(AcmMetadataValidationMethod value) {
    SetValidationMethod(value);
    return *this;
  }
  ///@}
 private:
  AcmMetadataCertificateExport m_export{AcmMetadataCertificateExport::NOT_SET};

  AcmMetadataValidationMethod m_validationMethod{AcmMetadataValidationMethod::NOT_SET};
  bool m_exportHasBeenSet = false;
  bool m_validationMethodHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
