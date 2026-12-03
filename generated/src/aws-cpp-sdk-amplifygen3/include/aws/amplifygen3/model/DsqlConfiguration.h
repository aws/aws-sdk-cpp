/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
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
 * <p>The configuration for an Amazon Aurora DSQL integration
 * resource.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DsqlConfiguration">AWS
 * API Reference</a></p>
 */
class DsqlConfiguration {
 public:
  AWS_AMPLIFYGEN3_API DsqlConfiguration() = default;
  AWS_AMPLIFYGEN3_API DsqlConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DsqlConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the Amazon Aurora DSQL cluster.</p>
   */
  inline const Aws::String& GetClusterArn() const { return m_clusterArn; }
  inline bool ClusterArnHasBeenSet() const { return m_clusterArnHasBeenSet; }
  template <typename ClusterArnT = Aws::String>
  void SetClusterArn(ClusterArnT&& value) {
    m_clusterArnHasBeenSet = true;
    m_clusterArn = std::forward<ClusterArnT>(value);
  }
  template <typename ClusterArnT = Aws::String>
  DsqlConfiguration& WithClusterArn(ClusterArnT&& value) {
    SetClusterArn(std::forward<ClusterArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The database user to connect as.</p>
   */
  inline const Aws::String& GetDatabaseUser() const { return m_databaseUser; }
  inline bool DatabaseUserHasBeenSet() const { return m_databaseUserHasBeenSet; }
  template <typename DatabaseUserT = Aws::String>
  void SetDatabaseUser(DatabaseUserT&& value) {
    m_databaseUserHasBeenSet = true;
    m_databaseUser = std::forward<DatabaseUserT>(value);
  }
  template <typename DatabaseUserT = Aws::String>
  DsqlConfiguration& WithDatabaseUser(DatabaseUserT&& value) {
    SetDatabaseUser(std::forward<DatabaseUserT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clusterArn;

  Aws::String m_databaseUser;
  bool m_clusterArnHasBeenSet = false;
  bool m_databaseUserHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
