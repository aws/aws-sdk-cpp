/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/VersionPolicy.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>A summary view of a profile entry.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ProfileEntrySummary">AWS
 * API Reference</a></p>
 */
class ProfileEntrySummary {
 public:
  AWS_CLOUDEXTENSIONS_API ProfileEntrySummary() = default;
  AWS_CLOUDEXTENSIONS_API ProfileEntrySummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ProfileEntrySummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The service-generated id of the profile entry.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  ProfileEntrySummary& WithId(IdT&& value) {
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
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ProfileEntrySummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the profile entry.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  ProfileEntrySummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The id of the profile this entry belongs to.</p>
   */
  inline const Aws::String& GetProfileId() const { return m_profileId; }
  inline bool ProfileIdHasBeenSet() const { return m_profileIdHasBeenSet; }
  template <typename ProfileIdT = Aws::String>
  void SetProfileId(ProfileIdT&& value) {
    m_profileIdHasBeenSet = true;
    m_profileId = std::forward<ProfileIdT>(value);
  }
  template <typename ProfileIdT = Aws::String>
  ProfileEntrySummary& WithProfileId(ProfileIdT&& value) {
    SetProfileId(std::forward<ProfileIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the profile this entry belongs to.</p>
   */
  inline const Aws::String& GetProfileName() const { return m_profileName; }
  inline bool ProfileNameHasBeenSet() const { return m_profileNameHasBeenSet; }
  template <typename ProfileNameT = Aws::String>
  void SetProfileName(ProfileNameT&& value) {
    m_profileNameHasBeenSet = true;
    m_profileName = std::forward<ProfileNameT>(value);
  }
  template <typename ProfileNameT = Aws::String>
  ProfileEntrySummary& WithProfileName(ProfileNameT&& value) {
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
  inline bool ExtensionIdHasBeenSet() const { return m_extensionIdHasBeenSet; }
  template <typename ExtensionIdT = Aws::String>
  void SetExtensionId(ExtensionIdT&& value) {
    m_extensionIdHasBeenSet = true;
    m_extensionId = std::forward<ExtensionIdT>(value);
  }
  template <typename ExtensionIdT = Aws::String>
  ProfileEntrySummary& WithExtensionId(ExtensionIdT&& value) {
    SetExtensionId(std::forward<ExtensionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display name of the extension this entry references.</p>
   */
  inline const Aws::String& GetExtensionDisplayName() const { return m_extensionDisplayName; }
  inline bool ExtensionDisplayNameHasBeenSet() const { return m_extensionDisplayNameHasBeenSet; }
  template <typename ExtensionDisplayNameT = Aws::String>
  void SetExtensionDisplayName(ExtensionDisplayNameT&& value) {
    m_extensionDisplayNameHasBeenSet = true;
    m_extensionDisplayName = std::forward<ExtensionDisplayNameT>(value);
  }
  template <typename ExtensionDisplayNameT = Aws::String>
  ProfileEntrySummary& WithExtensionDisplayName(ExtensionDisplayNameT&& value) {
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
  inline bool VersionPolicyHasBeenSet() const { return m_versionPolicyHasBeenSet; }
  template <typename VersionPolicyT = VersionPolicy>
  void SetVersionPolicy(VersionPolicyT&& value) {
    m_versionPolicyHasBeenSet = true;
    m_versionPolicy = std::forward<VersionPolicyT>(value);
  }
  template <typename VersionPolicyT = VersionPolicy>
  ProfileEntrySummary& WithVersionPolicy(VersionPolicyT&& value) {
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
  inline bool ResolvedVersionHasBeenSet() const { return m_resolvedVersionHasBeenSet; }
  template <typename ResolvedVersionT = Aws::String>
  void SetResolvedVersion(ResolvedVersionT&& value) {
    m_resolvedVersionHasBeenSet = true;
    m_resolvedVersion = std::forward<ResolvedVersionT>(value);
  }
  template <typename ResolvedVersionT = Aws::String>
  ProfileEntrySummary& WithResolvedVersion(ResolvedVersionT&& value) {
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
  inline bool LatestVersionHasBeenSet() const { return m_latestVersionHasBeenSet; }
  template <typename LatestVersionT = Aws::String>
  void SetLatestVersion(LatestVersionT&& value) {
    m_latestVersionHasBeenSet = true;
    m_latestVersion = std::forward<LatestVersionT>(value);
  }
  template <typename LatestVersionT = Aws::String>
  ProfileEntrySummary& WithLatestVersion(LatestVersionT&& value) {
    SetLatestVersion(std::forward<LatestVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the profile entry was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ProfileEntrySummary& WithCreatedAt(CreatedAtT&& value) {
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
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ProfileEntrySummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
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
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
