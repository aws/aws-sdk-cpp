/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/ec2/EC2_EXPORTS.h>
#include <aws/ec2/model/FailoverReadiness.h>
#include <aws/ec2/model/ReplicationDataState.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace EC2 {
namespace Model {

/**
 * <p>The status information related to a Multi-Availability Zone
 * volume.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ec2-2016-11-15/MultiAvailabilityZoneStatusDetails">AWS
 * API Reference</a></p>
 */
class MultiAvailabilityZoneStatusDetails {
 public:
  AWS_EC2_API MultiAvailabilityZoneStatusDetails() = default;
  AWS_EC2_API MultiAvailabilityZoneStatusDetails(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_EC2_API MultiAvailabilityZoneStatusDetails& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_EC2_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_EC2_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The state of data replication between the active and standby replicas of the
   * volume.</p> <p>Valid values:</p> <ul> <li> <p> <code>in-sync</code>: The standby
   * replica maintains the same data as the active replica.</p> </li> <li> <p>
   * <code>catching-up</code>: Replication has resumed and is catching up on data
   * that was written to the active replica while the volume was out-of-sync.</p>
   * </li> <li> <p> <code>out-of-sync</code>: Replication has stopped and the volume
   * was out-of-sync.</p> </li> <li> <p> <code>insufficient-data</code>: There is not
   * enough data to determine the replication data state.</p> </li> </ul>
   */
  inline ReplicationDataState GetReplicationDataState() const { return m_replicationDataState; }
  inline bool ReplicationDataStateHasBeenSet() const { return m_replicationDataStateHasBeenSet; }
  inline void SetReplicationDataState(ReplicationDataState value) {
    m_replicationDataStateHasBeenSet = true;
    m_replicationDataState = value;
  }
  inline MultiAvailabilityZoneStatusDetails& WithReplicationDataState(ReplicationDataState value) {
    SetReplicationDataState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The readiness of the volume to fail over to its standby Availability Zone.
   * Failover readiness reflects both the health of the standby Availability Zone
   * infrastructure and the data replication state. This value is based on the most
   * recent metric view and might not reflect the real-time state. If you need to
   * fail over, call <code>FailoverVolumes</code>, which performs a real-time
   * readiness check.</p> <p>Valid values:</p> <ul> <li> <p> <code>ready</code>: The
   * volume can fail over to its standby Availability Zone.</p> </li> <li> <p>
   * <code>not-ready</code>: The volume cannot fail over at this time.</p> </li> <li>
   * <p> <code>insufficient-data</code>: There is not enough data to determine
   * failover readiness.</p> </li> </ul>
   */
  inline FailoverReadiness GetFailoverReadiness() const { return m_failoverReadiness; }
  inline bool FailoverReadinessHasBeenSet() const { return m_failoverReadinessHasBeenSet; }
  inline void SetFailoverReadiness(FailoverReadiness value) {
    m_failoverReadinessHasBeenSet = true;
    m_failoverReadiness = value;
  }
  inline MultiAvailabilityZoneStatusDetails& WithFailoverReadiness(FailoverReadiness value) {
    SetFailoverReadiness(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When <code>replicationDataState</code> is <code>catching-up</code>, the data
   * that was written to the active replica while the volume was out-of-sync is being
   * replicated to the standby replica. This value is the percentage of that data
   * that has been replicated, from 0 to 100.</p>
   */
  inline int GetCatchupProgress() const { return m_catchupProgress; }
  inline bool CatchupProgressHasBeenSet() const { return m_catchupProgressHasBeenSet; }
  inline void SetCatchupProgress(int value) {
    m_catchupProgressHasBeenSet = true;
    m_catchupProgress = value;
  }
  inline MultiAvailabilityZoneStatusDetails& WithCatchupProgress(int value) {
    SetCatchupProgress(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When <code>replicationDataState</code> is <code>catching-up</code>, the total
   * number of bytes that were written to the active replica while the volume was
   * out-of-sync and must be replicated to the standby replica. This value does not
   * change during the catch-up. Use <code>catchupProgress</code> to monitor how much
   * has been replicated.</p>
   */
  inline long long GetCatchupTotalBytes() const { return m_catchupTotalBytes; }
  inline bool CatchupTotalBytesHasBeenSet() const { return m_catchupTotalBytesHasBeenSet; }
  inline void SetCatchupTotalBytes(long long value) {
    m_catchupTotalBytesHasBeenSet = true;
    m_catchupTotalBytes = value;
  }
  inline MultiAvailabilityZoneStatusDetails& WithCatchupTotalBytes(long long value) {
    SetCatchupTotalBytes(value);
    return *this;
  }
  ///@}
 private:
  ReplicationDataState m_replicationDataState{ReplicationDataState::NOT_SET};

  FailoverReadiness m_failoverReadiness{FailoverReadiness::NOT_SET};

  int m_catchupProgress{0};

  long long m_catchupTotalBytes{0};
  bool m_replicationDataStateHasBeenSet = false;
  bool m_failoverReadinessHasBeenSet = false;
  bool m_catchupProgressHasBeenSet = false;
  bool m_catchupTotalBytesHasBeenSet = false;
};

}  // namespace Model
}  // namespace EC2
}  // namespace Aws
