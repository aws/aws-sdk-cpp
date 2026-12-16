/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/coda/model/ParameterSource.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CODA {
namespace Model {
namespace ParameterSourceMapper {

static const int SERVICE_PROVIDER_HASH = HashingUtils::HashString("SERVICE_PROVIDER");

ParameterSource GetParameterSourceForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SERVICE_PROVIDER_HASH) {
    return ParameterSource::SERVICE_PROVIDER;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ParameterSource>(hashCode);
  }

  return ParameterSource::NOT_SET;
}

Aws::String GetNameForParameterSource(ParameterSource enumValue) {
  switch (enumValue) {
    case ParameterSource::NOT_SET:
      return {};
    case ParameterSource::SERVICE_PROVIDER:
      return "SERVICE_PROVIDER";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ParameterSourceMapper
}  // namespace Model
}  // namespace CODA
}  // namespace Aws
