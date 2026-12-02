/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/elasticmapreduce/EMR_EXPORTS.h>
#include <aws/elasticmapreduce/model/SystemTablesEncryptionConfiguration.h>
#include <aws/elasticmapreduce/model/SystemTablesPlatform.h>
#include <aws/elasticmapreduce/model/SystemTablesSelection.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace EMR {
namespace Model {

/**
 * <p>The system tables configuration to apply to one Amazon EMR
 * platform.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticmapreduce-2009-03-31/SystemTablesConfiguration">AWS
 * API Reference</a></p>
 */
class SystemTablesConfiguration {
 public:
  AWS_EMR_API SystemTablesConfiguration() = default;
  AWS_EMR_API SystemTablesConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API SystemTablesConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The platform that the configuration applies to.</p>
   */
  inline SystemTablesPlatform GetPlatform() const { return m_platform; }
  inline bool PlatformHasBeenSet() const { return m_platformHasBeenSet; }
  inline void SetPlatform(SystemTablesPlatform value) {
    m_platformHasBeenSet = true;
    m_platform = value;
  }
  inline SystemTablesConfiguration& WithPlatform(SystemTablesPlatform value) {
    SetPlatform(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The system tables to enable for the platform.</p>
   */
  inline const SystemTablesSelection& GetSystemTables() const { return m_systemTables; }
  inline bool SystemTablesHasBeenSet() const { return m_systemTablesHasBeenSet; }
  template <typename SystemTablesT = SystemTablesSelection>
  void SetSystemTables(SystemTablesT&& value) {
    m_systemTablesHasBeenSet = true;
    m_systemTables = std::forward<SystemTablesT>(value);
  }
  template <typename SystemTablesT = SystemTablesSelection>
  SystemTablesConfiguration& WithSystemTables(SystemTablesT&& value) {
    SetSystemTables(std::forward<SystemTablesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption of the system tables. Valid only when <code>Mode</code> is
   * <code>ALL</code>. System tables are shared across platforms, so a
   * <code>KmsKeyArn</code> that you specify for any platform applies to every
   * platform that the request enables, and all platforms that specify a key must use
   * the same <code>KmsKeyArn</code>.</p>
   */
  inline const SystemTablesEncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  inline bool EncryptionConfigurationHasBeenSet() const { return m_encryptionConfigurationHasBeenSet; }
  template <typename EncryptionConfigurationT = SystemTablesEncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = SystemTablesEncryptionConfiguration>
  SystemTablesConfiguration& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  SystemTablesPlatform m_platform{SystemTablesPlatform::NOT_SET};

  SystemTablesSelection m_systemTables;

  SystemTablesEncryptionConfiguration m_encryptionConfiguration;
  bool m_platformHasBeenSet = false;
  bool m_systemTablesHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
