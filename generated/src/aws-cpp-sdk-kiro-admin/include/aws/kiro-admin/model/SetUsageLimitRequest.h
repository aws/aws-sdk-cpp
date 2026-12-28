/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdminRequest.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/ResourceType.h>
#include <aws/kiro-admin/model/UsageLimitScope.h>

#include <utility>

namespace Aws {
namespace KiroAdmin {
namespace Model {

/**
 */
class SetUsageLimitRequest : public KiroAdminRequest {
 public:
  AWS_KIROADMIN_API SetUsageLimitRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "SetUsageLimit"; }

  AWS_KIROADMIN_API Aws::String SerializePayload() const override;

  AWS_KIROADMIN_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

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
  inline SetUsageLimitRequest& WithScope(UsageLimitScope value) {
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
  SetUsageLimitRequest& WithScopeId(ScopeIdT&& value) {
    SetScopeId(std::forward<ScopeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource to limit. Use <code>CREDIT</code>.</p>
   */
  inline ResourceType GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  inline void SetResourceType(ResourceType value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = value;
  }
  inline SetUsageLimitRequest& WithResourceType(ResourceType value) {
    SetResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The limit, in credits. If you don't specify a limit, Kiro removes the
   * existing limit for this scope.</p>
   */
  inline double GetUsageLimit() const { return m_usageLimit; }
  inline bool UsageLimitHasBeenSet() const { return m_usageLimitHasBeenSet; }
  inline void SetUsageLimit(double value) {
    m_usageLimitHasBeenSet = true;
    m_usageLimit = value;
  }
  inline SetUsageLimitRequest& WithUsageLimit(double value) {
    SetUsageLimit(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. If you don't specify one, the AWS SDK generates
   * one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  SetUsageLimitRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  UsageLimitScope m_scope{UsageLimitScope::NOT_SET};

  Aws::String m_scopeId;

  ResourceType m_resourceType{ResourceType::NOT_SET};

  double m_usageLimit{0.0};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_scopeHasBeenSet = false;
  bool m_scopeIdHasBeenSet = false;
  bool m_resourceTypeHasBeenSet = false;
  bool m_usageLimitHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
