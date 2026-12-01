/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseConfig.h>
#include <aws/amplifygen3/model/DatabaseLogConfig.h>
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
 * <p>The backend settings for an environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentBackend">AWS
 * API Reference</a></p>
 */
class EnvironmentBackend {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentBackend() = default;
  AWS_AMPLIFYGEN3_API EnvironmentBackend(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentBackend& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The authentication settings for the environment's backend, as a JSON
   * document, from the most recent successful CreateEnvironment or UpdateEnvironment
   * request. The settings take effect at the next deployment.</p>
   */
  inline const Aws::String& GetAuth() const { return m_auth; }
  inline bool AuthHasBeenSet() const { return m_authHasBeenSet; }
  template <typename AuthT = Aws::String>
  void SetAuth(AuthT&& value) {
    m_authHasBeenSet = true;
    m_auth = std::forward<AuthT>(value);
  }
  template <typename AuthT = Aws::String>
  EnvironmentBackend& WithAuth(AuthT&& value) {
    SetAuth(std::forward<AuthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database settings for the environment, from the most recent successful
   * CreateEnvironment or UpdateEnvironment request. The settings take effect at the
   * next deployment.</p>
   */
  inline const DatabaseConfig& GetDatabase() const { return m_database; }
  inline bool DatabaseHasBeenSet() const { return m_databaseHasBeenSet; }
  template <typename DatabaseT = DatabaseConfig>
  void SetDatabase(DatabaseT&& value) {
    m_databaseHasBeenSet = true;
    m_database = std::forward<DatabaseT>(value);
  }
  template <typename DatabaseT = DatabaseConfig>
  EnvironmentBackend& WithDatabase(DatabaseT&& value) {
    SetDatabase(std::forward<DatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The delivery settings for the environment's database logs.</p>
   */
  inline const DatabaseLogConfig& GetDatabaseLogConfig() const { return m_databaseLogConfig; }
  inline bool DatabaseLogConfigHasBeenSet() const { return m_databaseLogConfigHasBeenSet; }
  template <typename DatabaseLogConfigT = DatabaseLogConfig>
  void SetDatabaseLogConfig(DatabaseLogConfigT&& value) {
    m_databaseLogConfigHasBeenSet = true;
    m_databaseLogConfig = std::forward<DatabaseLogConfigT>(value);
  }
  template <typename DatabaseLogConfigT = DatabaseLogConfig>
  EnvironmentBackend& WithDatabaseLogConfig(DatabaseLogConfigT&& value) {
    SetDatabaseLogConfig(std::forward<DatabaseLogConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_auth;

  DatabaseConfig m_database;

  DatabaseLogConfig m_databaseLogConfig;
  bool m_authHasBeenSet = false;
  bool m_databaseHasBeenSet = false;
  bool m_databaseLogConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
