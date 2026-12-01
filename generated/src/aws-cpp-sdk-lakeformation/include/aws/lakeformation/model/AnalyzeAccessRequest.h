/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/lakeformation/LakeFormationRequest.h>
#include <aws/lakeformation/LakeFormation_EXPORTS.h>
#include <aws/lakeformation/model/ContextAttribute.h>
#include <aws/lakeformation/model/DataLakePrincipal.h>
#include <aws/lakeformation/model/Resource.h>

#include <utility>

namespace Aws {
namespace LakeFormation {
namespace Model {

/**
 */
class AnalyzeAccessRequest : public LakeFormationRequest {
 public:
  AWS_LAKEFORMATION_API AnalyzeAccessRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AnalyzeAccess"; }

  AWS_LAKEFORMATION_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The principal whose access to analyze.</p>
   */
  inline const DataLakePrincipal& GetPrincipal() const { return m_principal; }
  inline bool PrincipalHasBeenSet() const { return m_principalHasBeenSet; }
  template <typename PrincipalT = DataLakePrincipal>
  void SetPrincipal(PrincipalT&& value) {
    m_principalHasBeenSet = true;
    m_principal = std::forward<PrincipalT>(value);
  }
  template <typename PrincipalT = DataLakePrincipal>
  AnalyzeAccessRequest& WithPrincipal(PrincipalT&& value) {
    SetPrincipal(std::forward<PrincipalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For an IAM Identity Center principal, the Amazon Resource Name (ARN) of the
   * Identity and Access Management (IAM) role that its session uses. Only one role
   * is supported.</p>
   */
  inline const Aws::Vector<Aws::String>& GetGroups() const { return m_groups; }
  inline bool GroupsHasBeenSet() const { return m_groupsHasBeenSet; }
  template <typename GroupsT = Aws::Vector<Aws::String>>
  void SetGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups = std::forward<GroupsT>(value);
  }
  template <typename GroupsT = Aws::Vector<Aws::String>>
  AnalyzeAccessRequest& WithGroups(GroupsT&& value) {
    SetGroups(std::forward<GroupsT>(value));
    return *this;
  }
  template <typename GroupsT = Aws::String>
  AnalyzeAccessRequest& AddGroups(GroupsT&& value) {
    m_groupsHasBeenSet = true;
    m_groups.emplace_back(std::forward<GroupsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Attributes that override the principal's attributes for the analysis. You can
   * specify up to 50 attributes. If you don't specify any, the analysis uses the
   * principal's existing attributes.</p>
   */
  inline const Aws::Vector<ContextAttribute>& GetContextAttributes() const { return m_contextAttributes; }
  inline bool ContextAttributesHasBeenSet() const { return m_contextAttributesHasBeenSet; }
  template <typename ContextAttributesT = Aws::Vector<ContextAttribute>>
  void SetContextAttributes(ContextAttributesT&& value) {
    m_contextAttributesHasBeenSet = true;
    m_contextAttributes = std::forward<ContextAttributesT>(value);
  }
  template <typename ContextAttributesT = Aws::Vector<ContextAttribute>>
  AnalyzeAccessRequest& WithContextAttributes(ContextAttributesT&& value) {
    SetContextAttributes(std::forward<ContextAttributesT>(value));
    return *this;
  }
  template <typename ContextAttributesT = ContextAttribute>
  AnalyzeAccessRequest& AddContextAttributes(ContextAttributesT&& value) {
    m_contextAttributesHasBeenSet = true;
    m_contextAttributes.emplace_back(std::forward<ContextAttributesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The resource on which to analyze access.</p>
   */
  inline const Resource& GetResource() const { return m_resource; }
  inline bool ResourceHasBeenSet() const { return m_resourceHasBeenSet; }
  template <typename ResourceT = Resource>
  void SetResource(ResourceT&& value) {
    m_resourceHasBeenSet = true;
    m_resource = std::forward<ResourceT>(value);
  }
  template <typename ResourceT = Resource>
  AnalyzeAccessRequest& WithResource(ResourceT&& value) {
    SetResource(std::forward<ResourceT>(value));
    return *this;
  }
  ///@}
 private:
  DataLakePrincipal m_principal;

  Aws::Vector<Aws::String> m_groups;

  Aws::Vector<ContextAttribute> m_contextAttributes;

  Resource m_resource;
  bool m_principalHasBeenSet = false;
  bool m_groupsHasBeenSet = false;
  bool m_contextAttributesHasBeenSet = false;
  bool m_resourceHasBeenSet = false;
};

}  // namespace Model
}  // namespace LakeFormation
}  // namespace Aws
