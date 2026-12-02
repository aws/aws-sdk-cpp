/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/GitHubConnectionKey.h>
#include <aws/assurance/model/S3ConnectionKey.h>
#include <aws/assurance/model/SharePointConnectionKey.h>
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
 * <p>Identifies a connection by the source that it connects to. Exactly one member
 * is set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ConnectionProviderKey">AWS
 * API Reference</a></p>
 */
class ConnectionProviderKey {
 public:
  AWS_ASSURANCE_API ConnectionProviderKey() = default;
  AWS_ASSURANCE_API ConnectionProviderKey(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ConnectionProviderKey& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An Amazon S3 connection, identified by its source URI.</p>
   */
  inline const S3ConnectionKey& GetS3() const { return m_s3; }
  inline bool S3HasBeenSet() const { return m_s3HasBeenSet; }
  template <typename S3T = S3ConnectionKey>
  void SetS3(S3T&& value) {
    m_s3HasBeenSet = true;
    m_s3 = std::forward<S3T>(value);
  }
  template <typename S3T = S3ConnectionKey>
  ConnectionProviderKey& WithS3(S3T&& value) {
    SetS3(std::forward<S3T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The account of a GitHub connection.</p>
   */
  inline const GitHubConnectionKey& GetGithub() const { return m_github; }
  inline bool GithubHasBeenSet() const { return m_githubHasBeenSet; }
  template <typename GithubT = GitHubConnectionKey>
  void SetGithub(GithubT&& value) {
    m_githubHasBeenSet = true;
    m_github = std::forward<GithubT>(value);
  }
  template <typename GithubT = GitHubConnectionKey>
  ConnectionProviderKey& WithGithub(GithubT&& value) {
    SetGithub(std::forward<GithubT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tenant of a SharePoint connection.</p>
   */
  inline const SharePointConnectionKey& GetSharepoint() const { return m_sharepoint; }
  inline bool SharepointHasBeenSet() const { return m_sharepointHasBeenSet; }
  template <typename SharepointT = SharePointConnectionKey>
  void SetSharepoint(SharepointT&& value) {
    m_sharepointHasBeenSet = true;
    m_sharepoint = std::forward<SharepointT>(value);
  }
  template <typename SharepointT = SharePointConnectionKey>
  ConnectionProviderKey& WithSharepoint(SharepointT&& value) {
    SetSharepoint(std::forward<SharepointT>(value));
    return *this;
  }
  ///@}
 private:
  S3ConnectionKey m_s3;

  GitHubConnectionKey m_github;

  SharePointConnectionKey m_sharepoint;
  bool m_s3HasBeenSet = false;
  bool m_githubHasBeenSet = false;
  bool m_sharepointHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
