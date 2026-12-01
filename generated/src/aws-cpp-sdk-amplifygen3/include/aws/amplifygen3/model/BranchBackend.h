/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/BranchDatabaseConfiguration.h>
#include <aws/amplifygen3/model/BranchDatabaseConnection.h>
#include <aws/amplifygen3/model/BranchDatabaseUsage.h>
#include <aws/amplifygen3/model/BranchStatus.h>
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
 * <p>The backend of a branch. Every member except Url is read from the backend
 * each time you call GetBranch. If the backend can't be read, GetBranch fails with
 * a ThrottlingException when the request is throttled, or with a server error
 * otherwise.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/BranchBackend">AWS
 * API Reference</a></p>
 */
class BranchBackend {
 public:
  AWS_AMPLIFYGEN3_API BranchBackend() = default;
  AWS_AMPLIFYGEN3_API BranchBackend(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API BranchBackend& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The URL of the branch's backend.</p>
   */
  inline const Aws::String& GetUrl() const { return m_url; }
  inline bool UrlHasBeenSet() const { return m_urlHasBeenSet; }
  template <typename UrlT = Aws::String>
  void SetUrl(UrlT&& value) {
    m_urlHasBeenSet = true;
    m_url = std::forward<UrlT>(value);
  }
  template <typename UrlT = Aws::String>
  BranchBackend& WithUrl(UrlT&& value) {
    SetUrl(std::forward<UrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle status of the branch. Absent only when the status isn't one
   * that this API recognizes.</p>
   */
  inline BranchStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BranchStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline BranchBackend& WithStatus(BranchStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database settings that are in effect on the branch's database cluster.
   * These are the settings that the most recent deployment applied, or the cluster's
   * defaults if no deployment has set any. A deployment that changes them completes
   * only after they are applied. They can differ from the environment's
   * Backend.Database settings, which take effect at the next deployment. Absent
   * before the branch has its own database cluster.</p>
   */
  inline const BranchDatabaseConfiguration& GetDatabaseConfig() const { return m_databaseConfig; }
  inline bool DatabaseConfigHasBeenSet() const { return m_databaseConfigHasBeenSet; }
  template <typename DatabaseConfigT = BranchDatabaseConfiguration>
  void SetDatabaseConfig(DatabaseConfigT&& value) {
    m_databaseConfigHasBeenSet = true;
    m_databaseConfig = std::forward<DatabaseConfigT>(value);
  }
  template <typename DatabaseConfigT = BranchDatabaseConfiguration>
  BranchBackend& WithDatabaseConfig(DatabaseConfigT&& value) {
    SetDatabaseConfig(std::forward<DatabaseConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authentication settings of the branch's live deployment, as a JSON
   * document. These can differ from the environment's Backend.Auth settings, which
   * take effect at the next deployment. Absent when the live deployment's
   * configuration has no authentication settings, or when no deployment with backend
   * settings has gone live.</p>
   */
  inline const Aws::String& GetAuth() const { return m_auth; }
  inline bool AuthHasBeenSet() const { return m_authHasBeenSet; }
  template <typename AuthT = Aws::String>
  void SetAuth(AuthT&& value) {
    m_authHasBeenSet = true;
    m_auth = std::forward<AuthT>(value);
  }
  template <typename AuthT = Aws::String>
  BranchBackend& WithAuth(AuthT&& value) {
    SetAuth(std::forward<AuthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The latest usage sample of the branch's database. Absent before the first
   * sample, or for a branch that was created by RestoreBranch.</p>
   */
  inline const BranchDatabaseUsage& GetDatabaseUsage() const { return m_databaseUsage; }
  inline bool DatabaseUsageHasBeenSet() const { return m_databaseUsageHasBeenSet; }
  template <typename DatabaseUsageT = BranchDatabaseUsage>
  void SetDatabaseUsage(DatabaseUsageT&& value) {
    m_databaseUsageHasBeenSet = true;
    m_databaseUsage = std::forward<DatabaseUsageT>(value);
  }
  template <typename DatabaseUsageT = BranchDatabaseUsage>
  BranchBackend& WithDatabaseUsage(DatabaseUsageT&& value) {
    SetDatabaseUsage(std::forward<DatabaseUsageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection details for the branch's database. Absent when connections
   * aren't available for the branch, or before the branch has a database.</p>
   */
  inline const BranchDatabaseConnection& GetDatabaseConnection() const { return m_databaseConnection; }
  inline bool DatabaseConnectionHasBeenSet() const { return m_databaseConnectionHasBeenSet; }
  template <typename DatabaseConnectionT = BranchDatabaseConnection>
  void SetDatabaseConnection(DatabaseConnectionT&& value) {
    m_databaseConnectionHasBeenSet = true;
    m_databaseConnection = std::forward<DatabaseConnectionT>(value);
  }
  template <typename DatabaseConnectionT = BranchDatabaseConnection>
  BranchBackend& WithDatabaseConnection(DatabaseConnectionT&& value) {
    SetDatabaseConnection(std::forward<DatabaseConnectionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_url;

  BranchStatus m_status{BranchStatus::NOT_SET};

  BranchDatabaseConfiguration m_databaseConfig;

  Aws::String m_auth;

  BranchDatabaseUsage m_databaseUsage;

  BranchDatabaseConnection m_databaseConnection;
  bool m_urlHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_databaseConfigHasBeenSet = false;
  bool m_authHasBeenSet = false;
  bool m_databaseUsageHasBeenSet = false;
  bool m_databaseConnectionHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
