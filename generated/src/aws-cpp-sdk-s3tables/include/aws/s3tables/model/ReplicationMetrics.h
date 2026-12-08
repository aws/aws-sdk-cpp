/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/ReplicationMetricsStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace S3Tables {
namespace Model {

/**
 * <p>Specifies the replication metrics configuration for a destination. For more
 * information, see <a
 * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/s3-tables-replication-metrics.html">Using
 * S3 Tables replication metrics</a> in the <i>Amazon Simple Storage Service User
 * Guide</i>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/s3tables-2018-05-10/ReplicationMetrics">AWS
 * API Reference</a></p>
 */
class ReplicationMetrics {
 public:
  AWS_S3TABLES_API ReplicationMetrics() = default;
  AWS_S3TABLES_API ReplicationMetrics(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API ReplicationMetrics& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_S3TABLES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The status of the replication metrics configuration. Valid values:</p> <ul>
   * <li> <p> <code>enabled</code> – S3 Tables publishes replication metrics for the
   * destination.</p> </li> <li> <p> <code>disabled</code> – S3 Tables doesn't
   * publish replication metrics for the destination.</p> </li> </ul>
   */
  inline ReplicationMetricsStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ReplicationMetricsStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ReplicationMetrics& WithStatus(ReplicationMetricsStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  ReplicationMetricsStatus m_status{ReplicationMetricsStatus::NOT_SET};
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
