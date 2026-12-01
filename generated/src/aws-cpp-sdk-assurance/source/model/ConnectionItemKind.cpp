/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ConnectionItemKind.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ConnectionItemKindMapper {

static const int REPOSITORY_HASH = HashingUtils::HashString("REPOSITORY");
static const int SITE_HASH = HashingUtils::HashString("SITE");
static const int LIBRARY_HASH = HashingUtils::HashString("LIBRARY");
static const int FOLDER_HASH = HashingUtils::HashString("FOLDER");
static const int FILE_HASH = HashingUtils::HashString("FILE");

ConnectionItemKind GetConnectionItemKindForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == REPOSITORY_HASH) {
    return ConnectionItemKind::REPOSITORY;
  } else if (hashCode == SITE_HASH) {
    return ConnectionItemKind::SITE;
  } else if (hashCode == LIBRARY_HASH) {
    return ConnectionItemKind::LIBRARY;
  } else if (hashCode == FOLDER_HASH) {
    return ConnectionItemKind::FOLDER;
  } else if (hashCode == FILE_HASH) {
    return ConnectionItemKind::FILE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ConnectionItemKind>(hashCode);
  }

  return ConnectionItemKind::NOT_SET;
}

Aws::String GetNameForConnectionItemKind(ConnectionItemKind enumValue) {
  switch (enumValue) {
    case ConnectionItemKind::NOT_SET:
      return {};
    case ConnectionItemKind::REPOSITORY:
      return "REPOSITORY";
    case ConnectionItemKind::SITE:
      return "SITE";
    case ConnectionItemKind::LIBRARY:
      return "LIBRARY";
    case ConnectionItemKind::FOLDER:
      return "FOLDER";
    case ConnectionItemKind::FILE:
      return "FILE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ConnectionItemKindMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
