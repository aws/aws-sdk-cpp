/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/AssetsSyncConfiguration.h>
#include <aws/glue/model/LineageSyncConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {

/**
 * <p>Configures how a federated catalog is kept in sync with its external data
 * source.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/SyncConfiguration">AWS
 * API Reference</a></p>
 */
class SyncConfiguration {
 public:
  AWS_GLUE_API SyncConfiguration() = default;
  AWS_GLUE_API SyncConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API SyncConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the IAM role that Glue assumes to synchronize the federated
   * catalog.</p>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  SyncConfiguration& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for synchronizing assets, such as databases and tables.</p>
   */
  inline const AssetsSyncConfiguration& GetAssetsSyncConfiguration() const { return m_assetsSyncConfiguration; }
  inline bool AssetsSyncConfigurationHasBeenSet() const { return m_assetsSyncConfigurationHasBeenSet; }
  template <typename AssetsSyncConfigurationT = AssetsSyncConfiguration>
  void SetAssetsSyncConfiguration(AssetsSyncConfigurationT&& value) {
    m_assetsSyncConfigurationHasBeenSet = true;
    m_assetsSyncConfiguration = std::forward<AssetsSyncConfigurationT>(value);
  }
  template <typename AssetsSyncConfigurationT = AssetsSyncConfiguration>
  SyncConfiguration& WithAssetsSyncConfiguration(AssetsSyncConfigurationT&& value) {
    SetAssetsSyncConfiguration(std::forward<AssetsSyncConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for synchronizing lineage.</p>
   */
  inline const LineageSyncConfiguration& GetLineageSyncConfiguration() const { return m_lineageSyncConfiguration; }
  inline bool LineageSyncConfigurationHasBeenSet() const { return m_lineageSyncConfigurationHasBeenSet; }
  template <typename LineageSyncConfigurationT = LineageSyncConfiguration>
  void SetLineageSyncConfiguration(LineageSyncConfigurationT&& value) {
    m_lineageSyncConfigurationHasBeenSet = true;
    m_lineageSyncConfiguration = std::forward<LineageSyncConfigurationT>(value);
  }
  template <typename LineageSyncConfigurationT = LineageSyncConfiguration>
  SyncConfiguration& WithLineageSyncConfiguration(LineageSyncConfigurationT&& value) {
    SetLineageSyncConfiguration(std::forward<LineageSyncConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_roleArn;

  AssetsSyncConfiguration m_assetsSyncConfiguration;

  LineageSyncConfiguration m_lineageSyncConfiguration;
  bool m_roleArnHasBeenSet = false;
  bool m_assetsSyncConfigurationHasBeenSet = false;
  bool m_lineageSyncConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
