/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/elasticmapreduce/EMR_EXPORTS.h>
#include <aws/elasticmapreduce/model/SystemTable.h>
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
 * <p>The current system tables configuration of one Amazon EMR platform, with the
 * status of each system table.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticmapreduce-2009-03-31/SystemTablesConfigurationSummary">AWS
 * API Reference</a></p>
 */
class SystemTablesConfigurationSummary {
 public:
  AWS_EMR_API SystemTablesConfigurationSummary() = default;
  AWS_EMR_API SystemTablesConfigurationSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API SystemTablesConfigurationSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  inline SystemTablesConfigurationSummary& WithPlatform(SystemTablesPlatform value) {
    SetPlatform(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The system tables that are enabled for the platform. <code>Mode</code> is
   * <code>ALL</code> when the platform's tables are enabled and <code>NONE</code>
   * otherwise.</p>
   */
  inline const SystemTablesSelection& GetSystemTables() const { return m_systemTables; }
  inline bool SystemTablesHasBeenSet() const { return m_systemTablesHasBeenSet; }
  template <typename SystemTablesT = SystemTablesSelection>
  void SetSystemTables(SystemTablesT&& value) {
    m_systemTablesHasBeenSet = true;
    m_systemTables = std::forward<SystemTablesT>(value);
  }
  template <typename SystemTablesT = SystemTablesSelection>
  SystemTablesConfigurationSummary& WithSystemTables(SystemTablesT&& value) {
    SetSystemTables(std::forward<SystemTablesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The encryption of the system tables. Present only when the tables are
   * encrypted with a customer managed KMS key.</p>
   */
  inline const SystemTablesEncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  inline bool EncryptionConfigurationHasBeenSet() const { return m_encryptionConfigurationHasBeenSet; }
  template <typename EncryptionConfigurationT = SystemTablesEncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = SystemTablesEncryptionConfiguration>
  SystemTablesConfigurationSummary& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of each system table type for the platform, including table types
   * that the platform doesn't enable.</p>
   */
  inline const Aws::Vector<SystemTable>& GetTables() const { return m_tables; }
  inline bool TablesHasBeenSet() const { return m_tablesHasBeenSet; }
  template <typename TablesT = Aws::Vector<SystemTable>>
  void SetTables(TablesT&& value) {
    m_tablesHasBeenSet = true;
    m_tables = std::forward<TablesT>(value);
  }
  template <typename TablesT = Aws::Vector<SystemTable>>
  SystemTablesConfigurationSummary& WithTables(TablesT&& value) {
    SetTables(std::forward<TablesT>(value));
    return *this;
  }
  template <typename TablesT = SystemTable>
  SystemTablesConfigurationSummary& AddTables(TablesT&& value) {
    m_tablesHasBeenSet = true;
    m_tables.emplace_back(std::forward<TablesT>(value));
    return *this;
  }
  ///@}
 private:
  SystemTablesPlatform m_platform{SystemTablesPlatform::NOT_SET};

  SystemTablesSelection m_systemTables;

  SystemTablesEncryptionConfiguration m_encryptionConfiguration;

  Aws::Vector<SystemTable> m_tables;
  bool m_platformHasBeenSet = false;
  bool m_systemTablesHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
  bool m_tablesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
