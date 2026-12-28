/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/medialive/model/Ac4DrcProfile.h>

using namespace Aws::Utils;

namespace Aws {
namespace MediaLive {
namespace Model {
namespace Ac4DrcProfileMapper {

static const int AUTO_HASH = HashingUtils::HashString("AUTO");
static const int FILM_LIGHT_HASH = HashingUtils::HashString("FILM_LIGHT");
static const int FILM_STANDARD_HASH = HashingUtils::HashString("FILM_STANDARD");
static const int MUSIC_LIGHT_HASH = HashingUtils::HashString("MUSIC_LIGHT");
static const int MUSIC_STANDARD_HASH = HashingUtils::HashString("MUSIC_STANDARD");
static const int NONE_HASH = HashingUtils::HashString("NONE");
static const int SPEECH_HASH = HashingUtils::HashString("SPEECH");

Ac4DrcProfile GetAc4DrcProfileForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTO_HASH) {
    return Ac4DrcProfile::AUTO;
  } else if (hashCode == FILM_LIGHT_HASH) {
    return Ac4DrcProfile::FILM_LIGHT;
  } else if (hashCode == FILM_STANDARD_HASH) {
    return Ac4DrcProfile::FILM_STANDARD;
  } else if (hashCode == MUSIC_LIGHT_HASH) {
    return Ac4DrcProfile::MUSIC_LIGHT;
  } else if (hashCode == MUSIC_STANDARD_HASH) {
    return Ac4DrcProfile::MUSIC_STANDARD;
  } else if (hashCode == NONE_HASH) {
    return Ac4DrcProfile::NONE;
  } else if (hashCode == SPEECH_HASH) {
    return Ac4DrcProfile::SPEECH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Ac4DrcProfile>(hashCode);
  }

  return Ac4DrcProfile::NOT_SET;
}

Aws::String GetNameForAc4DrcProfile(Ac4DrcProfile enumValue) {
  switch (enumValue) {
    case Ac4DrcProfile::NOT_SET:
      return {};
    case Ac4DrcProfile::AUTO:
      return "AUTO";
    case Ac4DrcProfile::FILM_LIGHT:
      return "FILM_LIGHT";
    case Ac4DrcProfile::FILM_STANDARD:
      return "FILM_STANDARD";
    case Ac4DrcProfile::MUSIC_LIGHT:
      return "MUSIC_LIGHT";
    case Ac4DrcProfile::MUSIC_STANDARD:
      return "MUSIC_STANDARD";
    case Ac4DrcProfile::NONE:
      return "NONE";
    case Ac4DrcProfile::SPEECH:
      return "SPEECH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace Ac4DrcProfileMapper
}  // namespace Model
}  // namespace MediaLive
}  // namespace Aws
