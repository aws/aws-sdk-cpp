/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseConfigRequest.h>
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
 * <p>The backend settings to apply to an environment when you create it. You can
 * specify these only when the app has a backend.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentBackendConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentBackendConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentBackendConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentBackendConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentBackendConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The authentication settings for the environment's backend, as a JSON
   * document. A secret value must be a reference to a BACKEND-scoped environment
   * variable, in the form ${env:NAME}. If you omit this, the default settings are
   * used.</p>
   */
  inline const Aws::String& GetAuth() const { return m_auth; }
  inline bool AuthHasBeenSet() const { return m_authHasBeenSet; }
  template <typename AuthT = Aws::String>
  void SetAuth(AuthT&& value) {
    m_authHasBeenSet = true;
    m_auth = std::forward<AuthT>(value);
  }
  template <typename AuthT = Aws::String>
  EnvironmentBackendConfigRequest& WithAuth(AuthT&& value) {
    SetAuth(std::forward<AuthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database settings for the environment. If you omit this, the plan's
   * defaults are used. A value above the limit of the account's plan causes the next
   * deployment to fail, not this request, because the plan can change between the
   * two.</p>
   */
  inline const DatabaseConfigRequest& GetDatabase() const { return m_database; }
  inline bool DatabaseHasBeenSet() const { return m_databaseHasBeenSet; }
  template <typename DatabaseT = DatabaseConfigRequest>
  void SetDatabase(DatabaseT&& value) {
    m_databaseHasBeenSet = true;
    m_database = std::forward<DatabaseT>(value);
  }
  template <typename DatabaseT = DatabaseConfigRequest>
  EnvironmentBackendConfigRequest& WithDatabase(DatabaseT&& value) {
    SetDatabase(std::forward<DatabaseT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_auth;

  DatabaseConfigRequest m_database;
  bool m_authHasBeenSet = false;
  bool m_databaseHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
