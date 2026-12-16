/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODA {
namespace Model {

/**
 * <p>An entire customer organization in Organizations, identified by its
 * management account. The delegation covers every account in the organization,
 * including the organization's management account. Accounts that join the
 * organization later are covered, and accounts that leave it are no longer
 * covered. IAM CODA does not create capability grants for accounts that are
 * suspended or closed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/OrganizationTarget">AWS
 * API Reference</a></p>
 */
class OrganizationTarget {
 public:
  AWS_CODA_API OrganizationTarget() = default;
  AWS_CODA_API OrganizationTarget(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API OrganizationTarget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The account ID of the organization's management account. The delegation can
   * be accepted only from this account.</p>
   */
  inline const Aws::String& GetManagementAccountId() const { return m_managementAccountId; }
  inline bool ManagementAccountIdHasBeenSet() const { return m_managementAccountIdHasBeenSet; }
  template <typename ManagementAccountIdT = Aws::String>
  void SetManagementAccountId(ManagementAccountIdT&& value) {
    m_managementAccountIdHasBeenSet = true;
    m_managementAccountId = std::forward<ManagementAccountIdT>(value);
  }
  template <typename ManagementAccountIdT = Aws::String>
  OrganizationTarget& WithManagementAccountId(ManagementAccountIdT&& value) {
    SetManagementAccountId(std::forward<ManagementAccountIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_managementAccountId;
  bool m_managementAccountIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
