/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/RedirectStatusCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace RedirectStatusCodeMapper {

static const int HTTP_301_HASH = HashingUtils::HashString("HTTP_301");
static const int HTTP_302_HASH = HashingUtils::HashString("HTTP_302");
static const int HTTP_307_HASH = HashingUtils::HashString("HTTP_307");
static const int HTTP_308_HASH = HashingUtils::HashString("HTTP_308");

RedirectStatusCode GetRedirectStatusCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HTTP_301_HASH) {
    return RedirectStatusCode::HTTP_301;
  } else if (hashCode == HTTP_302_HASH) {
    return RedirectStatusCode::HTTP_302;
  } else if (hashCode == HTTP_307_HASH) {
    return RedirectStatusCode::HTTP_307;
  } else if (hashCode == HTTP_308_HASH) {
    return RedirectStatusCode::HTTP_308;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RedirectStatusCode>(hashCode);
  }

  return RedirectStatusCode::NOT_SET;
}

Aws::String GetNameForRedirectStatusCode(RedirectStatusCode enumValue) {
  switch (enumValue) {
    case RedirectStatusCode::NOT_SET:
      return {};
    case RedirectStatusCode::HTTP_301:
      return "HTTP_301";
    case RedirectStatusCode::HTTP_302:
      return "HTTP_302";
    case RedirectStatusCode::HTTP_307:
      return "HTTP_307";
    case RedirectStatusCode::HTTP_308:
      return "HTTP_308";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RedirectStatusCodeMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
