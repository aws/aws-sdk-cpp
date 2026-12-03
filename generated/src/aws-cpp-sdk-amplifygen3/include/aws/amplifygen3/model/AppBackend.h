/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/BackendDatabaseUsage.h>
#include <aws/amplifygen3/model/BackendStatus.h>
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
 * <p>The backend settings for an app, with defaults applied.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppBackend">AWS
 * API Reference</a></p>
 */
class AppBackend {
 public:
  AWS_AMPLIFYGEN3_API AppBackend() = default;
  AWS_AMPLIFYGEN3_API AppBackend(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppBackend& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  AppBackend& WithMigrationsDirectory(MigrationsDirectoryT&& value) {
    SetMigrationsDirectory(std::forward<MigrationsDirectoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the app's backend. The backend is created asynchronously, so
   * wait until the status is READY before you deploy. Absent when the status can't
   * be read. An absent status doesn't indicate a failure.</p>
   */
  inline BackendStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BackendStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AppBackend& WithStatus(BackendStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The usage of the backend's databases. Absent when the usage can't be
   * read.</p>
   */
  inline const BackendDatabaseUsage& GetDatabaseUsage() const { return m_databaseUsage; }
  inline bool DatabaseUsageHasBeenSet() const { return m_databaseUsageHasBeenSet; }
  template <typename DatabaseUsageT = BackendDatabaseUsage>
  void SetDatabaseUsage(DatabaseUsageT&& value) {
    m_databaseUsageHasBeenSet = true;
    m_databaseUsage = std::forward<DatabaseUsageT>(value);
  }
  template <typename DatabaseUsageT = BackendDatabaseUsage>
  AppBackend& WithDatabaseUsage(DatabaseUsageT&& value) {
    SetDatabaseUsage(std::forward<DatabaseUsageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_migrationsDirectory;

  BackendStatus m_status{BackendStatus::NOT_SET};

  BackendDatabaseUsage m_databaseUsage;
  bool m_migrationsDirectoryHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_databaseUsageHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
