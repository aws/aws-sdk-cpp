/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ConnectionStatus.h>
#include <aws/assurance/model/ConnectionType.h>
#include <aws/assurance/model/GitHubConnectionDetails.h>
#include <aws/assurance/model/S3ConnectionDetails.h>
#include <aws/assurance/model/SharePointConnectionDetails.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Summary view of a single environment connection.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/EnvironmentConnectionSummary">AWS
 * API Reference</a></p>
 */
class EnvironmentConnectionSummary {
 public:
  AWS_ASSURANCE_API EnvironmentConnectionSummary() = default;
  AWS_ASSURANCE_API EnvironmentConnectionSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API EnvironmentConnectionSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The type of provider for the connection.</p>
   */
  inline ConnectionType GetConnectionType() const { return m_connectionType; }
  inline bool ConnectionTypeHasBeenSet() const { return m_connectionTypeHasBeenSet; }
  inline void SetConnectionType(ConnectionType value) {
    m_connectionTypeHasBeenSet = true;
    m_connectionType = value;
  }
  inline EnvironmentConnectionSummary& WithConnectionType(ConnectionType value) {
    SetConnectionType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The current lifecycle state of the environment connection.</p>
   */
  inline ConnectionStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ConnectionStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline EnvironmentConnectionSummary& WithStatus(ConnectionStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the connection. Pass it as <code>connectionId</code> to
   * <code>ListConnectionItems</code>, <code>PutEvidence</code>, and
   * <code>DeleteEnvironmentConnection</code>. An environment can have more than one
   * connection to the same provider, and this ID identifies one of them.</p> <p>An
   * Amazon S3 connection doesn't have this value. To identify an Amazon S3
   * connection, use <code>s3.sourceUri</code>.</p>
   */
  inline const Aws::String& GetConnectionId() const { return m_connectionId; }
  inline bool ConnectionIdHasBeenSet() const { return m_connectionIdHasBeenSet; }
  template <typename ConnectionIdT = Aws::String>
  void SetConnectionId(ConnectionIdT&& value) {
    m_connectionIdHasBeenSet = true;
    m_connectionId = std::forward<ConnectionIdT>(value);
  }
  template <typename ConnectionIdT = Aws::String>
  EnvironmentConnectionSummary& WithConnectionId(ConnectionIdT&& value) {
    SetConnectionId(std::forward<ConnectionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of an Amazon S3 connection. Present when
   * <code>connectionType</code> is <code>s3</code>.</p>
   */
  inline const S3ConnectionDetails& GetS3() const { return m_s3; }
  inline bool S3HasBeenSet() const { return m_s3HasBeenSet; }
  template <typename S3T = S3ConnectionDetails>
  void SetS3(S3T&& value) {
    m_s3HasBeenSet = true;
    m_s3 = std::forward<S3T>(value);
  }
  template <typename S3T = S3ConnectionDetails>
  EnvironmentConnectionSummary& WithS3(S3T&& value) {
    SetS3(std::forward<S3T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of a GitHub connection. The summary includes this field
   * when <code>connectionType</code> is <code>github</code>.</p>
   */
  inline const GitHubConnectionDetails& GetGithub() const { return m_github; }
  inline bool GithubHasBeenSet() const { return m_githubHasBeenSet; }
  template <typename GithubT = GitHubConnectionDetails>
  void SetGithub(GithubT&& value) {
    m_githubHasBeenSet = true;
    m_github = std::forward<GithubT>(value);
  }
  template <typename GithubT = GitHubConnectionDetails>
  EnvironmentConnectionSummary& WithGithub(GithubT&& value) {
    SetGithub(std::forward<GithubT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of a SharePoint connection. The summary includes this field
   * when <code>connectionType</code> is <code>sharepoint</code>.</p>
   */
  inline const SharePointConnectionDetails& GetSharepoint() const { return m_sharepoint; }
  inline bool SharepointHasBeenSet() const { return m_sharepointHasBeenSet; }
  template <typename SharepointT = SharePointConnectionDetails>
  void SetSharepoint(SharepointT&& value) {
    m_sharepointHasBeenSet = true;
    m_sharepoint = std::forward<SharepointT>(value);
  }
  template <typename SharepointT = SharePointConnectionDetails>
  EnvironmentConnectionSummary& WithSharepoint(SharepointT&& value) {
    SetSharepoint(std::forward<SharepointT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp when the connection was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  EnvironmentConnectionSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  ConnectionType m_connectionType{ConnectionType::NOT_SET};

  ConnectionStatus m_status{ConnectionStatus::NOT_SET};

  Aws::String m_connectionId;

  S3ConnectionDetails m_s3;

  GitHubConnectionDetails m_github;

  SharePointConnectionDetails m_sharepoint;

  Aws::Utils::DateTime m_createdAt{};
  bool m_connectionTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_connectionIdHasBeenSet = false;
  bool m_s3HasBeenSet = false;
  bool m_githubHasBeenSet = false;
  bool m_sharepointHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
