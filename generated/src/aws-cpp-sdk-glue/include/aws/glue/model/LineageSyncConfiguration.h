/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/ManagedCrawlerDetails.h>
#include <aws/glue/model/SyncStatus.h>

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
 * <p>Configuration for synchronizing lineage from the external data
 * source.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/LineageSyncConfiguration">AWS
 * API Reference</a></p>
 */
class LineageSyncConfiguration {
 public:
  AWS_GLUE_API LineageSyncConfiguration() = default;
  AWS_GLUE_API LineageSyncConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API LineageSyncConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether lineage synchronization is <code>ENABLED</code> or
   * <code>DISABLED</code>.</p>
   */
  inline SyncStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(SyncStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline LineageSyncConfiguration& WithStatus(SyncStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How often lineage is synchronized, in minutes. The minimum is 1440 (one day)
   * and the maximum is 10080 (seven days).</p>
   */
  inline int GetRefreshIntervalMinutes() const { return m_refreshIntervalMinutes; }
  inline bool RefreshIntervalMinutesHasBeenSet() const { return m_refreshIntervalMinutesHasBeenSet; }
  inline void SetRefreshIntervalMinutes(int value) {
    m_refreshIntervalMinutesHasBeenSet = true;
    m_refreshIntervalMinutes = value;
  }
  inline LineageSyncConfiguration& WithRefreshIntervalMinutes(int value) {
    SetRefreshIntervalMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Details of the managed crawler that performs lineage synchronization.</p>
   */
  inline const ManagedCrawlerDetails& GetManagedCrawlerDetails() const { return m_managedCrawlerDetails; }
  inline bool ManagedCrawlerDetailsHasBeenSet() const { return m_managedCrawlerDetailsHasBeenSet; }
  template <typename ManagedCrawlerDetailsT = ManagedCrawlerDetails>
  void SetManagedCrawlerDetails(ManagedCrawlerDetailsT&& value) {
    m_managedCrawlerDetailsHasBeenSet = true;
    m_managedCrawlerDetails = std::forward<ManagedCrawlerDetailsT>(value);
  }
  template <typename ManagedCrawlerDetailsT = ManagedCrawlerDetails>
  LineageSyncConfiguration& WithManagedCrawlerDetails(ManagedCrawlerDetailsT&& value) {
    SetManagedCrawlerDetails(std::forward<ManagedCrawlerDetailsT>(value));
    return *this;
  }
  ///@}
 private:
  SyncStatus m_status{SyncStatus::NOT_SET};

  int m_refreshIntervalMinutes{0};

  ManagedCrawlerDetails m_managedCrawlerDetails;
  bool m_statusHasBeenSet = false;
  bool m_refreshIntervalMinutesHasBeenSet = false;
  bool m_managedCrawlerDetailsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
