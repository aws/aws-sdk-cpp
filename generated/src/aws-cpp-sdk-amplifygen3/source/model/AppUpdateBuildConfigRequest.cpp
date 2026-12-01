/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/AppUpdateBuildConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

AppUpdateBuildConfigRequest::AppUpdateBuildConfigRequest(JsonView jsonValue) { *this = jsonValue; }

AppUpdateBuildConfigRequest& AppUpdateBuildConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("InstallCommand")) {
    m_installCommand = jsonValue.GetString("InstallCommand");
    m_installCommandHasBeenSet = true;
  }
  if (jsonValue.ValueExists("BuildCommand")) {
    m_buildCommand = jsonValue.GetString("BuildCommand");
    m_buildCommandHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RootDirectory")) {
    m_rootDirectory = jsonValue.GetString("RootDirectory");
    m_rootDirectoryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OutputDirectory")) {
    m_outputDirectory = jsonValue.GetString("OutputDirectory");
    m_outputDirectoryHasBeenSet = true;
  }
  return *this;
}

JsonValue AppUpdateBuildConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_installCommandHasBeenSet) {
    payload.WithString("InstallCommand", m_installCommand);
  }

  if (m_buildCommandHasBeenSet) {
    payload.WithString("BuildCommand", m_buildCommand);
  }

  if (m_rootDirectoryHasBeenSet) {
    payload.WithString("RootDirectory", m_rootDirectory);
  }

  if (m_outputDirectoryHasBeenSet) {
    payload.WithString("OutputDirectory", m_outputDirectory);
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
