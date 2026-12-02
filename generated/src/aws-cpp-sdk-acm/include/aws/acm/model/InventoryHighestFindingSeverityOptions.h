/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryHighestFindingSeverityGroupBy.h>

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
 * <p>Options for the HIGHEST_FINDING_SEVERITY aggregate.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryHighestFindingSeverityOptions">AWS
 * API Reference</a></p>
 */
class InventoryHighestFindingSeverityOptions {
 public:
  AWS_ACM_API InventoryHighestFindingSeverityOptions() = default;
  AWS_ACM_API InventoryHighestFindingSeverityOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryHighestFindingSeverityOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Adds a second breakdown to the result. CERTIFICATE_TYPE returns the severity
   * groups of each certificate type, in CertificateTypeGroups. These come from the
   * same precomputed counts as Groups. The result is FAILED until the organization's
   * per-type counts have first been computed. If you omit it, the result has only
   * the severity groups.</p>
   */
  inline InventoryHighestFindingSeverityGroupBy GetGroupBy() const { return m_groupBy; }
  inline bool GroupByHasBeenSet() const { return m_groupByHasBeenSet; }
  inline void SetGroupBy(InventoryHighestFindingSeverityGroupBy value) {
    m_groupByHasBeenSet = true;
    m_groupBy = value;
  }
  inline InventoryHighestFindingSeverityOptions& WithGroupBy(InventoryHighestFindingSeverityGroupBy value) {
    SetGroupBy(value);
    return *this;
  }
  ///@}
 private:
  InventoryHighestFindingSeverityGroupBy m_groupBy{InventoryHighestFindingSeverityGroupBy::NOT_SET};
  bool m_groupByHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
