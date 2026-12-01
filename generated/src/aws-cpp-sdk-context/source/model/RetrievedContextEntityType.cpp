/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/RetrievedContextEntityType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace RetrievedContextEntityTypeMapper {

static const int NODE_HASH = HashingUtils::HashString("NODE");
static const int EDGE_HASH = HashingUtils::HashString("EDGE");
static const int DOCUMENT_HASH = HashingUtils::HashString("DOCUMENT");

RetrievedContextEntityType GetRetrievedContextEntityTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NODE_HASH) {
    return RetrievedContextEntityType::NODE;
  } else if (hashCode == EDGE_HASH) {
    return RetrievedContextEntityType::EDGE;
  } else if (hashCode == DOCUMENT_HASH) {
    return RetrievedContextEntityType::DOCUMENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RetrievedContextEntityType>(hashCode);
  }

  return RetrievedContextEntityType::NOT_SET;
}

Aws::String GetNameForRetrievedContextEntityType(RetrievedContextEntityType enumValue) {
  switch (enumValue) {
    case RetrievedContextEntityType::NOT_SET:
      return {};
    case RetrievedContextEntityType::NODE:
      return "NODE";
    case RetrievedContextEntityType::EDGE:
      return "EDGE";
    case RetrievedContextEntityType::DOCUMENT:
      return "DOCUMENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RetrievedContextEntityTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
