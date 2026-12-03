/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>The scored outcome of one member account in an organization assessment. Use
 * it to find the accounts that need remediation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/AccountOutcome">AWS
 * API Reference</a></p>
 */
class AccountOutcome {
 public:
  AWS_ASSURANCE_API AccountOutcome() = default;
  AWS_ASSURANCE_API AccountOutcome(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API AccountOutcome& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The AWS account the outcome belongs to.</p>
   */
  inline const Aws::String& GetAccountId() const { return m_accountId; }
  inline bool AccountIdHasBeenSet() const { return m_accountIdHasBeenSet; }
  template <typename AccountIdT = Aws::String>
  void SetAccountId(AccountIdT&& value) {
    m_accountIdHasBeenSet = true;
    m_accountId = std::forward<AccountIdT>(value);
  }
  template <typename AccountIdT = Aws::String>
  AccountOutcome& WithAccountId(AccountIdT&& value) {
    SetAccountId(std::forward<AccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-account compliance score.</p>
   */
  inline double GetOutcomePercentage() const { return m_outcomePercentage; }
  inline bool OutcomePercentageHasBeenSet() const { return m_outcomePercentageHasBeenSet; }
  inline void SetOutcomePercentage(double value) {
    m_outcomePercentageHasBeenSet = true;
    m_outcomePercentage = value;
  }
  inline AccountOutcome& WithOutcomePercentage(double value) {
    SetOutcomePercentage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A summary of the findings.</p>
   */
  inline const Aws::String& GetFindingsSummary() const { return m_findingsSummary; }
  inline bool FindingsSummaryHasBeenSet() const { return m_findingsSummaryHasBeenSet; }
  template <typename FindingsSummaryT = Aws::String>
  void SetFindingsSummary(FindingsSummaryT&& value) {
    m_findingsSummaryHasBeenSet = true;
    m_findingsSummary = std::forward<FindingsSummaryT>(value);
  }
  template <typename FindingsSummaryT = Aws::String>
  AccountOutcome& WithFindingsSummary(FindingsSummaryT&& value) {
    SetFindingsSummary(std::forward<FindingsSummaryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_accountId;

  double m_outcomePercentage{0.0};

  Aws::String m_findingsSummary;
  bool m_accountIdHasBeenSet = false;
  bool m_outcomePercentageHasBeenSet = false;
  bool m_findingsSummaryHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
