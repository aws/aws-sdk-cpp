/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/DelegationCapabilityParameter.h>
#include <aws/coda/model/DelegationTarget.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class CreateDelegationRequest : public CODARequest {
 public:
  AWS_CODA_API CreateDelegationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateDelegation"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateDelegationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the package to delegate. You must own the package.</p>
   */
  inline const Aws::String& GetPackageArn() const { return m_packageArn; }
  inline bool PackageArnHasBeenSet() const { return m_packageArnHasBeenSet; }
  template <typename PackageArnT = Aws::String>
  void SetPackageArn(PackageArnT&& value) {
    m_packageArnHasBeenSet = true;
    m_packageArn = std::forward<PackageArnT>(value);
  }
  template <typename PackageArnT = Aws::String>
  CreateDelegationRequest& WithPackageArn(PackageArnT&& value) {
    SetPackageArn(std::forward<PackageArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the access group that capability grants are associated with when
   * the delegation is accepted. You must own the access group.</p>
   */
  inline const Aws::String& GetDefaultAccessGroupArn() const { return m_defaultAccessGroupArn; }
  inline bool DefaultAccessGroupArnHasBeenSet() const { return m_defaultAccessGroupArnHasBeenSet; }
  template <typename DefaultAccessGroupArnT = Aws::String>
  void SetDefaultAccessGroupArn(DefaultAccessGroupArnT&& value) {
    m_defaultAccessGroupArnHasBeenSet = true;
    m_defaultAccessGroupArn = std::forward<DefaultAccessGroupArnT>(value);
  }
  template <typename DefaultAccessGroupArnT = Aws::String>
  CreateDelegationRequest& WithDefaultAccessGroupArn(DefaultAccessGroupArnT&& value) {
    SetDefaultAccessGroupArn(std::forward<DefaultAccessGroupArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The customer target: a single account, an entire organization, or specific
   * organizational units (OUs). The target account, or the management account of the
   * target organization, cannot be your account.</p>
   */
  inline const DelegationTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = DelegationTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = DelegationTarget>
  CreateDelegationRequest& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A label that you assign to the delegation's target, such as the customer's
   * name. It cannot be changed after creation.</p>
   */
  inline const Aws::String& GetTargetName() const { return m_targetName; }
  inline bool TargetNameHasBeenSet() const { return m_targetNameHasBeenSet; }
  template <typename TargetNameT = Aws::String>
  void SetTargetName(TargetNameT&& value) {
    m_targetNameHasBeenSet = true;
    m_targetName = std::forward<TargetNameT>(value);
  }
  template <typename TargetNameT = Aws::String>
  CreateDelegationRequest& WithTargetName(TargetNameT&& value) {
    SetTargetName(std::forward<TargetNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the delegation and its grants expire. The value must
   * be at least 8 days after the request and no later than 23:59:59 UTC on the date
   * 3 calendar years after the UTC date of the request (February 28 for a request on
   * February 29). Both bounds are inclusive.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CreateDelegationRequest& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message delivered to the customer with the offer.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  CreateDelegationRequest& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the delegation, shown to the customer.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateDelegationRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Per-capability inputs for the package's capabilities, one entry per
   * capability, keyed by capability ARN. An entry can set parameter values and a
   * <code>RoleName</code> to use for the capability in place of its
   * <code>DefaultRoleName</code>. An entry that sets neither has no effect.</p>
   */
  inline const Aws::Vector<DelegationCapabilityParameter>& GetCapabilityParameters() const { return m_capabilityParameters; }
  inline bool CapabilityParametersHasBeenSet() const { return m_capabilityParametersHasBeenSet; }
  template <typename CapabilityParametersT = Aws::Vector<DelegationCapabilityParameter>>
  void SetCapabilityParameters(CapabilityParametersT&& value) {
    m_capabilityParametersHasBeenSet = true;
    m_capabilityParameters = std::forward<CapabilityParametersT>(value);
  }
  template <typename CapabilityParametersT = Aws::Vector<DelegationCapabilityParameter>>
  CreateDelegationRequest& WithCapabilityParameters(CapabilityParametersT&& value) {
    SetCapabilityParameters(std::forward<CapabilityParametersT>(value));
    return *this;
  }
  template <typename CapabilityParametersT = DelegationCapabilityParameter>
  CreateDelegationRequest& AddCapabilityParameters(CapabilityParametersT&& value) {
    m_capabilityParametersHasBeenSet = true;
    m_capabilityParameters.emplace_back(std::forward<CapabilityParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to apply to the IAM roles provisioned in linked accounts. Tag keys
   * cannot begin with <code>aws:</code> or <code>coda:</code>.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetRoleTags() const { return m_roleTags; }
  inline bool RoleTagsHasBeenSet() const { return m_roleTagsHasBeenSet; }
  template <typename RoleTagsT = Aws::Map<Aws::String, Aws::String>>
  void SetRoleTags(RoleTagsT&& value) {
    m_roleTagsHasBeenSet = true;
    m_roleTags = std::forward<RoleTagsT>(value);
  }
  template <typename RoleTagsT = Aws::Map<Aws::String, Aws::String>>
  CreateDelegationRequest& WithRoleTags(RoleTagsT&& value) {
    SetRoleTags(std::forward<RoleTagsT>(value));
    return *this;
  }
  template <typename RoleTagsKeyT = Aws::String, typename RoleTagsValueT = Aws::String>
  CreateDelegationRequest& AddRoleTags(RoleTagsKeyT&& key, RoleTagsValueT&& value) {
    m_roleTagsHasBeenSet = true;
    m_roleTags.emplace(std::forward<RoleTagsKeyT>(key), std::forward<RoleTagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to attach to the delegation.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateDelegationRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateDelegationRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_packageArn;

  Aws::String m_defaultAccessGroupArn;

  DelegationTarget m_target;

  Aws::String m_targetName;

  Aws::Utils::DateTime m_expiresAt{};

  Aws::String m_message;

  Aws::String m_description;

  Aws::Vector<DelegationCapabilityParameter> m_capabilityParameters;

  Aws::Map<Aws::String, Aws::String> m_roleTags;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_clientTokenHasBeenSet = true;
  bool m_packageArnHasBeenSet = false;
  bool m_defaultAccessGroupArnHasBeenSet = false;
  bool m_targetHasBeenSet = false;
  bool m_targetNameHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
  bool m_messageHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_capabilityParametersHasBeenSet = false;
  bool m_roleTagsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
