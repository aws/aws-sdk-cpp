/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ResourceType.h>
#include <aws/kiro-admin/model/UsageLimitScope.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>A credit usage limit in effect for the credit pool, a group, or a
 * user.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/UsageLimitSummary">AWS
 * API Reference</a></p>
 */
class UsageLimitSummary {
 public:
  AWS_KIROADMIN_API UsageLimitSummary() = default;
  AWS_KIROADMIN_API UsageLimitSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API UsageLimitSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>What the limit applies to.</p>
   */
  inline UsageLimitScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(UsageLimitScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline UsageLimitSummary& WithScope(UsageLimitScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of what the limit applies to: your AWS account ID for
   * <code>POOL</code>, the group ID for <code>GROUP</code>, or the user ID for
   * <code>USER</code>.</p>
   */
  inline const Aws::String& GetScopeId() const { return m_scopeId; }
  inline bool ScopeIdHasBeenSet() const { return m_scopeIdHasBeenSet; }
  template <typename ScopeIdT = Aws::String>
  void SetScopeId(ScopeIdT&& value) {
    m_scopeIdHasBeenSet = true;
    m_scopeId = std::forward<ScopeIdT>(value);
  }
  template <typename ScopeIdT = Aws::String>
  UsageLimitSummary& WithScopeId(ScopeIdT&& value) {
    SetScopeId(std::forward<ScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource that is limited.</p>
   */
  inline ResourceType GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  inline void SetResourceType(ResourceType value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = value;
  }
  inline UsageLimitSummary& WithResourceType(ResourceType value) {
    SetResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The limit, in credits. Absent when the scope has no limit.</p>
   */
  inline double GetUsageLimit() const { return m_usageLimit; }
  inline bool UsageLimitHasBeenSet() const { return m_usageLimitHasBeenSet; }
  inline void SetUsageLimit(double value) {
    m_usageLimitHasBeenSet = true;
    m_usageLimit = value;
  }
  inline UsageLimitSummary& WithUsageLimit(double value) {
    SetUsageLimit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the limit took effect.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveFrom() const { return m_effectiveFrom; }
  inline bool EffectiveFromHasBeenSet() const { return m_effectiveFromHasBeenSet; }
  template <typename EffectiveFromT = Aws::Utils::DateTime>
  void SetEffectiveFrom(EffectiveFromT&& value) {
    m_effectiveFromHasBeenSet = true;
    m_effectiveFrom = std::forward<EffectiveFromT>(value);
  }
  template <typename EffectiveFromT = Aws::Utils::DateTime>
  UsageLimitSummary& WithEffectiveFrom(EffectiveFromT&& value) {
    SetEffectiveFrom(std::forward<EffectiveFromT>(value));
    return *this;
  }
  ///@}
 private:
  UsageLimitScope m_scope{UsageLimitScope::NOT_SET};

  Aws::String m_scopeId;

  ResourceType m_resourceType{ResourceType::NOT_SET};

  double m_usageLimit{0.0};

  Aws::Utils::DateTime m_effectiveFrom{};
  bool m_scopeHasBeenSet = false;
  bool m_scopeIdHasBeenSet = false;
  bool m_resourceTypeHasBeenSet = false;
  bool m_usageLimitHasBeenSet = false;
  bool m_effectiveFromHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
