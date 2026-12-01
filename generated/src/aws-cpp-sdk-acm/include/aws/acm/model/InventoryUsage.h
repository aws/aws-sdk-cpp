/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/AgentUsageDetail.h>
#include <aws/acm/model/UsageTarget.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>One place where a certificate was observed in use. This is a record of what
 * was observed, not an AWS resource.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryUsage">AWS
 * API Reference</a></p>
 */
class InventoryUsage {
 public:
  AWS_ACM_API InventoryUsage() = default;
  AWS_ACM_API InventoryUsage(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryUsage& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the certificate in use.</p>
   */
  inline const Aws::String& GetCertificateIdentifier() const { return m_certificateIdentifier; }
  inline bool CertificateIdentifierHasBeenSet() const { return m_certificateIdentifierHasBeenSet; }
  template <typename CertificateIdentifierT = Aws::String>
  void SetCertificateIdentifier(CertificateIdentifierT&& value) {
    m_certificateIdentifierHasBeenSet = true;
    m_certificateIdentifier = std::forward<CertificateIdentifierT>(value);
  }
  template <typename CertificateIdentifierT = Aws::String>
  InventoryUsage& WithCertificateIdentifier(CertificateIdentifierT&& value) {
    SetCertificateIdentifier(std::forward<CertificateIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the certificate is used.</p>
   */
  inline const UsageTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = UsageTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = UsageTarget>
  InventoryUsage& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the certificate was last observed at the target, to the second.</p>
   */
  inline const Aws::Utils::DateTime& GetLastObservedAt() const { return m_lastObservedAt; }
  inline bool LastObservedAtHasBeenSet() const { return m_lastObservedAtHasBeenSet; }
  template <typename LastObservedAtT = Aws::Utils::DateTime>
  void SetLastObservedAt(LastObservedAtT&& value) {
    m_lastObservedAtHasBeenSet = true;
    m_lastObservedAt = std::forward<LastObservedAtT>(value);
  }
  template <typename LastObservedAtT = Aws::Utils::DateTime>
  InventoryUsage& WithLastObservedAt(LastObservedAtT&& value) {
    SetLastObservedAt(std::forward<LastObservedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account that holds the target. Absent when it is not known.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  InventoryUsage& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Region of the target. Absent for a global resource, such as an Amazon
   * CloudFront distribution, and when it is not known.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  InventoryUsage& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Detail about a usage that a provider reported. Absent for a usage that AWS
   * Certificate Manager (ACM) reports.</p>
   */
  inline const AgentUsageDetail& GetAgentReported() const { return m_agentReported; }
  inline bool AgentReportedHasBeenSet() const { return m_agentReportedHasBeenSet; }
  template <typename AgentReportedT = AgentUsageDetail>
  void SetAgentReported(AgentReportedT&& value) {
    m_agentReportedHasBeenSet = true;
    m_agentReported = std::forward<AgentReportedT>(value);
  }
  template <typename AgentReportedT = AgentUsageDetail>
  InventoryUsage& WithAgentReported(AgentReportedT&& value) {
    SetAgentReported(std::forward<AgentReportedT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_certificateIdentifier;

  UsageTarget m_target;

  Aws::Utils::DateTime m_lastObservedAt{};

  Aws::String m_accountId;

  Aws::String m_region;

  AgentUsageDetail m_agentReported;
  bool m_certificateIdentifierHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_lastObservedAtHasBeenSet = false;
  bool m_accountIdHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_agentReportedHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
