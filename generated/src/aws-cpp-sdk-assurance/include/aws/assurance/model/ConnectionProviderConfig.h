/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/GitHubConnectionConfig.h>
#include <aws/assurance/model/S3ConnectionConfig.h>
#include <aws/assurance/model/SharePointConnectionConfig.h>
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
 * <p>Specifies the evidence source of a connection. Set exactly one
 * member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ConnectionProviderConfig">AWS
 * API Reference</a></p>
 */
class ConnectionProviderConfig {
 public:
  AWS_ASSURANCE_API ConnectionProviderConfig() = default;
  AWS_ASSURANCE_API ConnectionProviderConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ConnectionProviderConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>An Amazon S3 bucket, or a prefix within a bucket.</p>
   */
  inline const S3ConnectionConfig& GetS3() const { return m_s3; }
  inline bool S3HasBeenSet() const { return m_s3HasBeenSet; }
  template <typename S3T = S3ConnectionConfig>
  void SetS3(S3T&& value) {
    m_s3HasBeenSet = true;
    m_s3 = std::forward<S3T>(value);
  }
  template <typename S3T = S3ConnectionConfig>
  ConnectionProviderConfig& WithS3(S3T&& value) {
    SetS3(std::forward<S3T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A GitHub organization or user account.</p>
   */
  inline const GitHubConnectionConfig& GetGithub() const { return m_github; }
  inline bool GithubHasBeenSet() const { return m_githubHasBeenSet; }
  template <typename GithubT = GitHubConnectionConfig>
  void SetGithub(GithubT&& value) {
    m_githubHasBeenSet = true;
    m_github = std::forward<GithubT>(value);
  }
  template <typename GithubT = GitHubConnectionConfig>
  ConnectionProviderConfig& WithGithub(GithubT&& value) {
    SetGithub(std::forward<GithubT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A SharePoint Online tenant and the sites to read.</p>
   */
  inline const SharePointConnectionConfig& GetSharepoint() const { return m_sharepoint; }
  inline bool SharepointHasBeenSet() const { return m_sharepointHasBeenSet; }
  template <typename SharepointT = SharePointConnectionConfig>
  void SetSharepoint(SharepointT&& value) {
    m_sharepointHasBeenSet = true;
    m_sharepoint = std::forward<SharepointT>(value);
  }
  template <typename SharepointT = SharePointConnectionConfig>
  ConnectionProviderConfig& WithSharepoint(SharepointT&& value) {
    SetSharepoint(std::forward<SharepointT>(value));
    return *this;
  }
  ///@}
 private:
  S3ConnectionConfig m_s3;

  GitHubConnectionConfig m_github;

  SharePointConnectionConfig m_sharepoint;
  bool m_s3HasBeenSet = false;
  bool m_githubHasBeenSet = false;
  bool m_sharepointHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
