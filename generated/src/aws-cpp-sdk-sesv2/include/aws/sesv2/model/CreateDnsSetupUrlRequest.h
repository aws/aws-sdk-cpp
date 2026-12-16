/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/DnsSetupBimi.h>
#include <aws/sesv2/model/DnsSetupDkim.h>
#include <aws/sesv2/model/DnsSetupDmarc.h>
#include <aws/sesv2/model/DnsSetupMailFrom.h>
#include <aws/sesv2/model/DnsSetupTracking.h>

#include <utility>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 * <p>A request to create a DNS setup URL for a domain identity. Supply one block
 * for each Domain Name System (DNS) record set that you want to request. You must
 * supply at least one of <code>Dkim</code>, <code>MailFrom</code>,
 * <code>Dmarc</code>, <code>Tracking</code>, or <code>Bimi</code>. If you don't,
 * the request returns a <code>BadRequestException</code>. Every record uses a name
 * at or below the domain identity.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/CreateDnsSetupUrlRequest">AWS
 * API Reference</a></p>
 */
class CreateDnsSetupUrlRequest : public SESV2Request {
 public:
  AWS_SESV2_API CreateDnsSetupUrlRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateDnsSetupUrl"; }

  AWS_SESV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The domain identity that the DNS records apply to. This must be a domain
   * identity in your account.</p>
   */
  inline const Aws::String& GetEmailIdentity() const { return m_emailIdentity; }
  inline bool EmailIdentityHasBeenSet() const { return m_emailIdentityHasBeenSet; }
  template <typename EmailIdentityT = Aws::String>
  void SetEmailIdentity(EmailIdentityT&& value) {
    m_emailIdentityHasBeenSet = true;
    m_emailIdentity = std::forward<EmailIdentityT>(value);
  }
  template <typename EmailIdentityT = Aws::String>
  CreateDnsSetupUrlRequest& WithEmailIdentity(EmailIdentityT&& value) {
    SetEmailIdentity(std::forward<EmailIdentityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Include this block to request the Easy DKIM CNAME records for the
   * identity.</p>
   */
  inline const DnsSetupDkim& GetDkim() const { return m_dkim; }
  inline bool DkimHasBeenSet() const { return m_dkimHasBeenSet; }
  template <typename DkimT = DnsSetupDkim>
  void SetDkim(DkimT&& value) {
    m_dkimHasBeenSet = true;
    m_dkim = std::forward<DkimT>(value);
  }
  template <typename DkimT = DnsSetupDkim>
  CreateDnsSetupUrlRequest& WithDkim(DkimT&& value) {
    SetDkim(std::forward<DkimT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Include this block to request the MX and Sender Policy Framework (SPF)
   * records for the identity's custom MAIL FROM domain.</p>
   */
  inline const DnsSetupMailFrom& GetMailFrom() const { return m_mailFrom; }
  inline bool MailFromHasBeenSet() const { return m_mailFromHasBeenSet; }
  template <typename MailFromT = DnsSetupMailFrom>
  void SetMailFrom(MailFromT&& value) {
    m_mailFromHasBeenSet = true;
    m_mailFrom = std::forward<MailFromT>(value);
  }
  template <typename MailFromT = DnsSetupMailFrom>
  CreateDnsSetupUrlRequest& WithMailFrom(MailFromT&& value) {
    SetMailFrom(std::forward<MailFromT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Include this block to request a Domain-based Message Authentication,
   * Reporting, and Conformance (DMARC) record for the identity. Amazon SES leaves
   * this record out when a DMARC record already exists at the identity, or at a
   * parent domain whose DMARC policy a receiver would apply.</p>
   */
  inline const DnsSetupDmarc& GetDmarc() const { return m_dmarc; }
  inline bool DmarcHasBeenSet() const { return m_dmarcHasBeenSet; }
  template <typename DmarcT = DnsSetupDmarc>
  void SetDmarc(DmarcT&& value) {
    m_dmarcHasBeenSet = true;
    m_dmarc = std::forward<DmarcT>(value);
  }
  template <typename DmarcT = DnsSetupDmarc>
  CreateDnsSetupUrlRequest& WithDmarc(DmarcT&& value) {
    SetDmarc(std::forward<DmarcT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Include this block to request the open and click tracking CNAME record for
   * the identity, at the subdomain that you specify.</p>
   */
  inline const DnsSetupTracking& GetTracking() const { return m_tracking; }
  inline bool TrackingHasBeenSet() const { return m_trackingHasBeenSet; }
  template <typename TrackingT = DnsSetupTracking>
  void SetTracking(TrackingT&& value) {
    m_trackingHasBeenSet = true;
    m_tracking = std::forward<TrackingT>(value);
  }
  template <typename TrackingT = DnsSetupTracking>
  CreateDnsSetupUrlRequest& WithTracking(TrackingT&& value) {
    SetTracking(std::forward<TrackingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Include this block to request a Brand Indicators for Message Identification
   * (BIMI) record for the identity, at <code>default._bimi</code> below the domain
   * identity. Amazon SES leaves this record out when a BIMI record already exists
   * there, or is inherited from the identity's organizational domain.</p>
   */
  inline const DnsSetupBimi& GetBimi() const { return m_bimi; }
  inline bool BimiHasBeenSet() const { return m_bimiHasBeenSet; }
  template <typename BimiT = DnsSetupBimi>
  void SetBimi(BimiT&& value) {
    m_bimiHasBeenSet = true;
    m_bimi = std::forward<BimiT>(value);
  }
  template <typename BimiT = DnsSetupBimi>
  CreateDnsSetupUrlRequest& WithBimi(BimiT&& value) {
    SetBimi(std::forward<BimiT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_emailIdentity;

  DnsSetupDkim m_dkim;

  DnsSetupMailFrom m_mailFrom;

  DnsSetupDmarc m_dmarc;

  DnsSetupTracking m_tracking;

  DnsSetupBimi m_bimi;
  bool m_emailIdentityHasBeenSet = false;
  bool m_dkimHasBeenSet = false;
  bool m_mailFromHasBeenSet = false;
  bool m_dmarcHasBeenSet = false;
  bool m_trackingHasBeenSet = false;
  bool m_bimiHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
