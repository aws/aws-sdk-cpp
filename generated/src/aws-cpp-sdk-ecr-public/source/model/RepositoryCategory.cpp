/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/ecr-public/model/RepositoryCategory.h>

using namespace Aws::Utils;

namespace Aws {
namespace ECRPublic {
namespace Model {
namespace RepositoryCategoryMapper {

static const int BASE_IMAGES_HASH = HashingUtils::HashString("BASE_IMAGES");
static const int APPLICATION_RUNTIMES_HASH = HashingUtils::HashString("APPLICATION_RUNTIMES");
static const int DATABASES_HASH = HashingUtils::HashString("DATABASES");
static const int AI_ML_HASH = HashingUtils::HashString("AI_ML");
static const int NETWORKING_HASH = HashingUtils::HashString("NETWORKING");
static const int SECURITY_HASH = HashingUtils::HashString("SECURITY");
static const int MONITORING_HASH = HashingUtils::HashString("MONITORING");
static const int CI_CD_TOOLS_HASH = HashingUtils::HashString("CI_CD_TOOLS");
static const int KUBERNETES_EXTENSIONS_HASH = HashingUtils::HashString("KUBERNETES_EXTENSIONS");
static const int WEB_SERVERS_HASH = HashingUtils::HashString("WEB_SERVERS");
static const int STREAMING_HASH = HashingUtils::HashString("STREAMING");

RepositoryCategory GetRepositoryCategoryForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BASE_IMAGES_HASH) {
    return RepositoryCategory::BASE_IMAGES;
  } else if (hashCode == APPLICATION_RUNTIMES_HASH) {
    return RepositoryCategory::APPLICATION_RUNTIMES;
  } else if (hashCode == DATABASES_HASH) {
    return RepositoryCategory::DATABASES;
  } else if (hashCode == AI_ML_HASH) {
    return RepositoryCategory::AI_ML;
  } else if (hashCode == NETWORKING_HASH) {
    return RepositoryCategory::NETWORKING;
  } else if (hashCode == SECURITY_HASH) {
    return RepositoryCategory::SECURITY;
  } else if (hashCode == MONITORING_HASH) {
    return RepositoryCategory::MONITORING;
  } else if (hashCode == CI_CD_TOOLS_HASH) {
    return RepositoryCategory::CI_CD_TOOLS;
  } else if (hashCode == KUBERNETES_EXTENSIONS_HASH) {
    return RepositoryCategory::KUBERNETES_EXTENSIONS;
  } else if (hashCode == WEB_SERVERS_HASH) {
    return RepositoryCategory::WEB_SERVERS;
  } else if (hashCode == STREAMING_HASH) {
    return RepositoryCategory::STREAMING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RepositoryCategory>(hashCode);
  }

  return RepositoryCategory::NOT_SET;
}

Aws::String GetNameForRepositoryCategory(RepositoryCategory enumValue) {
  switch (enumValue) {
    case RepositoryCategory::NOT_SET:
      return {};
    case RepositoryCategory::BASE_IMAGES:
      return "BASE_IMAGES";
    case RepositoryCategory::APPLICATION_RUNTIMES:
      return "APPLICATION_RUNTIMES";
    case RepositoryCategory::DATABASES:
      return "DATABASES";
    case RepositoryCategory::AI_ML:
      return "AI_ML";
    case RepositoryCategory::NETWORKING:
      return "NETWORKING";
    case RepositoryCategory::SECURITY:
      return "SECURITY";
    case RepositoryCategory::MONITORING:
      return "MONITORING";
    case RepositoryCategory::CI_CD_TOOLS:
      return "CI_CD_TOOLS";
    case RepositoryCategory::KUBERNETES_EXTENSIONS:
      return "KUBERNETES_EXTENSIONS";
    case RepositoryCategory::WEB_SERVERS:
      return "WEB_SERVERS";
    case RepositoryCategory::STREAMING:
      return "STREAMING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RepositoryCategoryMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
