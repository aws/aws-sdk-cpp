/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/DnsSetupRecordsOutcome.h>
#include <aws/sesv2/model/DnsSetupSkipReason.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>The outcome for a single requested record set. The <code>Reason</code> field
 * is present only when <code>Outcome</code> is <code>SKIPPED</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/DnsSetupRecordsResult">AWS
 * API Reference</a></p>
 */
class DnsSetupRecordsResult {
 public:
  AWS_SESV2_API DnsSetupRecordsResult() = default;
  AWS_SESV2_API DnsSetupRecordsResult(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API DnsSetupRecordsResult& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether the records for this set are included in the URL.</p>
   */
  inline DnsSetupRecordsOutcome GetOutcome() const { return m_outcome; }
  inline bool OutcomeHasBeenSet() const { return m_outcomeHasBeenSet; }
  inline void SetOutcome(DnsSetupRecordsOutcome value) {
    m_outcomeHasBeenSet = true;
    m_outcome = value;
  }
  inline DnsSetupRecordsResult& WithOutcome(DnsSetupRecordsOutcome value) {
    SetOutcome(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason the record set was skipped. This field is present only when
   * <code>Outcome</code> is <code>SKIPPED</code>.</p>
   */
  inline DnsSetupSkipReason GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  inline void SetReason(DnsSetupSkipReason value) {
    m_reasonHasBeenSet = true;
    m_reason = value;
  }
  inline DnsSetupRecordsResult& WithReason(DnsSetupSkipReason value) {
    SetReason(value);
    return *this;
  }
  ///@}
 private:
  DnsSetupRecordsOutcome m_outcome{DnsSetupRecordsOutcome::NOT_SET};

  DnsSetupSkipReason m_reason{DnsSetupSkipReason::NOT_SET};
  bool m_outcomeHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
