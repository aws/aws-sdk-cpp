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
 * <p>The Microsoft Entra tenant and the SharePoint Online sites to
 * connect.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/SharePointConnectionConfig">AWS
 * API Reference</a></p>
 */
class SharePointConnectionConfig {
 public:
  AWS_ASSURANCE_API SharePointConnectionConfig() = default;
  AWS_ASSURANCE_API SharePointConnectionConfig(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API SharePointConnectionConfig& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the Microsoft Entra tenant, in globally unique identifier (GUID)
   * format. If you specify it, your administrator approves access in one visit to
   * Microsoft. If you omit it, your administrator approves access in two visits.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  inline bool TenantIdHasBeenSet() const { return m_tenantIdHasBeenSet; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  SharePointConnectionConfig& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URLs of the SharePoint sites that the connection can read, from 1 to 50.
   * Ask a SharePoint administrator to grant the AWS Assurance application read
   * access to each site. The connection can't discover which sites your
   * administrator granted, so list each one here.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSites() const { return m_sites; }
  inline bool SitesHasBeenSet() const { return m_sitesHasBeenSet; }
  template <typename SitesT = Aws::Vector<Aws::String>>
  void SetSites(SitesT&& value) {
    m_sitesHasBeenSet = true;
    m_sites = std::forward<SitesT>(value);
  }
  template <typename SitesT = Aws::Vector<Aws::String>>
  SharePointConnectionConfig& WithSites(SitesT&& value) {
    SetSites(std::forward<SitesT>(value));
    return *this;
  }
  template <typename SitesT = Aws::String>
  SharePointConnectionConfig& AddSites(SitesT&& value) {
    m_sitesHasBeenSet = true;
    m_sites.emplace_back(std::forward<SitesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_tenantId;

  Aws::Vector<Aws::String> m_sites;
  bool m_tenantIdHasBeenSet = false;
  bool m_sitesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
