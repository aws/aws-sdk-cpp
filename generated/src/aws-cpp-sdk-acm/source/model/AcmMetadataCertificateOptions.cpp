/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/acm/model/AcmMetadataCertificateOptions.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace ACM {
namespace Model {

AcmMetadataCertificateOptions::AcmMetadataCertificateOptions(JsonView jsonValue) { *this = jsonValue; }

AcmMetadataCertificateOptions& AcmMetadataCertificateOptions::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Export")) {
    m_export = AcmMetadataCertificateExportMapper::GetAcmMetadataCertificateExportForName(jsonValue.GetString("Export"));
    m_exportHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ValidationMethod")) {
    m_validationMethod = AcmMetadataValidationMethodMapper::GetAcmMetadataValidationMethodForName(jsonValue.GetString("ValidationMethod"));
    m_validationMethodHasBeenSet = true;
  }
  return *this;
}

JsonValue AcmMetadataCertificateOptions::Jsonize() const {
  JsonValue payload;

  if (m_exportHasBeenSet) {
    payload.WithString("Export", AcmMetadataCertificateExportMapper::GetNameForAcmMetadataCertificateExport(m_export));
  }

  if (m_validationMethodHasBeenSet) {
    payload.WithString("ValidationMethod", AcmMetadataValidationMethodMapper::GetNameForAcmMetadataValidationMethod(m_validationMethod));
  }

  return payload;
}

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
