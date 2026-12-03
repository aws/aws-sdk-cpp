/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/OntologySourceFormat.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace OntologySourceFormatMapper {

static const int TURTLE_HASH = HashingUtils::HashString("TURTLE");

OntologySourceFormat GetOntologySourceFormatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == TURTLE_HASH) {
    return OntologySourceFormat::TURTLE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OntologySourceFormat>(hashCode);
  }

  return OntologySourceFormat::NOT_SET;
}

Aws::String GetNameForOntologySourceFormat(OntologySourceFormat enumValue) {
  switch (enumValue) {
    case OntologySourceFormat::NOT_SET:
      return {};
    case OntologySourceFormat::TURTLE:
      return "TURTLE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OntologySourceFormatMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
