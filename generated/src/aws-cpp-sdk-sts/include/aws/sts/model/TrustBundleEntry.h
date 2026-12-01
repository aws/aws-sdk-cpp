/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace STS {
namespace Model {

/**
 * <p>A SPIFFE trust bundle and the trust domain that it belongs to.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sts-2011-06-15/TrustBundleEntry">AWS
 * API Reference</a></p>
 */
class TrustBundleEntry {
 public:
  AWS_STS_API TrustBundleEntry() = default;
  AWS_STS_API TrustBundleEntry(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_STS_API TrustBundleEntry& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_STS_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_STS_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The SPIFFE trust domain that the trust bundle is for, for example
   * <code>example.org</code>. The SPIFFE IDs of workloads in this trust domain begin
   * with <code>spiffe://</code> followed by the trust domain.</p>
   */
  inline const Aws::String& GetTrustDomain() const { return m_trustDomain; }
  inline bool TrustDomainHasBeenSet() const { return m_trustDomainHasBeenSet; }
  template <typename TrustDomainT = Aws::String>
  void SetTrustDomain(TrustDomainT&& value) {
    m_trustDomainHasBeenSet = true;
    m_trustDomain = std::forward<TrustDomainT>(value);
  }
  template <typename TrustDomainT = Aws::String>
  TrustBundleEntry& WithTrustDomain(TrustDomainT&& value) {
    SetTrustDomain(std::forward<TrustDomainT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SPIFFE trust bundle for the trust domain, as a JSON document. The
   * document is a JSON Web Key (JWK) Set, as defined in <a
   * href="https://tools.ietf.org/html/rfc7517">RFC 7517</a>, with the following
   * members:</p> <ul> <li> <p> <code>spiffe_refresh_hint</code> – How often, in
   * seconds, to get the trust bundle again.</p> </li> <li> <p> <code>keys</code> –
   * The public keys for the trust domain. A key with a <code>use</code> value of
   * <code>x509-svid</code> verifies X509-SVIDs, and its <code>x5c</code> member
   * contains the root certificate authority (CA) certificate. A key with a
   * <code>use</code> value of <code>jwt-svid</code> verifies JWT-SVIDs, and its
   * <code>kid</code> member matches the <code>kid</code> header of the JWT-SVIDs
   * that it signs.</p> </li> </ul> <p>For more information, see <a
   * href="https://github.com/spiffe/spiffe/blob/main/standards/SPIFFE_Trust_Domain_and_Bundle.md">SPIFFE
   * Trust Domain and Bundle</a>.</p>
   */
  inline const Aws::String& GetBundle() const { return m_bundle; }
  inline bool BundleHasBeenSet() const { return m_bundleHasBeenSet; }
  template <typename BundleT = Aws::String>
  void SetBundle(BundleT&& value) {
    m_bundleHasBeenSet = true;
    m_bundle = std::forward<BundleT>(value);
  }
  template <typename BundleT = Aws::String>
  TrustBundleEntry& WithBundle(BundleT&& value) {
    SetBundle(std::forward<BundleT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_trustDomain;

  Aws::String m_bundle;
  bool m_trustDomainHasBeenSet = false;
  bool m_bundleHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
