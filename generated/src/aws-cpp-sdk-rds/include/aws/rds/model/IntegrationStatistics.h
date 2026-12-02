/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/rds/RDS_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace RDS {
namespace Model {

/**
 * <p>Statistics for an integration with an Amazon S3 Tables target, such as
 * replication lag and table counts. The service returns them only when you
 * describe a single integration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/rds-2014-10-31/IntegrationStatistics">AWS
 * API Reference</a></p>
 */
class IntegrationStatistics {
 public:
  AWS_RDS_API IntegrationStatistics() = default;
  AWS_RDS_API IntegrationStatistics(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_RDS_API IntegrationStatistics& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_RDS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_RDS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The replication lag, in milliseconds, between the source and the Amazon S3
   * Tables target.</p>
   */
  inline long long GetReplicationLagMilliseconds() const { return m_replicationLagMilliseconds; }
  inline bool ReplicationLagMillisecondsHasBeenSet() const { return m_replicationLagMillisecondsHasBeenSet; }
  inline void SetReplicationLagMilliseconds(long long value) {
    m_replicationLagMillisecondsHasBeenSet = true;
    m_replicationLagMilliseconds = value;
  }
  inline IntegrationStatistics& WithReplicationLagMilliseconds(long long value) {
    SetReplicationLagMilliseconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of tables that the integration is currently replicating.</p>
   */
  inline long long GetTablesReplicating() const { return m_tablesReplicating; }
  inline bool TablesReplicatingHasBeenSet() const { return m_tablesReplicatingHasBeenSet; }
  inline void SetTablesReplicating(long long value) {
    m_tablesReplicatingHasBeenSet = true;
    m_tablesReplicating = value;
  }
  inline IntegrationStatistics& WithTablesReplicating(long long value) {
    SetTablesReplicating(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of tables that are in an error state.</p>
   */
  inline long long GetTablesErrored() const { return m_tablesErrored; }
  inline bool TablesErroredHasBeenSet() const { return m_tablesErroredHasBeenSet; }
  inline void SetTablesErrored(long long value) {
    m_tablesErroredHasBeenSet = true;
    m_tablesErrored = value;
  }
  inline IntegrationStatistics& WithTablesErrored(long long value) {
    SetTablesErrored(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of tables that the integration has dropped from replication.</p>
   */
  inline long long GetTablesDropped() const { return m_tablesDropped; }
  inline bool TablesDroppedHasBeenSet() const { return m_tablesDroppedHasBeenSet; }
  inline void SetTablesDropped(long long value) {
    m_tablesDroppedHasBeenSet = true;
    m_tablesDropped = value;
  }
  inline IntegrationStatistics& WithTablesDropped(long long value) {
    SetTablesDropped(value);
    return *this;
  }
  ///@}
 private:
  long long m_replicationLagMilliseconds{0};

  long long m_tablesReplicating{0};

  long long m_tablesErrored{0};

  long long m_tablesDropped{0};
  bool m_replicationLagMillisecondsHasBeenSet = false;
  bool m_tablesReplicatingHasBeenSet = false;
  bool m_tablesErroredHasBeenSet = false;
  bool m_tablesDroppedHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
