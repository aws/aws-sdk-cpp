/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect-contact-lens/model/InputType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ConnectContactLens {
namespace Model {
namespace InputTypeMapper {

static const int DTMF_HASH = HashingUtils::HashString("DTMF");
static const int VOICE_HASH = HashingUtils::HashString("VOICE");

InputType GetInputTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DTMF_HASH) {
    return InputType::DTMF;
  } else if (hashCode == VOICE_HASH) {
    return InputType::VOICE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InputType>(hashCode);
  }

  return InputType::NOT_SET;
}

Aws::String GetNameForInputType(InputType enumValue) {
  switch (enumValue) {
    case InputType::NOT_SET:
      return {};
    case InputType::DTMF:
      return "DTMF";
    case InputType::VOICE:
      return "VOICE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InputTypeMapper
}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
