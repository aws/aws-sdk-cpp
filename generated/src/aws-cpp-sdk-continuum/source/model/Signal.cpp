/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/Signal.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace SignalMapper {

static const int PACKAGE_IDENTITY_HASH = HashingUtils::HashString("PACKAGE_IDENTITY");
static const int INSPECTOR_SEVERITY_HASH = HashingUtils::HashString("INSPECTOR_SEVERITY");
static const int KEV_HASH = HashingUtils::HashString("KEV");
static const int MALICIOUS_HASH = HashingUtils::HashString("MALICIOUS");

Signal GetSignalForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PACKAGE_IDENTITY_HASH) {
    return Signal::PACKAGE_IDENTITY;
  } else if (hashCode == INSPECTOR_SEVERITY_HASH) {
    return Signal::INSPECTOR_SEVERITY;
  } else if (hashCode == KEV_HASH) {
    return Signal::KEV;
  } else if (hashCode == MALICIOUS_HASH) {
    return Signal::MALICIOUS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Signal>(hashCode);
  }

  return Signal::NOT_SET;
}

Aws::String GetNameForSignal(Signal enumValue) {
  switch (enumValue) {
    case Signal::NOT_SET:
      return {};
    case Signal::PACKAGE_IDENTITY:
      return "PACKAGE_IDENTITY";
    case Signal::INSPECTOR_SEVERITY:
      return "INSPECTOR_SEVERITY";
    case Signal::KEV:
      return "KEV";
    case Signal::MALICIOUS:
      return "MALICIOUS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SignalMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
