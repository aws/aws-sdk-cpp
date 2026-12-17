/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcases/ConnectCasesRequest.h>
#include <aws/connectcases/ConnectCases_EXPORTS.h>
#include <aws/connectcases/model/IdentifierType.h>
#include <aws/connectcases/model/LayoutConfiguration.h>
#include <aws/connectcases/model/RequiredField.h>
#include <aws/connectcases/model/TagPropagationConfiguration.h>
#include <aws/connectcases/model/TemplateRule.h>
#include <aws/connectcases/model/TemplateStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace ConnectCases {
namespace Model {

/**
 */
class UpdateTemplateRequest : public ConnectCasesRequest {
 public:
  AWS_CONNECTCASES_API UpdateTemplateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateTemplate"; }

  AWS_CONNECTCASES_API Aws::String SerializePayload() const override;

  AWS_CONNECTCASES_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The unique identifier of the Cases domain. </p>
   */
  inline const Aws::String& GetDomainId() const { return m_domainId; }
  inline bool DomainIdHasBeenSet() const { return m_domainIdHasBeenSet; }
  template <typename DomainIdT = Aws::String>
  void SetDomainId(DomainIdT&& value) {
    m_domainIdHasBeenSet = true;
    m_domainId = std::forward<DomainIdT>(value);
  }
  template <typename DomainIdT = Aws::String>
  UpdateTemplateRequest& WithDomainId(DomainIdT&& value) {
    SetDomainId(std::forward<DomainIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique identifier for the template.</p>
   */
  inline const Aws::String& GetTemplateId() const { return m_templateId; }
  inline bool TemplateIdHasBeenSet() const { return m_templateIdHasBeenSet; }
  template <typename TemplateIdT = Aws::String>
  void SetTemplateId(TemplateIdT&& value) {
    m_templateIdHasBeenSet = true;
    m_templateId = std::forward<TemplateIdT>(value);
  }
  template <typename TemplateIdT = Aws::String>
  UpdateTemplateRequest& WithTemplateId(TemplateIdT&& value) {
    SetTemplateId(std::forward<TemplateIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the template. It must be unique per domain.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateTemplateRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A brief description of the template.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateTemplateRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of layouts associated to the template.</p>
   */
  inline const LayoutConfiguration& GetLayoutConfiguration() const { return m_layoutConfiguration; }
  inline bool LayoutConfigurationHasBeenSet() const { return m_layoutConfigurationHasBeenSet; }
  template <typename LayoutConfigurationT = LayoutConfiguration>
  void SetLayoutConfiguration(LayoutConfigurationT&& value) {
    m_layoutConfigurationHasBeenSet = true;
    m_layoutConfiguration = std::forward<LayoutConfigurationT>(value);
  }
  template <typename LayoutConfigurationT = LayoutConfiguration>
  UpdateTemplateRequest& WithLayoutConfiguration(LayoutConfigurationT&& value) {
    SetLayoutConfiguration(std::forward<LayoutConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of fields that must contain a value for a case to be successfully
   * created with this template.</p> <p>To require a Customer Profile when creating
   * cases, include <code>customer_id</code> in this list. If
   * <code>customer_id</code> is omitted, the Customer Profile field is optional and
   * can be added, changed, or removed after case creation.</p>
   */
  inline const Aws::Vector<RequiredField>& GetRequiredFields() const { return m_requiredFields; }
  inline bool RequiredFieldsHasBeenSet() const { return m_requiredFieldsHasBeenSet; }
  template <typename RequiredFieldsT = Aws::Vector<RequiredField>>
  void SetRequiredFields(RequiredFieldsT&& value) {
    m_requiredFieldsHasBeenSet = true;
    m_requiredFields = std::forward<RequiredFieldsT>(value);
  }
  template <typename RequiredFieldsT = Aws::Vector<RequiredField>>
  UpdateTemplateRequest& WithRequiredFields(RequiredFieldsT&& value) {
    SetRequiredFields(std::forward<RequiredFieldsT>(value));
    return *this;
  }
  template <typename RequiredFieldsT = RequiredField>
  UpdateTemplateRequest& AddRequiredFields(RequiredFieldsT&& value) {
    m_requiredFieldsHasBeenSet = true;
    m_requiredFields.emplace_back(std::forward<RequiredFieldsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the template.</p>
   */
  inline TemplateStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(TemplateStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateTemplateRequest& WithStatus(TemplateStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of case rules (also known as <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/case-field-conditions.html">case
   * field conditions</a>) on a template.</p>
   */
  inline const Aws::Vector<TemplateRule>& GetRules() const { return m_rules; }
  inline bool RulesHasBeenSet() const { return m_rulesHasBeenSet; }
  template <typename RulesT = Aws::Vector<TemplateRule>>
  void SetRules(RulesT&& value) {
    m_rulesHasBeenSet = true;
    m_rules = std::forward<RulesT>(value);
  }
  template <typename RulesT = Aws::Vector<TemplateRule>>
  UpdateTemplateRequest& WithRules(RulesT&& value) {
    SetRules(std::forward<RulesT>(value));
    return *this;
  }
  template <typename RulesT = TemplateRule>
  UpdateTemplateRequest& AddRules(RulesT&& value) {
    m_rulesHasBeenSet = true;
    m_rules.emplace_back(std::forward<RulesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Defines tag propagation configuration for resources created within a domain.
   * Tags specified here will be automatically applied to resources being created for
   * the specified resource type.</p>
   */
  inline const Aws::Vector<TagPropagationConfiguration>& GetTagPropagationConfigurations() const { return m_tagPropagationConfigurations; }
  inline bool TagPropagationConfigurationsHasBeenSet() const { return m_tagPropagationConfigurationsHasBeenSet; }
  template <typename TagPropagationConfigurationsT = Aws::Vector<TagPropagationConfiguration>>
  void SetTagPropagationConfigurations(TagPropagationConfigurationsT&& value) {
    m_tagPropagationConfigurationsHasBeenSet = true;
    m_tagPropagationConfigurations = std::forward<TagPropagationConfigurationsT>(value);
  }
  template <typename TagPropagationConfigurationsT = Aws::Vector<TagPropagationConfiguration>>
  UpdateTemplateRequest& WithTagPropagationConfigurations(TagPropagationConfigurationsT&& value) {
    SetTagPropagationConfigurations(std::forward<TagPropagationConfigurationsT>(value));
    return *this;
  }
  template <typename TagPropagationConfigurationsT = TagPropagationConfiguration>
  UpdateTemplateRequest& AddTagPropagationConfigurations(TagPropagationConfigurationsT&& value) {
    m_tagPropagationConfigurationsHasBeenSet = true;
    m_tagPropagationConfigurations.emplace_back(std::forward<TagPropagationConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies how to read <code>templateId</code>. To identify the template by
   * its name, set this to <code>NAME</code>. The default is <code>ID</code>.</p>
   */
  inline IdentifierType GetIdentifierType() const { return m_identifierType; }
  inline bool IdentifierTypeHasBeenSet() const { return m_identifierTypeHasBeenSet; }
  inline void SetIdentifierType(IdentifierType value) {
    m_identifierTypeHasBeenSet = true;
    m_identifierType = value;
  }
  inline UpdateTemplateRequest& WithIdentifierType(IdentifierType value) {
    SetIdentifierType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainId;

  Aws::String m_templateId;

  Aws::String m_name;

  Aws::String m_description;

  LayoutConfiguration m_layoutConfiguration;

  Aws::Vector<RequiredField> m_requiredFields;

  TemplateStatus m_status{TemplateStatus::NOT_SET};

  Aws::Vector<TemplateRule> m_rules;

  Aws::Vector<TagPropagationConfiguration> m_tagPropagationConfigurations;

  IdentifierType m_identifierType{IdentifierType::NOT_SET};
  bool m_domainIdHasBeenSet = false;
  bool m_templateIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_layoutConfigurationHasBeenSet = false;
  bool m_requiredFieldsHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_rulesHasBeenSet = false;
  bool m_tagPropagationConfigurationsHasBeenSet = false;
  bool m_identifierTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectCases
}  // namespace Aws
