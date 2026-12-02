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
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudExtensions {
namespace Model {

/**
 * <p>The identifier of the profile entry to update and the fields to
 * change.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/UpdateProfileEntryInput">AWS
 * API Reference</a></p>
 */
class UpdateProfileEntryRequest : public CloudExtensionsRequest {
 public:
  AWS_CLOUDEXTENSIONS_API UpdateProfileEntryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateProfileEntry"; }

  AWS_CLOUDEXTENSIONS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the profile entry</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  UpdateProfileEntryRequest& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the owning profile.</p>
   */
  inline const Aws::String& GetProfileIdentifier() const { return m_profileIdentifier; }
  inline bool ProfileIdentifierHasBeenSet() const { return m_profileIdentifierHasBeenSet; }
  template <typename ProfileIdentifierT = Aws::String>
  void SetProfileIdentifier(ProfileIdentifierT&& value) {
    m_profileIdentifierHasBeenSet = true;
    m_profileIdentifier = std::forward<ProfileIdentifierT>(value);
  }
  template <typename ProfileIdentifierT = Aws::String>
  UpdateProfileEntryRequest& WithProfileIdentifier(ProfileIdentifierT&& value) {
    SetProfileIdentifier(std::forward<ProfileIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A new name for the entry, unique within the profile.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateProfileEntryRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A new description of the entry's purpose. An empty string removes the
   * description.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateProfileEntryRequest& WithDescription(DescriptionT&& value) {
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
  UpdateProfileEntryRequest& WithInterfaces(InterfacesT&& value) {
    SetInterfaces(std::forward<InterfacesT>(value));
    return *this;
  }
  template <typename InterfacesKeyT = Aws::String, typename InterfacesValueT = InterfaceOptions>
  UpdateProfileEntryRequest& AddInterfaces(InterfacesKeyT&& key, InterfacesValueT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces.emplace(std::forward<InterfacesKeyT>(key), std::forward<InterfacesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role an extension assumes when calling AWS services. The role must be
   * assumable by the Cloud Extensions Runtime's principal. An empty string removes
   * the entry's role, so the profile's default applies.</p>
   */
  inline const Aws::String& GetExecutionRole() const { return m_executionRole; }
  inline bool ExecutionRoleHasBeenSet() const { return m_executionRoleHasBeenSet; }
  template <typename ExecutionRoleT = Aws::String>
  void SetExecutionRole(ExecutionRoleT&& value) {
    m_executionRoleHasBeenSet = true;
    m_executionRole = std::forward<ExecutionRoleT>(value);
  }
  template <typename ExecutionRoleT = Aws::String>
  UpdateProfileEntryRequest& WithExecutionRole(ExecutionRoleT&& value) {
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
  UpdateProfileEntryRequest& WithVersionPolicy(VersionPolicyT&& value) {
    SetVersionPolicy(std::forward<VersionPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Changes to the entry's setting values, applied as a JSON merge patch (RFC
   * 7396). An omitted setting is unchanged, null removes a setting so it takes its
   * default if it has one, an object merges into a group's stored values, and any
   * other value replaces the stored one. An array replaces the whole stored array,
   * and a null inside an array is rejected. Keys are the extension's setting ids and
   * the merged values are validated against the extension's settings
   * definitions.</p>
   */
  inline Aws::Utils::DocumentView GetSettings() const { return m_settings; }
  inline bool SettingsHasBeenSet() const { return m_settingsHasBeenSet; }
  template <typename SettingsT = Aws::Utils::Document>
  void SetSettings(SettingsT&& value) {
    m_settingsHasBeenSet = true;
    m_settings = std::forward<SettingsT>(value);
  }
  template <typename SettingsT = Aws::Utils::Document>
  UpdateProfileEntryRequest& WithSettings(SettingsT&& value) {
    SetSettings(std::forward<SettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The complete list of capability paths to approve, replacing the entry's
   * current approvals. A capability left out of the list is no longer approved. Omit
   * approve to keep the current approvals.</p>
   */
  inline const Aws::Vector<Aws::String>& GetApprove() const { return m_approve; }
  inline bool ApproveHasBeenSet() const { return m_approveHasBeenSet; }
  template <typename ApproveT = Aws::Vector<Aws::String>>
  void SetApprove(ApproveT&& value) {
    m_approveHasBeenSet = true;
    m_approve = std::forward<ApproveT>(value);
  }
  template <typename ApproveT = Aws::Vector<Aws::String>>
  UpdateProfileEntryRequest& WithApprove(ApproveT&& value) {
    SetApprove(std::forward<ApproveT>(value));
    return *this;
  }
  template <typename ApproveT = Aws::String>
  UpdateProfileEntryRequest& AddApprove(ApproveT&& value) {
    m_approveHasBeenSet = true;
    m_approve.emplace_back(std::forward<ApproveT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  Aws::String m_profileIdentifier;

  Aws::String m_name;

  Aws::String m_description;

  Aws::Map<Aws::String, InterfaceOptions> m_interfaces;

  Aws::String m_executionRole;

  VersionPolicy m_versionPolicy;

  Aws::Utils::Document m_settings;

  Aws::Vector<Aws::String> m_approve;
  bool m_identifierHasBeenSet = false;
  bool m_profileIdentifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_interfacesHasBeenSet = false;
  bool m_executionRoleHasBeenSet = false;
  bool m_versionPolicyHasBeenSet = false;
  bool m_settingsHasBeenSet = false;
  bool m_approveHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
