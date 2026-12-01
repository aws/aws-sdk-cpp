/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ExtensionConfiguration.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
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
 * <p>A released, immutable extension package. Represents a versioned unit of
 * compute that can be deployed to profiles via profile entries. Each extension
 * version is a published snapshot of an extension draft.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/GetExtensionOutput">AWS
 * API Reference</a></p>
 */
class GetExtensionResult {
 public:
  AWS_CLOUDEXTENSIONS_API GetExtensionResult() = default;
  AWS_CLOUDEXTENSIONS_API GetExtensionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CLOUDEXTENSIONS_API GetExtensionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The extension's id, in the form namespace:name, such as
   * aws:secretsmanager.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  GetExtensionResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The extension's display name.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  GetExtensionResult& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the extension.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  GetExtensionResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The semantic version of this release.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  GetExtensionResult& WithVersion(VersionT&& value) {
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
  template <typename OverviewT = Aws::String>
  void SetOverview(OverviewT&& value) {
    m_overviewHasBeenSet = true;
    m_overview = std::forward<OverviewT>(value);
  }
  template <typename OverviewT = Aws::String>
  GetExtensionResult& WithOverview(OverviewT&& value) {
    SetOverview(std::forward<OverviewT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A link to external documentation for this extension.</p>
   */
  inline const Aws::String& GetDocumentationLink() const { return m_documentationLink; }
  template <typename DocumentationLinkT = Aws::String>
  void SetDocumentationLink(DocumentationLinkT&& value) {
    m_documentationLinkHasBeenSet = true;
    m_documentationLink = std::forward<DocumentationLinkT>(value);
  }
  template <typename DocumentationLinkT = Aws::String>
  GetExtensionResult& WithDocumentationLink(DocumentationLinkT&& value) {
    SetDocumentationLink(std::forward<DocumentationLinkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Author-provided notes describing what changed in this release.</p>
   */
  inline const Aws::String& GetReleaseNotes() const { return m_releaseNotes; }
  template <typename ReleaseNotesT = Aws::String>
  void SetReleaseNotes(ReleaseNotesT&& value) {
    m_releaseNotesHasBeenSet = true;
    m_releaseNotes = std::forward<ReleaseNotesT>(value);
  }
  template <typename ReleaseNotesT = Aws::String>
  GetExtensionResult& WithReleaseNotes(ReleaseNotesT&& value) {
    SetReleaseNotes(std::forward<ReleaseNotesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when this version was released.</p>
   */
  inline const Aws::Utils::DateTime& GetReleasedAt() const { return m_releasedAt; }
  template <typename ReleasedAtT = Aws::Utils::DateTime>
  void SetReleasedAt(ReleasedAtT&& value) {
    m_releasedAtHasBeenSet = true;
    m_releasedAt = std::forward<ReleasedAtT>(value);
  }
  template <typename ReleasedAtT = Aws::Utils::DateTime>
  GetExtensionResult& WithReleasedAt(ReleasedAtT&& value) {
    SetReleasedAt(std::forward<ReleasedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A full description of the extension's purpose and functionality.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  GetExtensionResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The settings, capabilities and interfaces declared by this extension
   * version.</p>
   */
  inline const ExtensionConfiguration& GetConfiguration() const { return m_configuration; }
  template <typename ConfigurationT = ExtensionConfiguration>
  void SetConfiguration(ConfigurationT&& value) {
    m_configurationHasBeenSet = true;
    m_configuration = std::forward<ConfigurationT>(value);
  }
  template <typename ConfigurationT = ExtensionConfiguration>
  GetExtensionResult& WithConfiguration(ConfigurationT&& value) {
    SetConfiguration(std::forward<ConfigurationT>(value));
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
  GetExtensionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_displayName;

  Aws::String m_arn;

  Aws::String m_version;

  Aws::String m_overview;

  Aws::String m_documentationLink;

  Aws::String m_releaseNotes;

  Aws::Utils::DateTime m_releasedAt{};

  Aws::String m_description;

  ExtensionConfiguration m_configuration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_overviewHasBeenSet = false;
  bool m_documentationLinkHasBeenSet = false;
  bool m_releaseNotesHasBeenSet = false;
  bool m_releasedAtHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_configurationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
