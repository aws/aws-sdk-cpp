/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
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
 * <p>A summary view of a released extension, returned in list
 * operations.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ExtensionSummary">AWS
 * API Reference</a></p>
 */
class ExtensionSummary {
 public:
  AWS_CLOUDEXTENSIONS_API ExtensionSummary() = default;
  AWS_CLOUDEXTENSIONS_API ExtensionSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ExtensionSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The extension's id, in the form namespace:name, such as
   * aws:secretsmanager.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  ExtensionSummary& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The extension's display name.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  ExtensionSummary& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the extension.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  ExtensionSummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The semantic version of this release.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  ExtensionSummary& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A short summary of what the extension does, suitable for a catalog
   * listing.</p>
   */
  inline const Aws::String& GetOverview() const { return m_overview; }
  inline bool OverviewHasBeenSet() const { return m_overviewHasBeenSet; }
  template <typename OverviewT = Aws::String>
  void SetOverview(OverviewT&& value) {
    m_overviewHasBeenSet = true;
    m_overview = std::forward<OverviewT>(value);
  }
  template <typename OverviewT = Aws::String>
  ExtensionSummary& WithOverview(OverviewT&& value) {
    SetOverview(std::forward<OverviewT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A link to external documentation for this extension.</p>
   */
  inline const Aws::String& GetDocumentationLink() const { return m_documentationLink; }
  inline bool DocumentationLinkHasBeenSet() const { return m_documentationLinkHasBeenSet; }
  template <typename DocumentationLinkT = Aws::String>
  void SetDocumentationLink(DocumentationLinkT&& value) {
    m_documentationLinkHasBeenSet = true;
    m_documentationLink = std::forward<DocumentationLinkT>(value);
  }
  template <typename DocumentationLinkT = Aws::String>
  ExtensionSummary& WithDocumentationLink(DocumentationLinkT&& value) {
    SetDocumentationLink(std::forward<DocumentationLinkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Author-provided notes describing what changed in this release.</p>
   */
  inline const Aws::String& GetReleaseNotes() const { return m_releaseNotes; }
  inline bool ReleaseNotesHasBeenSet() const { return m_releaseNotesHasBeenSet; }
  template <typename ReleaseNotesT = Aws::String>
  void SetReleaseNotes(ReleaseNotesT&& value) {
    m_releaseNotesHasBeenSet = true;
    m_releaseNotes = std::forward<ReleaseNotesT>(value);
  }
  template <typename ReleaseNotesT = Aws::String>
  ExtensionSummary& WithReleaseNotes(ReleaseNotesT&& value) {
    SetReleaseNotes(std::forward<ReleaseNotesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when this version was released.</p>
   */
  inline const Aws::Utils::DateTime& GetReleasedAt() const { return m_releasedAt; }
  inline bool ReleasedAtHasBeenSet() const { return m_releasedAtHasBeenSet; }
  template <typename ReleasedAtT = Aws::Utils::DateTime>
  void SetReleasedAt(ReleasedAtT&& value) {
    m_releasedAtHasBeenSet = true;
    m_releasedAt = std::forward<ReleasedAtT>(value);
  }
  template <typename ReleasedAtT = Aws::Utils::DateTime>
  ExtensionSummary& WithReleasedAt(ReleasedAtT&& value) {
    SetReleasedAt(std::forward<ReleasedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_displayName;

  Aws::String m_arn;

  Aws::String m_version;

  Aws::String m_overview;

  Aws::String m_documentationLink;

  Aws::String m_releaseNotes;

  Aws::Utils::DateTime m_releasedAt{};
  bool m_idHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_overviewHasBeenSet = false;
  bool m_documentationLinkHasBeenSet = false;
  bool m_releaseNotesHasBeenSet = false;
  bool m_releasedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
