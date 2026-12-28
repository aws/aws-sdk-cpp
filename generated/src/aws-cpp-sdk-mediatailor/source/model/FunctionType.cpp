/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/mediatailor/model/FunctionType.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaTailor {
namespace Model {
namespace FunctionTypeMapper {

static const int HTTP_REQUEST_HASH = HashingUtils::HashString("HTTP_REQUEST");
static const int AWS_SERVICE_REQUEST_HASH = HashingUtils::HashString("AWS_SERVICE_REQUEST");
static const int CUSTOM_OUTPUT_HASH = HashingUtils::HashString("CUSTOM_OUTPUT");
static const int CONCURRENT_EXECUTOR_HASH = HashingUtils::HashString("CONCURRENT_EXECUTOR");
static const int SEQUENTIAL_EXECUTOR_HASH = HashingUtils::HashString("SEQUENTIAL_EXECUTOR");
static const int VAST_REQUEST_HASH = HashingUtils::HashString("VAST_REQUEST");
static const int HLS_TAG_PROCESSOR_HASH = HashingUtils::HashString("HLS_TAG_PROCESSOR");
static const int DASH_NODE_PROCESSOR_HASH = HashingUtils::HashString("DASH_NODE_PROCESSOR");

FunctionType GetFunctionTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HTTP_REQUEST_HASH) {
    return FunctionType::HTTP_REQUEST;
  } else if (hashCode == AWS_SERVICE_REQUEST_HASH) {
    return FunctionType::AWS_SERVICE_REQUEST;
  } else if (hashCode == CUSTOM_OUTPUT_HASH) {
    return FunctionType::CUSTOM_OUTPUT;
  } else if (hashCode == CONCURRENT_EXECUTOR_HASH) {
    return FunctionType::CONCURRENT_EXECUTOR;
  } else if (hashCode == SEQUENTIAL_EXECUTOR_HASH) {
    return FunctionType::SEQUENTIAL_EXECUTOR;
  } else if (hashCode == VAST_REQUEST_HASH) {
    return FunctionType::VAST_REQUEST;
  } else if (hashCode == HLS_TAG_PROCESSOR_HASH) {
    return FunctionType::HLS_TAG_PROCESSOR;
  } else if (hashCode == DASH_NODE_PROCESSOR_HASH) {
    return FunctionType::DASH_NODE_PROCESSOR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FunctionType>(hashCode);
  }

  return FunctionType::NOT_SET;
}

Aws::String GetNameForFunctionType(FunctionType enumValue) {
  switch (enumValue) {
    case FunctionType::NOT_SET:
      return {};
    case FunctionType::HTTP_REQUEST:
      return "HTTP_REQUEST";
    case FunctionType::AWS_SERVICE_REQUEST:
      return "AWS_SERVICE_REQUEST";
    case FunctionType::CUSTOM_OUTPUT:
      return "CUSTOM_OUTPUT";
    case FunctionType::CONCURRENT_EXECUTOR:
      return "CONCURRENT_EXECUTOR";
    case FunctionType::SEQUENTIAL_EXECUTOR:
      return "SEQUENTIAL_EXECUTOR";
    case FunctionType::VAST_REQUEST:
      return "VAST_REQUEST";
    case FunctionType::HLS_TAG_PROCESSOR:
      return "HLS_TAG_PROCESSOR";
    case FunctionType::DASH_NODE_PROCESSOR:
      return "DASH_NODE_PROCESSOR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FunctionTypeMapper
}  // namespace Model
}  // namespace MediaTailor
}  // namespace Aws
