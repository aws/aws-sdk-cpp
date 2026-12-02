/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseConfigRequest.h>
#include <aws/amplifygen3/model/DatabaseLogConfigRequest.h>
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
 * <p>The backend settings to update for an environment. If you omit a member, that
 * setting is unchanged.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentUpdateBackendRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentUpdateBackendRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentUpdateBackendRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentUpdateBackendRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentUpdateBackendRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The authentication settings for the environment's backend, as a JSON
   * document. If you omit this, the stored settings are unchanged. Specify an empty
   * JSON object ({}) to reset the settings to the defaults.</p>
   */
  inline const Aws::String& GetAuth() const { return m_auth; }
  inline bool AuthHasBeenSet() const { return m_authHasBeenSet; }
  template <typename AuthT = Aws::String>
  void SetAuth(AuthT&& value) {
    m_authHasBeenSet = true;
    m_auth = std::forward<AuthT>(value);
  }
  template <typename AuthT = Aws::String>
  EnvironmentUpdateBackendRequest& WithAuth(AuthT&& value) {
    SetAuth(std::forward<AuthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database settings for the environment. If you omit this, the stored
   * settings are unchanged. If you specify this, it replaces the stored settings, so
   * a member that you omit uses the plan's default. A value above the limit of the
   * account's plan causes the next deployment to fail, not this request, because the
   * plan can change between the two.</p>
   */
  inline const DatabaseConfigRequest& GetDatabase() const { return m_database; }
  inline bool DatabaseHasBeenSet() const { return m_databaseHasBeenSet; }
  template <typename DatabaseT = DatabaseConfigRequest>
  void SetDatabase(DatabaseT&& value) {
    m_databaseHasBeenSet = true;
    m_database = std::forward<DatabaseT>(value);
  }
  template <typename DatabaseT = DatabaseConfigRequest>
  EnvironmentUpdateBackendRequest& WithDatabase(DatabaseT&& value) {
    SetDatabase(std::forward<DatabaseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The delivery settings for the environment's database logs. If you omit this,
   * the stored settings are unchanged. You can specify this only when the app has a
   * backend, unless the request only turns off delivery destinations.</p>
   */
  inline const DatabaseLogConfigRequest& GetDatabaseLogConfig() const { return m_databaseLogConfig; }
  inline bool DatabaseLogConfigHasBeenSet() const { return m_databaseLogConfigHasBeenSet; }
  template <typename DatabaseLogConfigT = DatabaseLogConfigRequest>
  void SetDatabaseLogConfig(DatabaseLogConfigT&& value) {
    m_databaseLogConfigHasBeenSet = true;
    m_databaseLogConfig = std::forward<DatabaseLogConfigT>(value);
  }
  template <typename DatabaseLogConfigT = DatabaseLogConfigRequest>
  EnvironmentUpdateBackendRequest& WithDatabaseLogConfig(DatabaseLogConfigT&& value) {
    SetDatabaseLogConfig(std::forward<DatabaseLogConfigT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_auth;

  DatabaseConfigRequest m_database;

  DatabaseLogConfigRequest m_databaseLogConfig;
  bool m_authHasBeenSet = false;
  bool m_databaseHasBeenSet = false;
  bool m_databaseLogConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
