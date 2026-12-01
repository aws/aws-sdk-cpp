/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/AccountOutcome.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>A summary of a multi-account assessment across an organization.</p> <p>While
 * the assessment is in progress, only <code>totalAccounts</code> and
 * <code>evaluatedAccounts</code> are populated. When the assessment finishes, the
 * remaining members are populated and <code>evaluatedAccounts</code> equals
 * <code>totalAccounts</code>.</p> <p>Not present for single-account
 * assessments.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/OrganizationSummary">AWS
 * API Reference</a></p>
 */
class OrganizationSummary {
 public:
  AWS_ASSURANCE_API OrganizationSummary() = default;
  AWS_ASSURANCE_API OrganizationSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API OrganizationSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The total number of member accounts included in the assessment.</p>
   */
  inline int64_t GetTotalAccounts() const { return m_totalAccounts; }
  inline bool TotalAccountsHasBeenSet() const { return m_totalAccountsHasBeenSet; }
  inline void SetTotalAccounts(int64_t value) {
    m_totalAccountsHasBeenSet = true;
    m_totalAccounts = value;
  }
  inline OrganizationSummary& WithTotalAccounts(int64_t value) {
    SetTotalAccounts(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of evaluated member accounts, whether they completed or failed.
   * Together with <code>totalAccounts</code>, this value shows assessment progress.
   * Equals <code>totalAccounts</code> when the assessment finalizes.</p>
   */
  inline int64_t GetEvaluatedAccounts() const { return m_evaluatedAccounts; }
  inline bool EvaluatedAccountsHasBeenSet() const { return m_evaluatedAccountsHasBeenSet; }
  inline void SetEvaluatedAccounts(int64_t value) {
    m_evaluatedAccountsHasBeenSet = true;
    m_evaluatedAccounts = value;
  }
  inline OrganizationSummary& WithEvaluatedAccounts(int64_t value) {
    SetEvaluatedAccounts(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts whose score was exactly 100.</p>
   */
  inline int64_t GetPassedCount() const { return m_passedCount; }
  inline bool PassedCountHasBeenSet() const { return m_passedCountHasBeenSet; }
  inline void SetPassedCount(int64_t value) {
    m_passedCountHasBeenSet = true;
    m_passedCount = value;
  }
  inline OrganizationSummary& WithPassedCount(int64_t value) {
    SetPassedCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts whose score was exactly 0.</p>
   */
  inline int64_t GetFailedCount() const { return m_failedCount; }
  inline bool FailedCountHasBeenSet() const { return m_failedCountHasBeenSet; }
  inline void SetFailedCount(int64_t value) {
    m_failedCountHasBeenSet = true;
    m_failedCount = value;
  }
  inline OrganizationSummary& WithFailedCount(int64_t value) {
    SetFailedCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts scoring strictly between 0 and 100.</p>
   */
  inline int64_t GetPartiallyPassedCount() const { return m_partiallyPassedCount; }
  inline bool PartiallyPassedCountHasBeenSet() const { return m_partiallyPassedCountHasBeenSet; }
  inline void SetPartiallyPassedCount(int64_t value) {
    m_partiallyPassedCountHasBeenSet = true;
    m_partiallyPassedCount = value;
  }
  inline OrganizationSummary& WithPartiallyPassedCount(int64_t value) {
    SetPartiallyPassedCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts excluded from the score because the control did not apply (no
   * in-scope resources).</p>
   */
  inline int64_t GetNotApplicableCount() const { return m_notApplicableCount; }
  inline bool NotApplicableCountHasBeenSet() const { return m_notApplicableCountHasBeenSet; }
  inline void SetNotApplicableCount(int64_t value) {
    m_notApplicableCountHasBeenSet = true;
    m_notApplicableCount = value;
  }
  inline OrganizationSummary& WithNotApplicableCount(int64_t value) {
    SetNotApplicableCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The accounts for which the assessment run failed before producing an outcome.
   * These accounts are excluded from the score.</p>
   */
  inline int64_t GetFailedRunCount() const { return m_failedRunCount; }
  inline bool FailedRunCountHasBeenSet() const { return m_failedRunCountHasBeenSet; }
  inline void SetFailedRunCount(int64_t value) {
    m_failedRunCountHasBeenSet = true;
    m_failedRunCount = value;
  }
  inline OrganizationSummary& WithFailedRunCount(int64_t value) {
    SetFailedRunCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lowest-scoring accounts, ascending by score, at most 5.</p>
   */
  inline const Aws::Vector<AccountOutcome>& GetLowestScoringAccounts() const { return m_lowestScoringAccounts; }
  inline bool LowestScoringAccountsHasBeenSet() const { return m_lowestScoringAccountsHasBeenSet; }
  template <typename LowestScoringAccountsT = Aws::Vector<AccountOutcome>>
  void SetLowestScoringAccounts(LowestScoringAccountsT&& value) {
    m_lowestScoringAccountsHasBeenSet = true;
    m_lowestScoringAccounts = std::forward<LowestScoringAccountsT>(value);
  }
  template <typename LowestScoringAccountsT = Aws::Vector<AccountOutcome>>
  OrganizationSummary& WithLowestScoringAccounts(LowestScoringAccountsT&& value) {
    SetLowestScoringAccounts(std::forward<LowestScoringAccountsT>(value));
    return *this;
  }
  template <typename LowestScoringAccountsT = AccountOutcome>
  OrganizationSummary& AddLowestScoringAccounts(LowestScoringAccountsT&& value) {
    m_lowestScoringAccountsHasBeenSet = true;
    m_lowestScoringAccounts.emplace_back(std::forward<LowestScoringAccountsT>(value));
    return *this;
  }
  ///@}
 private:
  int64_t m_totalAccounts{0};

  int64_t m_evaluatedAccounts{0};

  int64_t m_passedCount{0};

  int64_t m_failedCount{0};

  int64_t m_partiallyPassedCount{0};

  int64_t m_notApplicableCount{0};

  int64_t m_failedRunCount{0};

  Aws::Vector<AccountOutcome> m_lowestScoringAccounts;
  bool m_totalAccountsHasBeenSet = false;
  bool m_evaluatedAccountsHasBeenSet = false;
  bool m_passedCountHasBeenSet = false;
  bool m_failedCountHasBeenSet = false;
  bool m_partiallyPassedCountHasBeenSet = false;
  bool m_notApplicableCountHasBeenSet = false;
  bool m_failedRunCountHasBeenSet = false;
  bool m_lowestScoringAccountsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
