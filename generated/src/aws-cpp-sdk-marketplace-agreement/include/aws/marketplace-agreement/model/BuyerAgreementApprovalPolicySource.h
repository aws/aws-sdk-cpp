/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>
#include <aws/marketplace-agreement/model/BuyerAgreementApprovalPolicyRule.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace AgreementService {
namespace Model {

/**
 * <p>The approval policy, and the approval rules in it that matched the agreement
 * request, that require an approval plan. One approval plan can come from several
 * matched rules. Rules that use the same approval chain share one approval
 * plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/BuyerAgreementApprovalPolicySource">AWS
 * API Reference</a></p>
 */
class BuyerAgreementApprovalPolicySource {
 public:
  AWS_AGREEMENTSERVICE_API BuyerAgreementApprovalPolicySource() = default;
  AWS_AGREEMENTSERVICE_API BuyerAgreementApprovalPolicySource(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API BuyerAgreementApprovalPolicySource& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the approval policy, a <code>ProcurementPolicy</code>
   * entity in the AWS Marketplace Catalog API.</p>
   */
  inline const Aws::String& GetApprovalPolicyId() const { return m_approvalPolicyId; }
  inline bool ApprovalPolicyIdHasBeenSet() const { return m_approvalPolicyIdHasBeenSet; }
  template <typename ApprovalPolicyIdT = Aws::String>
  void SetApprovalPolicyId(ApprovalPolicyIdT&& value) {
    m_approvalPolicyIdHasBeenSet = true;
    m_approvalPolicyId = std::forward<ApprovalPolicyIdT>(value);
  }
  template <typename ApprovalPolicyIdT = Aws::String>
  BuyerAgreementApprovalPolicySource& WithApprovalPolicyId(ApprovalPolicyIdT&& value) {
    SetApprovalPolicyId(std::forward<ApprovalPolicyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The revision of the approval policy that was evaluated for the agreement
   * request.</p>
   */
  inline long long GetApprovalPolicyRevision() const { return m_approvalPolicyRevision; }
  inline bool ApprovalPolicyRevisionHasBeenSet() const { return m_approvalPolicyRevisionHasBeenSet; }
  inline void SetApprovalPolicyRevision(long long value) {
    m_approvalPolicyRevisionHasBeenSet = true;
    m_approvalPolicyRevision = value;
  }
  inline BuyerAgreementApprovalPolicySource& WithApprovalPolicyRevision(long long value) {
    SetApprovalPolicyRevision(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The approval rules in the approval policy that matched the agreement request
   * and require this approval plan.</p>
   */
  inline const Aws::Vector<BuyerAgreementApprovalPolicyRule>& GetMatchedRules() const { return m_matchedRules; }
  inline bool MatchedRulesHasBeenSet() const { return m_matchedRulesHasBeenSet; }
  template <typename MatchedRulesT = Aws::Vector<BuyerAgreementApprovalPolicyRule>>
  void SetMatchedRules(MatchedRulesT&& value) {
    m_matchedRulesHasBeenSet = true;
    m_matchedRules = std::forward<MatchedRulesT>(value);
  }
  template <typename MatchedRulesT = Aws::Vector<BuyerAgreementApprovalPolicyRule>>
  BuyerAgreementApprovalPolicySource& WithMatchedRules(MatchedRulesT&& value) {
    SetMatchedRules(std::forward<MatchedRulesT>(value));
    return *this;
  }
  template <typename MatchedRulesT = BuyerAgreementApprovalPolicyRule>
  BuyerAgreementApprovalPolicySource& AddMatchedRules(MatchedRulesT&& value) {
    m_matchedRulesHasBeenSet = true;
    m_matchedRules.emplace_back(std::forward<MatchedRulesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_approvalPolicyId;

  long long m_approvalPolicyRevision{0};

  Aws::Vector<BuyerAgreementApprovalPolicyRule> m_matchedRules;
  bool m_approvalPolicyIdHasBeenSet = false;
  bool m_approvalPolicyRevisionHasBeenSet = false;
  bool m_matchedRulesHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgreementService
}  // namespace Aws
