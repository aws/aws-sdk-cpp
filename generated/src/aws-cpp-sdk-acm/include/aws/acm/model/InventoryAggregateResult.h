/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryAggregate.h>
#include <aws/acm/model/InventoryAggregateGroup.h>
#include <aws/acm/model/InventoryAggregateStatus.h>
#include <aws/acm/model/InventoryCertificateTypeGroup.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>One requested aggregate and its groups.</p> <p>EXPIRY_WINDOW always returns
 * its six fixed groups, including groups with a count of 0. They are ordered from
 * expired to 91 or more days.</p> <p>ISSUANCE_TYPE, REGION, IN_USE, KEY_ALGORITHM,
 * and HIGHEST_FINDING_SEVERITY are ranked aggregates. A ranked aggregate omits
 * groups with a count of 0. It orders groups by Count, descending, and then by
 * Value, ascending. It returns at most 100 groups, and OtherCount carries the
 * remainder.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryAggregateResult">AWS
 * API Reference</a></p>
 */
class InventoryAggregateResult {
 public:
  AWS_ACM_API InventoryAggregateResult() = default;
  AWS_ACM_API InventoryAggregateResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryAggregateResult& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The aggregate this result reports.</p>
   */
  inline InventoryAggregate GetAggregate() const { return m_aggregate; }
  inline bool AggregateHasBeenSet() const { return m_aggregateHasBeenSet; }
  inline void SetAggregate(InventoryAggregate value) {
    m_aggregateHasBeenSet = true;
    m_aggregate = value;
  }
  inline InventoryAggregateResult& WithAggregate(InventoryAggregate value) {
    SetAggregate(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>COMPLETE results include Groups; FAILED results omit them.</p>
   */
  inline InventoryAggregateStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(InventoryAggregateStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline InventoryAggregateResult& WithStatus(InventoryAggregateStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When this aggregate's counts were last recomputed, in UTC. EXPIRY_WINDOW
   * measures days remaining from this time. Absent when Status is FAILED, or when
   * the organization's counts have not been computed yet.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  InventoryAggregateResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present only when Status is COMPLETE. Can be empty for a ranked
   * aggregate.</p>
   */
  inline const Aws::Vector<InventoryAggregateGroup>& GetGroups() const { return m_groups; }
  inline bool GroupsHasBeenSet() const { return m_groupsHasBeenSet; }
  template <typename GroupsT = Aws::Vector<InventoryAggregateGroup>>
  void SetGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups = std::forward<GroupsT>(value);
  }
  template <typename GroupsT = Aws::Vector<InventoryAggregateGroup>>
  InventoryAggregateResult& WithGroups(GroupsT&& value) {
    SetGroups(std::forward<GroupsT>(value));
    return *this;
  }
  template <typename GroupsT = InventoryAggregateGroup>
  InventoryAggregateResult& AddGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups.emplace_back(std::forward<GroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total count of certificates in ranked groups beyond the 100 returned.
   * Absent when every group was returned.</p>
   */
  inline long long GetOtherCount() const { return m_otherCount; }
  inline bool OtherCountHasBeenSet() const { return m_otherCountHasBeenSet; }
  inline void SetOtherCount(long long value) {
    m_otherCountHasBeenSet = true;
    m_otherCount = value;
  }
  inline InventoryAggregateResult& WithOtherCount(long long value) {
    SetOtherCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The severity groups of each certificate type. Present only on a COMPLETE
   * HIGHEST_FINDING_SEVERITY result requested with GroupBy CERTIFICATE_TYPE. Groups
   * still holds the severity groups of all certificate types. A certificate type
   * with no certificates is omitted. The rest are ordered alphabetically by
   * CertificateType value.</p>
   */
  inline const Aws::Vector<InventoryCertificateTypeGroup>& GetCertificateTypeGroups() const { return m_certificateTypeGroups; }
  inline bool CertificateTypeGroupsHasBeenSet() const { return m_certificateTypeGroupsHasBeenSet; }
  template <typename CertificateTypeGroupsT = Aws::Vector<InventoryCertificateTypeGroup>>
  void SetCertificateTypeGroups(CertificateTypeGroupsT&& value) {
    m_certificateTypeGroupsHasBeenSet = true;
    m_certificateTypeGroups = std::forward<CertificateTypeGroupsT>(value);
  }
  template <typename CertificateTypeGroupsT = Aws::Vector<InventoryCertificateTypeGroup>>
  InventoryAggregateResult& WithCertificateTypeGroups(CertificateTypeGroupsT&& value) {
    SetCertificateTypeGroups(std::forward<CertificateTypeGroupsT>(value));
    return *this;
  }
  template <typename CertificateTypeGroupsT = InventoryCertificateTypeGroup>
  InventoryAggregateResult& AddCertificateTypeGroups(CertificateTypeGroupsT&& value) {
    m_certificateTypeGroupsHasBeenSet = true;
    m_certificateTypeGroups.emplace_back(std::forward<CertificateTypeGroupsT>(value));
    return *this;
  }
  ///@}
 private:
  InventoryAggregate m_aggregate{InventoryAggregate::NOT_SET};

  InventoryAggregateStatus m_status{InventoryAggregateStatus::NOT_SET};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Vector<InventoryAggregateGroup> m_groups;

  long long m_otherCount{0};

  Aws::Vector<InventoryCertificateTypeGroup> m_certificateTypeGroups;
  bool m_aggregateHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_groupsHasBeenSet = false;
  bool m_otherCountHasBeenSet = false;
  bool m_certificateTypeGroupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
