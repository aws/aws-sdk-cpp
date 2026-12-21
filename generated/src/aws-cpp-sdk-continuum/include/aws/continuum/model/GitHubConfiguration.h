/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/GitHubAuthorizationConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Configuration for a GitHub.com integration. Authorize it with either an OAuth
 * authorization code or an organization owner's access token.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GitHubConfiguration">AWS
 * API Reference</a></p>
 */
class GitHubConfiguration {
 public:
  AWS_CONTINUUM_API GitHubConfiguration() = default;
  AWS_CONTINUUM_API GitHubConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API GitHubConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>OAuth authorization used to establish the integration. Optional when
   * <code>accessToken</code> is set. Set exactly one of <code>authorization</code>
   * and <code>accessToken</code>. Not returned on read operations.</p>
   */
  inline const GitHubAuthorizationConfiguration& GetAuthorization() const { return m_authorization; }
  inline bool AuthorizationHasBeenSet() const { return m_authorizationHasBeenSet; }
  template <typename AuthorizationT = GitHubAuthorizationConfiguration>
  void SetAuthorization(AuthorizationT&& value) {
    m_authorizationHasBeenSet = true;
    m_authorization = std::forward<AuthorizationT>(value);
  }
  template <typename AuthorizationT = GitHubAuthorizationConfiguration>
  GitHubConfiguration& WithAuthorization(AuthorizationT&& value) {
    SetAuthorization(std::forward<AuthorizationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional name of the GitHub organization to associate with the integration.
   * If omitted, the integration is associated with the authenticated user's personal
   * account.</p>
   */
  inline const Aws::String& GetOrganizationName() const { return m_organizationName; }
  inline bool OrganizationNameHasBeenSet() const { return m_organizationNameHasBeenSet; }
  template <typename OrganizationNameT = Aws::String>
  void SetOrganizationName(OrganizationNameT&& value) {
    m_organizationNameHasBeenSet = true;
    m_organizationName = std::forward<OrganizationNameT>(value);
  }
  template <typename OrganizationNameT = Aws::String>
  GitHubConfiguration& WithOrganizationName(OrganizationNameT&& value) {
    SetOrganizationName(std::forward<OrganizationNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A GitHub access token used to establish the integration in place of
   * <code>authorization</code>. Set exactly one of <code>authorization</code> and
   * <code>accessToken</code>. Requires <code>organizationName</code>. Write-only;
   * not stored or returned after creation.</p> <p>Use a fine-grained personal access
   * token that an owner of the GitHub organization created, with read access to
   * Organization Administration. The Continuum GitHub App must be installed on the
   * organization.</p>
   */
  inline const Aws::String& GetAccessToken() const { return m_accessToken; }
  inline bool AccessTokenHasBeenSet() const { return m_accessTokenHasBeenSet; }
  template <typename AccessTokenT = Aws::String>
  void SetAccessToken(AccessTokenT&& value) {
    m_accessTokenHasBeenSet = true;
    m_accessToken = std::forward<AccessTokenT>(value);
  }
  template <typename AccessTokenT = Aws::String>
  GitHubConfiguration& WithAccessToken(AccessTokenT&& value) {
    SetAccessToken(std::forward<AccessTokenT>(value));
    return *this;
  }
  ///@}
 private:
  GitHubAuthorizationConfiguration m_authorization;

  Aws::String m_organizationName;

  Aws::String m_accessToken;
  bool m_authorizationHasBeenSet = false;
  bool m_organizationNameHasBeenSet = false;
  bool m_accessTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
