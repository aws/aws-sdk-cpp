/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/DnsSetupRecordsResult.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>The outcome for each requested record set. There is one entry for each block
 * supplied in the request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/DnsSetupRecords">AWS
 * API Reference</a></p>
 */
class DnsSetupRecords {
 public:
  AWS_SESV2_API DnsSetupRecords() = default;
  AWS_SESV2_API DnsSetupRecords(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API DnsSetupRecords& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The outcome for the Easy DKIM record set. This entry is present only when you
   * request DKIM. The value can be one of the following:</p> <ul> <li> <p>
   * <code>INCLUDED</code> – The identity uses Easy DKIM.</p> </li> <li> <p>
   * <code>SKIPPED</code> with the reason <code>EXTERNAL_KEY</code> – The identity
   * doesn't use Easy DKIM for signing.</p> </li> <li> <p> <code>SKIPPED</code> with
   * the reason <code>NOT_CONFIGURED</code> – The identity has no DKIM
   * configured.</p> </li> </ul>
   */
  inline const DnsSetupRecordsResult& GetDkim() const { return m_dkim; }
  inline bool DkimHasBeenSet() const { return m_dkimHasBeenSet; }
  template <typename DkimT = DnsSetupRecordsResult>
  void SetDkim(DkimT&& value) {
    m_dkimHasBeenSet = true;
    m_dkim = std::forward<DkimT>(value);
  }
  template <typename DkimT = DnsSetupRecordsResult>
  DnsSetupRecords& WithDkim(DkimT&& value) {
    SetDkim(std::forward<DkimT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The outcome for the custom MAIL FROM record set. This entry is present only
   * when you request MAIL FROM. The value can be one of the following:</p> <ul> <li>
   * <p> <code>INCLUDED</code> – The identity has a custom MAIL FROM domain below the
   * identity.</p> </li> <li> <p> <code>SKIPPED</code> with the reason
   * <code>NOT_CONFIGURED</code> – The identity has no custom MAIL FROM domain.</p>
   * </li> <li> <p> <code>SKIPPED</code> with the reason <code>CONFLICT</code> – The
   * custom MAIL FROM domain isn't below the identity.</p> </li> </ul>
   */
  inline const DnsSetupRecordsResult& GetMailFrom() const { return m_mailFrom; }
  inline bool MailFromHasBeenSet() const { return m_mailFromHasBeenSet; }
  template <typename MailFromT = DnsSetupRecordsResult>
  void SetMailFrom(MailFromT&& value) {
    m_mailFromHasBeenSet = true;
    m_mailFrom = std::forward<MailFromT>(value);
  }
  template <typename MailFromT = DnsSetupRecordsResult>
  DnsSetupRecords& WithMailFrom(MailFromT&& value) {
    SetMailFrom(std::forward<MailFromT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The outcome for the DMARC record set. This entry is present only when you
   * request DMARC. The value can be one of the following:</p> <ul> <li> <p>
   * <code>INCLUDED</code> – No DMARC record exists at the identity, or at a parent
   * domain whose DMARC policy a receiver would apply.</p> </li> <li> <p>
   * <code>SKIPPED</code> with the reason <code>EXISTING_RECORD</code> – A DMARC
   * record already exists there.</p> </li> <li> <p> <code>SKIPPED</code> with the
   * reason <code>CONFLICT</code> – Amazon SES can't resolve the DNS name.</p> </li>
   * </ul>
   */
  inline const DnsSetupRecordsResult& GetDmarc() const { return m_dmarc; }
  inline bool DmarcHasBeenSet() const { return m_dmarcHasBeenSet; }
  template <typename DmarcT = DnsSetupRecordsResult>
  void SetDmarc(DmarcT&& value) {
    m_dmarcHasBeenSet = true;
    m_dmarc = std::forward<DmarcT>(value);
  }
  template <typename DmarcT = DnsSetupRecordsResult>
  DnsSetupRecords& WithDmarc(DmarcT&& value) {
    SetDmarc(std::forward<DmarcT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The outcome for the open and click tracking record set. This entry is present
   * only when you request tracking. The value can be one of the following:</p> <ul>
   * <li> <p> <code>INCLUDED</code> – The tracking subdomain holds no record.</p>
   * </li> <li> <p> <code>SKIPPED</code> with the reason <code>EXISTING_RECORD</code>
   * – The tracking subdomain already holds a record.</p> </li> <li> <p>
   * <code>SKIPPED</code> with the reason <code>CONFLICT</code> – The tracking
   * subdomain is the same as the custom MAIL FROM domain, or Amazon SES can't
   * resolve the DNS name.</p> </li> </ul>
   */
  inline const DnsSetupRecordsResult& GetTracking() const { return m_tracking; }
  inline bool TrackingHasBeenSet() const { return m_trackingHasBeenSet; }
  template <typename TrackingT = DnsSetupRecordsResult>
  void SetTracking(TrackingT&& value) {
    m_trackingHasBeenSet = true;
    m_tracking = std::forward<TrackingT>(value);
  }
  template <typename TrackingT = DnsSetupRecordsResult>
  DnsSetupRecords& WithTracking(TrackingT&& value) {
    SetTracking(std::forward<TrackingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The outcome for the BIMI record set. This entry is present only when you
   * request BIMI. The value can be one of the following:</p> <ul> <li> <p>
   * <code>INCLUDED</code> – No BIMI record exists at <code>default._bimi</code>
   * below the identity or inherited from its organizational domain.</p> </li> <li>
   * <p> <code>SKIPPED</code> with the reason <code>EXISTING_RECORD</code> – A BIMI
   * record already exists there.</p> </li> <li> <p> <code>SKIPPED</code> with the
   * reason <code>CONFLICT</code> – Amazon SES can't resolve the DNS name.</p> </li>
   * </ul>
   */
  inline const DnsSetupRecordsResult& GetBimi() const { return m_bimi; }
  inline bool BimiHasBeenSet() const { return m_bimiHasBeenSet; }
  template <typename BimiT = DnsSetupRecordsResult>
  void SetBimi(BimiT&& value) {
    m_bimiHasBeenSet = true;
    m_bimi = std::forward<BimiT>(value);
  }
  template <typename BimiT = DnsSetupRecordsResult>
  DnsSetupRecords& WithBimi(BimiT&& value) {
    SetBimi(std::forward<BimiT>(value));
    return *this;
  }
  ///@}
 private:
  DnsSetupRecordsResult m_dkim;

  DnsSetupRecordsResult m_mailFrom;

  DnsSetupRecordsResult m_dmarc;

  DnsSetupRecordsResult m_tracking;

  DnsSetupRecordsResult m_bimi;
  bool m_dkimHasBeenSet = false;
  bool m_mailFromHasBeenSet = false;
  bool m_dmarcHasBeenSet = false;
  bool m_trackingHasBeenSet = false;
  bool m_bimiHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
