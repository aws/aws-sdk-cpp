/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DatabaseLogConfig.h>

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
 * <p>Summary information about the backend settings for an
 * environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentBackendSummary">AWS
 * API Reference</a></p>
 */
class EnvironmentBackendSummary {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentBackendSummary() = default;
  AWS_AMPLIFYGEN3_API EnvironmentBackendSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentBackendSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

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
  EnvironmentBackendSummary& WithDatabaseLogConfig(DatabaseLogConfigT&& value) {
    SetDatabaseLogConfig(std::forward<DatabaseLogConfigT>(value));
    return *this;
  }
  ///@}
 private:
  DatabaseLogConfig m_databaseLogConfig;
  bool m_databaseLogConfigHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
