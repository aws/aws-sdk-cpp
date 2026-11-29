/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensionsRequest.h>
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/InterfaceOptions.h>
#include <aws/cloudextensions/model/VersionPolicy.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudExtensions {
namespace Model {

/**
 * <p>The profile, extension, and configuration for the new entry.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/CreateProfileEntryInput">AWS
 * API Reference</a></p>
 */
class CreateProfileEntryRequest : public CloudExtensionsRequest {
 public:
  AWS_CLOUDEXTENSIONS_API CreateProfileEntryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProfileEntry"; }

  AWS_CLOUDEXTENSIONS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier (id or name) of the profile to bind the extension to.</p>
   */
  inline const Aws::String& GetProfileIdentifier() const { return m_profileIdentifier; }
  inline bool ProfileIdentifierHasBeenSet() const { return m_profileIdentifierHasBeenSet; }
  template <typename ProfileIdentifierT = Aws::String>
  void SetProfileIdentifier(ProfileIdentifierT&& value) {
    m_profileIdentifierHasBeenSet = true;
    m_profileIdentifier = std::forward<ProfileIdentifierT>(value);
  }
  template <typename ProfileIdentifierT = Aws::String>
  CreateProfileEntryRequest& WithProfileIdentifier(ProfileIdentifierT&& value) {
    SetProfileIdentifier(std::forward<ProfileIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateProfileEntryRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The id of the extension to bind, such as aws:secretsmanager.</p>
   */
  inline const Aws::String& GetExtensionIdentifier() const { return m_extensionIdentifier; }
  inline bool ExtensionIdentifierHasBeenSet() const { return m_extensionIdentifierHasBeenSet; }
  template <typename ExtensionIdentifierT = Aws::String>
  void SetExtensionIdentifier(ExtensionIdentifierT&& value) {
    m_extensionIdentifierHasBeenSet = true;
    m_extensionIdentifier = std::forward<ExtensionIdentifierT>(value);
  }
  template <typename ExtensionIdentifierT = Aws::String>
  CreateProfileEntryRequest& WithExtensionIdentifier(ExtensionIdentifierT&& value) {
    SetExtensionIdentifier(std::forward<ExtensionIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The entry's name, unique within the profile. Defaults to the name in the
   * extension's id.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateProfileEntryRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the entry's purpose.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateProfileEntryRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Per-interface options, keyed by the id of an interface the extension
   * declares.</p>
   */
  inline const Aws::Map<Aws::String, InterfaceOptions>& GetInterfaces() const { return m_interfaces; }
  inline bool InterfacesHasBeenSet() const { return m_interfacesHasBeenSet; }
  template <typename InterfacesT = Aws::Map<Aws::String, InterfaceOptions>>
  void SetInterfaces(InterfacesT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces = std::forward<InterfacesT>(value);
  }
  template <typename InterfacesT = Aws::Map<Aws::String, InterfaceOptions>>
  CreateProfileEntryRequest& WithInterfaces(InterfacesT&& value) {
    SetInterfaces(std::forward<InterfacesT>(value));
    return *this;
  }
  template <typename InterfacesKeyT = Aws::String, typename InterfacesValueT = InterfaceOptions>
  CreateProfileEntryRequest& AddInterfaces(InterfacesKeyT&& key, InterfacesValueT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces.emplace(std::forward<InterfacesKeyT>(key), std::forward<InterfacesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role an extension assumes when calling AWS services. The role must be
   * assumable by the Cloud Extensions Runtime's principal.</p>
   */
  inline const Aws::String& GetExecutionRole() const { return m_executionRole; }
  inline bool ExecutionRoleHasBeenSet() const { return m_executionRoleHasBeenSet; }
  template <typename ExecutionRoleT = Aws::String>
  void SetExecutionRole(ExecutionRoleT&& value) {
    m_executionRoleHasBeenSet = true;
    m_executionRole = std::forward<ExecutionRoleT>(value);
  }
  template <typename ExecutionRoleT = Aws::String>
  CreateProfileEntryRequest& WithExecutionRole(ExecutionRoleT&& value) {
    SetExecutionRole(std::forward<ExecutionRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Controls which extension version this entry tracks and how it adopts new
   * releases.</p>
   */
  inline const VersionPolicy& GetVersionPolicy() const { return m_versionPolicy; }
  inline bool VersionPolicyHasBeenSet() const { return m_versionPolicyHasBeenSet; }
  template <typename VersionPolicyT = VersionPolicy>
  void SetVersionPolicy(VersionPolicyT&& value) {
    m_versionPolicyHasBeenSet = true;
    m_versionPolicy = std::forward<VersionPolicyT>(value);
  }
  template <typename VersionPolicyT = VersionPolicy>
  CreateProfileEntryRequest& WithVersionPolicy(VersionPolicyT&& value) {
    SetVersionPolicy(std::forward<VersionPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting values to use for this extension, as free-form JSON. Keys are the
   * extension's setting ids and the values are validated against the extension's
   * settings definitions. A setting that is omitted or null takes its default, if it
   * has one. A null inside an array is rejected.</p>
   */
  inline Aws::Utils::DocumentView GetSettings() const { return m_settings; }
  inline bool SettingsHasBeenSet() const { return m_settingsHasBeenSet; }
  template <typename SettingsT = Aws::Utils::Document>
  void SetSettings(SettingsT&& value) {
    m_settingsHasBeenSet = true;
    m_settings = std::forward<SettingsT>(value);
  }
  template <typename SettingsT = Aws::Utils::Document>
  CreateProfileEntryRequest& WithSettings(SettingsT&& value) {
    SetSettings(std::forward<SettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of capability paths to approve. Each path must correspond to a
   * capability instance declared by the extension.</p>
   */
  inline const Aws::Vector<Aws::String>& GetApprove() const { return m_approve; }
  inline bool ApproveHasBeenSet() const { return m_approveHasBeenSet; }
  template <typename ApproveT = Aws::Vector<Aws::String>>
  void SetApprove(ApproveT&& value) {
    m_approveHasBeenSet = true;
    m_approve = std::forward<ApproveT>(value);
  }
  template <typename ApproveT = Aws::Vector<Aws::String>>
  CreateProfileEntryRequest& WithApprove(ApproveT&& value) {
    SetApprove(std::forward<ApproveT>(value));
    return *this;
  }
  template <typename ApproveT = Aws::String>
  CreateProfileEntryRequest& AddApprove(ApproveT&& value) {
    m_approveHasBeenSet = true;
    m_approve.emplace_back(std::forward<ApproveT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to assign to the profile entry.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateProfileEntryRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateProfileEntryRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_profileIdentifier;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_extensionIdentifier;

  Aws::String m_name;

  Aws::String m_description;

  Aws::Map<Aws::String, InterfaceOptions> m_interfaces;

  Aws::String m_executionRole;

  VersionPolicy m_versionPolicy;

  Aws::Utils::Document m_settings;

  Aws::Vector<Aws::String> m_approve;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_profileIdentifierHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_extensionIdentifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_interfacesHasBeenSet = false;
  bool m_executionRoleHasBeenSet = false;
  bool m_versionPolicyHasBeenSet = false;
  bool m_settingsHasBeenSet = false;
  bool m_approveHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
