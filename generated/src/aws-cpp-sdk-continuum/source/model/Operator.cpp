/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/continuum/model/Operator.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Continuum {
namespace Model {
namespace OperatorMapper {

static const int MATCHES_HASH = HashingUtils::HashString("MATCHES");
static const int AT_LEAST_HASH = HashingUtils::HashString("AT_LEAST");
static const int EQUALS_HASH = HashingUtils::HashString("EQUALS");
static const int NOT_EQUALS_HASH = HashingUtils::HashString("NOT_EQUALS");
static const int IN_HASH = HashingUtils::HashString("IN");
static const int PRESENT_HASH = HashingUtils::HashString("PRESENT");

Operator GetOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MATCHES_HASH) {
    return Operator::MATCHES;
  } else if (hashCode == AT_LEAST_HASH) {
    return Operator::AT_LEAST;
  } else if (hashCode == EQUALS_HASH) {
    return Operator::EQUALS;
  } else if (hashCode == NOT_EQUALS_HASH) {
    return Operator::NOT_EQUALS;
  } else if (hashCode == IN_HASH) {
    return Operator::IN;
  } else if (hashCode == PRESENT_HASH) {
    return Operator::PRESENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Operator>(hashCode);
  }

  return Operator::NOT_SET;
}

Aws::String GetNameForOperator(Operator enumValue) {
  switch (enumValue) {
    case Operator::NOT_SET:
      return {};
    case Operator::MATCHES:
      return "MATCHES";
    case Operator::AT_LEAST:
      return "AT_LEAST";
    case Operator::EQUALS:
      return "EQUALS";
    case Operator::NOT_EQUALS:
      return "NOT_EQUALS";
    case Operator::IN:
      return "IN";
    case Operator::PRESENT:
      return "PRESENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OperatorMapper
}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
