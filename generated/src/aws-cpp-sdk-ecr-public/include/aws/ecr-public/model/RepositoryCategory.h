/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

namespace Aws {
namespace ECRPublic {
namespace Model {
enum class RepositoryCategory {
  NOT_SET,
  BASE_IMAGES,
  APPLICATION_RUNTIMES,
  DATABASES,
  AI_ML,
  NETWORKING,
  SECURITY,
  MONITORING,
  CI_CD_TOOLS,
  KUBERNETES_EXTENSIONS,
  WEB_SERVERS,
  STREAMING
};

namespace RepositoryCategoryMapper {
AWS_ECRPUBLIC_API RepositoryCategory GetRepositoryCategoryForName(const Aws::String& name);

AWS_ECRPUBLIC_API Aws::String GetNameForRepositoryCategory(RepositoryCategory value);
}  // namespace RepositoryCategoryMapper
}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
