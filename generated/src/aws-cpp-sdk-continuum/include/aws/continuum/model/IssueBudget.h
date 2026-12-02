/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Per-scan cap on new issues. When a scan produces more pursued findings than
 * the cap, Continuum starts issues for the highest-ranked findings (severity, then
 * CVSS base score) after the scan completes, and records the rest as NOT_PURSUED
 * with notPursuedReason ISSUE_BUDGET. Like scan-produced findings not pursued
 * because of the focus mode, those findings are retained by the service but are
 * not returned by GetCodeFinding or ListCodeFindings. The cap applies only to
 * findings a scan produces, never to findings submitted with CreateCodeFinding. 0
 * removes the cap. The cap in force when a scan starts applies to that scan; a
 * change takes effect at the next scan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/IssueBudget">AWS
 * API Reference</a></p>
 */
class IssueBudget {
 public:
  AWS_CONTINUUM_API IssueBudget() = default;
  AWS_CONTINUUM_API IssueBudget(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API IssueBudget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Maximum new issues per scan, 1 to 1000. 0 removes the cap.</p>
   */
  inline int GetMaxIssuesPerScan() const { return m_maxIssuesPerScan; }
  inline bool MaxIssuesPerScanHasBeenSet() const { return m_maxIssuesPerScanHasBeenSet; }
  inline void SetMaxIssuesPerScan(int value) {
    m_maxIssuesPerScanHasBeenSet = true;
    m_maxIssuesPerScan = value;
  }
  inline IssueBudget& WithMaxIssuesPerScan(int value) {
    SetMaxIssuesPerScan(value);
    return *this;
  }
  ///@}
 private:
  int m_maxIssuesPerScan{0};
  bool m_maxIssuesPerScanHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
