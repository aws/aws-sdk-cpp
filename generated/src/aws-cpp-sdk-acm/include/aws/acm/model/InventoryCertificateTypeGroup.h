/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryAggregateGroup.h>
#include <aws/acm/model/InventoryCertificateType.h>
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
 * <p>The HIGHEST_FINDING_SEVERITY groups of one certificate type. They are ranked
 * like the aggregate's own groups. Groups with a count of 0 are omitted, and the
 * rest are ordered by Count, descending, and then by Value, ascending. The
 * NOT_EVALUATED group counts this type's certificates whose findings have not been
 * evaluated yet. This is CertificateCount minus the type's evaluated groups, so
 * the groups sum to CertificateCount.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryCertificateTypeGroup">AWS
 * API Reference</a></p>
 */
class InventoryCertificateTypeGroup {
 public:
  AWS_ACM_API InventoryCertificateTypeGroup() = default;
  AWS_ACM_API InventoryCertificateTypeGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryCertificateTypeGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The certificate type these groups count.</p>
   */
  inline InventoryCertificateType GetCertificateType() const { return m_certificateType; }
  inline bool CertificateTypeHasBeenSet() const { return m_certificateTypeHasBeenSet; }
  inline void SetCertificateType(InventoryCertificateType value) {
    m_certificateTypeHasBeenSet = true;
    m_certificateType = value;
  }
  inline InventoryCertificateTypeGroup& WithCertificateType(InventoryCertificateType value) {
    SetCertificateType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of certificates of this type in the organization's inventory,
   * evaluated or not. It comes from the same precomputed counts as
   * GetInventoryInsightsOutput.CertificateCount.</p>
   */
  inline long long GetCertificateCount() const { return m_certificateCount; }
  inline bool CertificateCountHasBeenSet() const { return m_certificateCountHasBeenSet; }
  inline void SetCertificateCount(long long value) {
    m_certificateCountHasBeenSet = true;
    m_certificateCount = value;
  }
  inline InventoryCertificateTypeGroup& WithCertificateCount(long long value) {
    SetCertificateCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The severity groups of this certificate type, with the
   * CertificateHealthSeverity value as each group's Value.</p>
   */
  inline const Aws::Vector<InventoryAggregateGroup>& GetGroups() const { return m_groups; }
  inline bool GroupsHasBeenSet() const { return m_groupsHasBeenSet; }
  template <typename GroupsT = Aws::Vector<InventoryAggregateGroup>>
  void SetGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups = std::forward<GroupsT>(value);
  }
  template <typename GroupsT = Aws::Vector<InventoryAggregateGroup>>
  InventoryCertificateTypeGroup& WithGroups(GroupsT&& value) {
    SetGroups(std::forward<GroupsT>(value));
    return *this;
  }
  template <typename GroupsT = InventoryAggregateGroup>
  InventoryCertificateTypeGroup& AddGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups.emplace_back(std::forward<GroupsT>(value));
    return *this;
  }
  ///@}
 private:
  InventoryCertificateType m_certificateType{InventoryCertificateType::NOT_SET};

  long long m_certificateCount{0};

  Aws::Vector<InventoryAggregateGroup> m_groups;
  bool m_certificateTypeHasBeenSet = false;
  bool m_certificateCountHasBeenSet = false;
  bool m_groupsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
