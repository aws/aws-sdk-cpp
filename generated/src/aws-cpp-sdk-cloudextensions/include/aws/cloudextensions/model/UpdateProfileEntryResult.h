/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/CapabilityDefinition.h>
#include <aws/cloudextensions/model/ExtensionDefaults.h>
#include <aws/cloudextensions/model/InterfaceOptions.h>
#include <aws/cloudextensions/model/VersionPolicy.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {
/**
 * <p>A profile entry binds an extension to a profile, defining which version to
 * track and how the extension is configured for that deployment context. Each
 * profile can have one entry per extension.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/UpdateProfileEntryOutput">AWS
 * API Reference</a></p>
 */
class UpdateProfileEntryResult {
 public:
  AWS_CLOUDEXTENSIONS_API UpdateProfileEntryResult() = default;
  AWS_CLOUDEXTENSIONS_API UpdateProfileEntryResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CLOUDEXTENSIONS_API UpdateProfileEntryResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The service-generated id of the profile entry.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  UpdateProfileEntryResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the profile entry, unique within the profile. Defaults to the
   * name in the extension's id.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateProfileEntryResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the profile entry.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  UpdateProfileEntryResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The id of the profile this entry belongs to.</p>
   */
  inline const Aws::String& GetProfileId() const { return m_profileId; }
  template <typename ProfileIdT = Aws::String>
  void SetProfileId(ProfileIdT&& value) {
    m_profileIdHasBeenSet = true;
    m_profileId = std::forward<ProfileIdT>(value);
  }
  template <typename ProfileIdT = Aws::String>
  UpdateProfileEntryResult& WithProfileId(ProfileIdT&& value) {
    SetProfileId(std::forward<ProfileIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the profile this entry belongs to.</p>
   */
  inline const Aws::String& GetProfileName() const { return m_profileName; }
  template <typename ProfileNameT = Aws::String>
  void SetProfileName(ProfileNameT&& value) {
    m_profileNameHasBeenSet = true;
    m_profileName = std::forward<ProfileNameT>(value);
  }
  template <typename ProfileNameT = Aws::String>
  UpdateProfileEntryResult& WithProfileName(ProfileNameT&& value) {
    SetProfileName(std::forward<ProfileNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The id of the extension this entry references, such as
   * aws:secretsmanager.</p>
   */
  inline const Aws::String& GetExtensionId() const { return m_extensionId; }
  template <typename ExtensionIdT = Aws::String>
  void SetExtensionId(ExtensionIdT&& value) {
    m_extensionIdHasBeenSet = true;
    m_extensionId = std::forward<ExtensionIdT>(value);
  }
  template <typename ExtensionIdT = Aws::String>
  UpdateProfileEntryResult& WithExtensionId(ExtensionIdT&& value) {
    SetExtensionId(std::forward<ExtensionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the extension this entry references.</p>
   */
  inline const Aws::String& GetExtensionDisplayName() const { return m_extensionDisplayName; }
  template <typename ExtensionDisplayNameT = Aws::String>
  void SetExtensionDisplayName(ExtensionDisplayNameT&& value) {
    m_extensionDisplayNameHasBeenSet = true;
    m_extensionDisplayName = std::forward<ExtensionDisplayNameT>(value);
  }
  template <typename ExtensionDisplayNameT = Aws::String>
  UpdateProfileEntryResult& WithExtensionDisplayName(ExtensionDisplayNameT&& value) {
    SetExtensionDisplayName(std::forward<ExtensionDisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Controls which extension version this entry tracks and how it adopts new
   * releases.</p>
   */
  inline const VersionPolicy& GetVersionPolicy() const { return m_versionPolicy; }
  template <typename VersionPolicyT = VersionPolicy>
  void SetVersionPolicy(VersionPolicyT&& value) {
    m_versionPolicyHasBeenSet = true;
    m_versionPolicy = std::forward<VersionPolicyT>(value);
  }
  template <typename VersionPolicyT = VersionPolicy>
  UpdateProfileEntryResult& WithVersionPolicy(VersionPolicyT&& value) {
    SetVersionPolicy(std::forward<VersionPolicyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The extension version the entry's version policy selects, which the Cloud
   * Extensions Runtime runs.</p>
   */
  inline const Aws::String& GetResolvedVersion() const { return m_resolvedVersion; }
  template <typename ResolvedVersionT = Aws::String>
  void SetResolvedVersion(ResolvedVersionT&& value) {
    m_resolvedVersionHasBeenSet = true;
    m_resolvedVersion = std::forward<ResolvedVersionT>(value);
  }
  template <typename ResolvedVersionT = Aws::String>
  UpdateProfileEntryResult& WithResolvedVersion(ResolvedVersionT&& value) {
    SetResolvedVersion(std::forward<ResolvedVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The extension's latest released version, whether or not the entry's version
   * policy selects it.</p>
   */
  inline const Aws::String& GetLatestVersion() const { return m_latestVersion; }
  template <typename LatestVersionT = Aws::String>
  void SetLatestVersion(LatestVersionT&& value) {
    m_latestVersionHasBeenSet = true;
    m_latestVersion = std::forward<LatestVersionT>(value);
  }
  template <typename LatestVersionT = Aws::String>
  UpdateProfileEntryResult& WithLatestVersion(LatestVersionT&& value) {
    SetLatestVersion(std::forward<LatestVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the profile entry was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  UpdateProfileEntryResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the profile entry was last updated. Equal to createdAt until the first
   * update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  UpdateProfileEntryResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM role an extension assumes when calling AWS services. The role must be
   * assumable by the Cloud Extensions Runtime's principal.</p>
   */
  inline const Aws::String& GetExecutionRole() const { return m_executionRole; }
  template <typename ExecutionRoleT = Aws::String>
  void SetExecutionRole(ExecutionRoleT&& value) {
    m_executionRoleHasBeenSet = true;
    m_executionRole = std::forward<ExecutionRoleT>(value);
  }
  template <typename ExecutionRoleT = Aws::String>
  UpdateProfileEntryResult& WithExecutionRole(ExecutionRoleT&& value) {
    SetExecutionRole(std::forward<ExecutionRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the entry's purpose.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateProfileEntryResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting values to use for this extension, including any applied default
   * values. The settings will be validated against the extension's settings'
   * definitions.</p>
   */
  inline Aws::Utils::DocumentView GetEffectiveSettings() const { return m_effectiveSettings; }
  template <typename EffectiveSettingsT = Aws::Utils::Document>
  void SetEffectiveSettings(EffectiveSettingsT&& value) {
    m_effectiveSettingsHasBeenSet = true;
    m_effectiveSettings = std::forward<EffectiveSettingsT>(value);
  }
  template <typename EffectiveSettingsT = Aws::Utils::Document>
  UpdateProfileEntryResult& WithEffectiveSettings(EffectiveSettingsT&& value) {
    SetEffectiveSettings(std::forward<EffectiveSettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of capability paths to their approved specifications. Capabilities must
   * be explicitly approved before the extension can use them.</p>
   */
  inline const Aws::Map<Aws::String, CapabilityDefinition>& GetApprovedCapabilities() const { return m_approvedCapabilities; }
  template <typename ApprovedCapabilitiesT = Aws::Map<Aws::String, CapabilityDefinition>>
  void SetApprovedCapabilities(ApprovedCapabilitiesT&& value) {
    m_approvedCapabilitiesHasBeenSet = true;
    m_approvedCapabilities = std::forward<ApprovedCapabilitiesT>(value);
  }
  template <typename ApprovedCapabilitiesT = Aws::Map<Aws::String, CapabilityDefinition>>
  UpdateProfileEntryResult& WithApprovedCapabilities(ApprovedCapabilitiesT&& value) {
    SetApprovedCapabilities(std::forward<ApprovedCapabilitiesT>(value));
    return *this;
  }
  template <typename ApprovedCapabilitiesKeyT = Aws::String, typename ApprovedCapabilitiesValueT = CapabilityDefinition>
  UpdateProfileEntryResult& AddApprovedCapabilities(ApprovedCapabilitiesKeyT&& key, ApprovedCapabilitiesValueT&& value) {
    m_approvedCapabilitiesHasBeenSet = true;
    m_approvedCapabilities.emplace(std::forward<ApprovedCapabilitiesKeyT>(key), std::forward<ApprovedCapabilitiesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The profile's extension defaults. An option set in an entry's interfaces
   * overrides the same option in the inherited interfaceDefaults.</p>
   */
  inline const ExtensionDefaults& GetInherited() const { return m_inherited; }
  template <typename InheritedT = ExtensionDefaults>
  void SetInherited(InheritedT&& value) {
    m_inheritedHasBeenSet = true;
    m_inherited = std::forward<InheritedT>(value);
  }
  template <typename InheritedT = ExtensionDefaults>
  UpdateProfileEntryResult& WithInherited(InheritedT&& value) {
    SetInherited(std::forward<InheritedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Per-interface options for this entry, keyed by the id of an interface the
   * extension declares.</p>
   */
  inline const Aws::Map<Aws::String, InterfaceOptions>& GetInterfaces() const { return m_interfaces; }
  template <typename InterfacesT = Aws::Map<Aws::String, InterfaceOptions>>
  void SetInterfaces(InterfacesT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces = std::forward<InterfacesT>(value);
  }
  template <typename InterfacesT = Aws::Map<Aws::String, InterfaceOptions>>
  UpdateProfileEntryResult& WithInterfaces(InterfacesT&& value) {
    SetInterfaces(std::forward<InterfacesT>(value));
    return *this;
  }
  template <typename InterfacesKeyT = Aws::String, typename InterfacesValueT = InterfaceOptions>
  UpdateProfileEntryResult& AddInterfaces(InterfacesKeyT&& key, InterfacesValueT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces.emplace(std::forward<InterfacesKeyT>(key), std::forward<InterfacesValueT>(value));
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
  UpdateProfileEntryResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_arn;

  Aws::String m_profileId;

  Aws::String m_profileName;

  Aws::String m_extensionId;

  Aws::String m_extensionDisplayName;

  VersionPolicy m_versionPolicy;

  Aws::String m_resolvedVersion;

  Aws::String m_latestVersion;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_executionRole;

  Aws::String m_description;

  Aws::Utils::Document m_effectiveSettings;

  Aws::Map<Aws::String, CapabilityDefinition> m_approvedCapabilities;

  ExtensionDefaults m_inherited;

  Aws::Map<Aws::String, InterfaceOptions> m_interfaces;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_profileIdHasBeenSet = false;
  bool m_profileNameHasBeenSet = false;
  bool m_extensionIdHasBeenSet = false;
  bool m_extensionDisplayNameHasBeenSet = false;
  bool m_versionPolicyHasBeenSet = false;
  bool m_resolvedVersionHasBeenSet = false;
  bool m_latestVersionHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_executionRoleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_effectiveSettingsHasBeenSet = false;
  bool m_approvedCapabilitiesHasBeenSet = false;
  bool m_inheritedHasBeenSet = false;
  bool m_interfacesHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
