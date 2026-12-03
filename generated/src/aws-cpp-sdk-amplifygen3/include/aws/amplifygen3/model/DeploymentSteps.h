/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/BuildStep.h>
#include <aws/amplifygen3/model/DeployStep.h>
#include <aws/amplifygen3/model/MigrationStep.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The steps of a deployment. A step that doesn't apply to the deployment is
 * absent. For example, a frontend-only app has no migration step. A step that
 * hasn't run has a status of NOT_STARTED.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeploymentSteps">AWS
 * API Reference</a></p>
 */
class DeploymentSteps {
 public:
  AWS_AMPLIFYGEN3_API DeploymentSteps() = default;
  AWS_AMPLIFYGEN3_API DeploymentSteps(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DeploymentSteps& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The build step.</p>
   */
  inline const BuildStep& GetBuild() const { return m_build; }
  inline bool BuildHasBeenSet() const { return m_buildHasBeenSet; }
  template <typename BuildT = BuildStep>
  void SetBuild(BuildT&& value) {
    m_buildHasBeenSet = true;
    m_build = std::forward<BuildT>(value);
  }
  template <typename BuildT = BuildStep>
  DeploymentSteps& WithBuild(BuildT&& value) {
    SetBuild(std::forward<BuildT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database migration step.</p>
   */
  inline const MigrationStep& GetMigration() const { return m_migration; }
  inline bool MigrationHasBeenSet() const { return m_migrationHasBeenSet; }
  template <typename MigrationT = MigrationStep>
  void SetMigration(MigrationT&& value) {
    m_migrationHasBeenSet = true;
    m_migration = std::forward<MigrationT>(value);
  }
  template <typename MigrationT = MigrationStep>
  DeploymentSteps& WithMigration(MigrationT&& value) {
    SetMigration(std::forward<MigrationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The deploy step.</p>
   */
  inline const DeployStep& GetDeploy() const { return m_deploy; }
  inline bool DeployHasBeenSet() const { return m_deployHasBeenSet; }
  template <typename DeployT = DeployStep>
  void SetDeploy(DeployT&& value) {
    m_deployHasBeenSet = true;
    m_deploy = std::forward<DeployT>(value);
  }
  template <typename DeployT = DeployStep>
  DeploymentSteps& WithDeploy(DeployT&& value) {
    SetDeploy(std::forward<DeployT>(value));
    return *this;
  }
  ///@}
 private:
  BuildStep m_build;

  MigrationStep m_migration;

  DeployStep m_deploy;
  bool m_buildHasBeenSet = false;
  bool m_migrationHasBeenSet = false;
  bool m_deployHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
