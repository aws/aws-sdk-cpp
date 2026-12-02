/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SpaceDataAccessRoleManagedPolicy.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>Settings for the space data access role created by
 * CreateProvisioningRolesForOrganization.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SpaceDataAccessRoleConfiguration">AWS
 * API Reference</a></p>
 */
class SpaceDataAccessRoleConfiguration {
 public:
  AWS_CLOUDWATCHOMNI_API SpaceDataAccessRoleConfiguration() = default;
  AWS_CLOUDWATCHOMNI_API SpaceDataAccessRoleConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SpaceDataAccessRoleConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Optional AWS managed policies to attach to the space data access role. Omit
   * or leave empty for none.</p>
   */
  inline const Aws::Vector<SpaceDataAccessRoleManagedPolicy>& GetIncludePolicies() const { return m_includePolicies; }
  inline bool IncludePoliciesHasBeenSet() const { return m_includePoliciesHasBeenSet; }
  template <typename IncludePoliciesT = Aws::Vector<SpaceDataAccessRoleManagedPolicy>>
  void SetIncludePolicies(IncludePoliciesT&& value) {
    m_includePoliciesHasBeenSet = true;
    m_includePolicies = std::forward<IncludePoliciesT>(value);
  }
  template <typename IncludePoliciesT = Aws::Vector<SpaceDataAccessRoleManagedPolicy>>
  SpaceDataAccessRoleConfiguration& WithIncludePolicies(IncludePoliciesT&& value) {
    SetIncludePolicies(std::forward<IncludePoliciesT>(value));
    return *this;
  }
  inline SpaceDataAccessRoleConfiguration& AddIncludePolicies(SpaceDataAccessRoleManagedPolicy value) {
    m_includePoliciesHasBeenSet = true;
    m_includePolicies.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SpaceDataAccessRoleManagedPolicy> m_includePolicies;
  bool m_includePoliciesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
