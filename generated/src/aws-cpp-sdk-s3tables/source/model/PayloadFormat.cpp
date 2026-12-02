/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/s3tables/model/PayloadFormat.h>

using namespace Aws::Utils;

namespace Aws {
namespace S3Tables {
namespace Model {
namespace PayloadFormatMapper {

static const int JSON_HASH = HashingUtils::HashString("JSON");
static const int AVRO_HASH = HashingUtils::HashString("AVRO");

PayloadFormat GetPayloadFormatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == JSON_HASH) {
    return PayloadFormat::JSON;
  } else if (hashCode == AVRO_HASH) {
    return PayloadFormat::AVRO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PayloadFormat>(hashCode);
  }

  return PayloadFormat::NOT_SET;
}

Aws::String GetNameForPayloadFormat(PayloadFormat enumValue) {
  switch (enumValue) {
    case PayloadFormat::NOT_SET:
      return {};
    case PayloadFormat::JSON:
      return "JSON";
    case PayloadFormat::AVRO:
      return "AVRO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PayloadFormatMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
