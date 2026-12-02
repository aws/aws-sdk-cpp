/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseConfig.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The backend settings that a deployment captured when it was
 * created.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DeploymentBackend">AWS
 * API Reference</a></p>
 */
class DeploymentBackend {
 public:
  AWS_AMPLIFYGEN3_API DeploymentBackend() = default;
  AWS_AMPLIFYGEN3_API DeploymentBackend(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DeploymentBackend& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The directory that contains the migration files, relative to the root of the
   * source.</p>
   */
  inline const Aws::String& GetMigrationsDirectory() const { return m_migrationsDirectory; }
  inline bool MigrationsDirectoryHasBeenSet() const { return m_migrationsDirectoryHasBeenSet; }
  template <typename MigrationsDirectoryT = Aws::String>
  void SetMigrationsDirectory(MigrationsDirectoryT&& value) {
    m_migrationsDirectoryHasBeenSet = true;
    m_migrationsDirectory = std::forward<MigrationsDirectoryT>(value);
  }
  template <typename MigrationsDirectoryT = Aws::String>
  DeploymentBackend& WithMigrationsDirectory(MigrationsDirectoryT&& value) {
    SetMigrationsDirectory(std::forward<MigrationsDirectoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authentication settings that the deployment sent to its branch, as a JSON
   * document, whether or not the deployment succeeded.</p>
   */
  inline const Aws::String& GetAuth() const { return m_auth; }
  inline bool AuthHasBeenSet() const { return m_authHasBeenSet; }
  template <typename AuthT = Aws::String>
  void SetAuth(AuthT&& value) {
    m_authHasBeenSet = true;
    m_auth = std::forward<AuthT>(value);
  }
  template <typename AuthT = Aws::String>
  DeploymentBackend& WithAuth(AuthT&& value) {
    SetAuth(std::forward<AuthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database settings that the deployment sent to its branch, whether or not
   * the deployment succeeded.</p>
   */
  inline const DatabaseConfig& GetDatabase() const { return m_database; }
  inline bool DatabaseHasBeenSet() const { return m_databaseHasBeenSet; }
  template <typename DatabaseT = DatabaseConfig>
  void SetDatabase(DatabaseT&& value) {
    m_databaseHasBeenSet = true;
    m_database = std::forward<DatabaseT>(value);
  }
  template <typename DatabaseT = DatabaseConfig>
  DeploymentBackend& WithDatabase(DatabaseT&& value) {
    SetDatabase(std::forward<DatabaseT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_migrationsDirectory;

  Aws::String m_auth;

  DatabaseConfig m_database;
  bool m_migrationsDirectoryHasBeenSet = false;
  bool m_authHasBeenSet = false;
  bool m_databaseHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
