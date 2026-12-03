/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>The Microsoft Entra tenant and SharePoint Online sites that a connection
 * reads.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/SharePointConnectionDetails">AWS
 * API Reference</a></p>
 */
class SharePointConnectionDetails {
 public:
  AWS_ASSURANCE_API SharePointConnectionDetails() = default;
  AWS_ASSURANCE_API SharePointConnectionDetails(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API SharePointConnectionDetails& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the Microsoft Entra tenant that the administrator approved access
   * in.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  inline bool TenantIdHasBeenSet() const { return m_tenantIdHasBeenSet; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  SharePointConnectionDetails& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A site URL that the connection resolved. This field is empty if the
   * connection didn't resolve a site URL.</p>
   */
  inline const Aws::String& GetSiteUrl() const { return m_siteUrl; }
  inline bool SiteUrlHasBeenSet() const { return m_siteUrlHasBeenSet; }
  template <typename SiteUrlT = Aws::String>
  void SetSiteUrl(SiteUrlT&& value) {
    m_siteUrlHasBeenSet = true;
    m_siteUrl = std::forward<SiteUrlT>(value);
  }
  template <typename SiteUrlT = Aws::String>
  SharePointConnectionDetails& WithSiteUrl(SiteUrlT&& value) {
    SetSiteUrl(std::forward<SiteUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URLs of the SharePoint sites that the connection can read.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSites() const { return m_sites; }
  inline bool SitesHasBeenSet() const { return m_sitesHasBeenSet; }
  template <typename SitesT = Aws::Vector<Aws::String>>
  void SetSites(SitesT&& value) {
    m_sitesHasBeenSet = true;
    m_sites = std::forward<SitesT>(value);
  }
  template <typename SitesT = Aws::Vector<Aws::String>>
  SharePointConnectionDetails& WithSites(SitesT&& value) {
    SetSites(std::forward<SitesT>(value));
    return *this;
  }
  template <typename SitesT = Aws::String>
  SharePointConnectionDetails& AddSites(SitesT&& value) {
    m_sitesHasBeenSet = true;
    m_sites.emplace_back(std::forward<SitesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_tenantId;

  Aws::String m_siteUrl;

  Aws::Vector<Aws::String> m_sites;
  bool m_tenantIdHasBeenSet = false;
  bool m_siteUrlHasBeenSet = false;
  bool m_sitesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
