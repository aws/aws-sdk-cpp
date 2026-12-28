/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ResourceType.h>
#include <aws/kiro-admin/model/UsageLimitScope.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {
class SetUsageLimitResult {
 public:
  AWS_KIROADMIN_API SetUsageLimitResult() = default;
  AWS_KIROADMIN_API SetUsageLimitResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_KIROADMIN_API SetUsageLimitResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>What the limit applies to.</p>
   */
  inline UsageLimitScope GetScope() const { return m_scope; }
  inline void SetScope(UsageLimitScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline SetUsageLimitResult& WithScope(UsageLimitScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of what the limit applies to.</p>
   */
  inline const Aws::String& GetScopeId() const { return m_scopeId; }
  template <typename ScopeIdT = Aws::String>
  void SetScopeId(ScopeIdT&& value) {
    m_scopeIdHasBeenSet = true;
    m_scopeId = std::forward<ScopeIdT>(value);
  }
  template <typename ScopeIdT = Aws::String>
  SetUsageLimitResult& WithScopeId(ScopeIdT&& value) {
    SetScopeId(std::forward<ScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource that is limited.</p>
   */
  inline ResourceType GetResourceType() const { return m_resourceType; }
  inline void SetResourceType(ResourceType value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = value;
  }
  inline SetUsageLimitResult& WithResourceType(ResourceType value) {
    SetResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The limit that was set. Absent if the limit was removed.</p>
   */
  inline double GetUsageLimit() const { return m_usageLimit; }
  inline void SetUsageLimit(double value) {
    m_usageLimitHasBeenSet = true;
    m_usageLimit = value;
  }
  inline SetUsageLimitResult& WithUsageLimit(double value) {
    SetUsageLimit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the change takes effect.</p>
   */
  inline const Aws::Utils::DateTime& GetEffectiveFrom() const { return m_effectiveFrom; }
  template <typename EffectiveFromT = Aws::Utils::DateTime>
  void SetEffectiveFrom(EffectiveFromT&& value) {
    m_effectiveFromHasBeenSet = true;
    m_effectiveFrom = std::forward<EffectiveFromT>(value);
  }
  template <typename EffectiveFromT = Aws::Utils::DateTime>
  SetUsageLimitResult& WithEffectiveFrom(EffectiveFromT&& value) {
    SetEffectiveFrom(std::forward<EffectiveFromT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  SetUsageLimitResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  UsageLimitScope m_scope{UsageLimitScope::NOT_SET};

  Aws::String m_scopeId;

  ResourceType m_resourceType{ResourceType::NOT_SET};

  double m_usageLimit{0.0};

  Aws::Utils::DateTime m_effectiveFrom{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_scopeHasBeenSet = false;
  bool m_scopeIdHasBeenSet = false;
  bool m_resourceTypeHasBeenSet = false;
  bool m_usageLimitHasBeenSet = false;
  bool m_effectiveFromHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
