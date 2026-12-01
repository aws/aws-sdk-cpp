/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/OntologyStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace OntologyStatusMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int PUBLISHED_HASH = HashingUtils::HashString("PUBLISHED");

OntologyStatus GetOntologyStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return OntologyStatus::DRAFT;
  } else if (hashCode == PUBLISHED_HASH) {
    return OntologyStatus::PUBLISHED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OntologyStatus>(hashCode);
  }

  return OntologyStatus::NOT_SET;
}

Aws::String GetNameForOntologyStatus(OntologyStatus enumValue) {
  switch (enumValue) {
    case OntologyStatus::NOT_SET:
      return {};
    case OntologyStatus::DRAFT:
      return "DRAFT";
    case OntologyStatus::PUBLISHED:
      return "PUBLISHED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OntologyStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
