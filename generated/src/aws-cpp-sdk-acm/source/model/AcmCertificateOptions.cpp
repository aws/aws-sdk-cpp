/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmCertificateOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AcmCertificateOptions::AcmCertificateOptions(JsonView jsonValue) { *this = jsonValue; }

AcmCertificateOptions& AcmCertificateOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Export")) {
    m_export = AcmCertificateExportMapper::GetAcmCertificateExportForName(jsonValue.GetString("Export"));
    m_exportHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ValidationMethod")) {
    m_validationMethod = AcmValidationMethodMapper::GetAcmValidationMethodForName(jsonValue.GetString("ValidationMethod"));
    m_validationMethodHasBeenSet = true;
  }
  return *this;
}

JsonValue AcmCertificateOptions::Jsonize() const {
  JsonValue payload;

  if (m_exportHasBeenSet) {
    payload.WithString("Export", AcmCertificateExportMapper::GetNameForAcmCertificateExport(m_export));
  }

  if (m_validationMethodHasBeenSet) {
    payload.WithString("ValidationMethod", AcmValidationMethodMapper::GetNameForAcmValidationMethod(m_validationMethod));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
