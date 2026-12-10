/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>
#include <aws/interconnect/model/Address.h>
#include <aws/interconnect/model/EstimatedInstallationTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Interconnect {
namespace Model {

/**
 * <p>The connectivity that one partner offers at the searched
 * address.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/interconnect-2022-07-26/PartnerAvailabilitySearchResult">AWS
 * API Reference</a></p>
 */
class PartnerAvailabilitySearchResult {
 public:
  AWS_INTERCONNECT_API PartnerAvailabilitySearchResult() = default;
  AWS_INTERCONNECT_API PartnerAvailabilitySearchResult(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_INTERCONNECT_API PartnerAvailabilitySearchResult& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_INTERCONNECT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the partner.</p>
   */
  inline const Aws::String& GetPartnerId() const { return m_partnerId; }
  inline bool PartnerIdHasBeenSet() const { return m_partnerIdHasBeenSet; }
  template <typename PartnerIdT = Aws::String>
  void SetPartnerId(PartnerIdT&& value) {
    m_partnerIdHasBeenSet = true;
    m_partnerId = std::forward<PartnerIdT>(value);
  }
  template <typename PartnerIdT = Aws::String>
  PartnerAvailabilitySearchResult& WithPartnerId(PartnerIdT&& value) {
    SetPartnerId(std::forward<PartnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the partner.</p>
   */
  inline const Aws::String& GetPartnerName() const { return m_partnerName; }
  inline bool PartnerNameHasBeenSet() const { return m_partnerNameHasBeenSet; }
  template <typename PartnerNameT = Aws::String>
  void SetPartnerName(PartnerNameT&& value) {
    m_partnerNameHasBeenSet = true;
    m_partnerName = std::forward<PartnerNameT>(value);
  }
  template <typename PartnerNameT = Aws::String>
  PartnerAvailabilitySearchResult& WithPartnerName(PartnerNameT&& value) {
    SetPartnerName(std::forward<PartnerNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <a>Address</a> as standardized by the partner.</p>
   */
  inline const Address& GetCanonicalAddress() const { return m_canonicalAddress; }
  inline bool CanonicalAddressHasBeenSet() const { return m_canonicalAddressHasBeenSet; }
  template <typename CanonicalAddressT = Address>
  void SetCanonicalAddress(CanonicalAddressT&& value) {
    m_canonicalAddressHasBeenSet = true;
    m_canonicalAddress = std::forward<CanonicalAddressT>(value);
  }
  template <typename CanonicalAddressT = Address>
  PartnerAvailabilitySearchResult& WithCanonicalAddress(CanonicalAddressT&& value) {
    SetCanonicalAddress(std::forward<CanonicalAddressT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The bandwidths the partner offers at the address.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAvailableBandwidths() const { return m_availableBandwidths; }
  inline bool AvailableBandwidthsHasBeenSet() const { return m_availableBandwidthsHasBeenSet; }
  template <typename AvailableBandwidthsT = Aws::Vector<Aws::String>>
  void SetAvailableBandwidths(AvailableBandwidthsT&& value) {
    m_availableBandwidthsHasBeenSet = true;
    m_availableBandwidths = std::forward<AvailableBandwidthsT>(value);
  }
  template <typename AvailableBandwidthsT = Aws::Vector<Aws::String>>
  PartnerAvailabilitySearchResult& WithAvailableBandwidths(AvailableBandwidthsT&& value) {
    SetAvailableBandwidths(std::forward<AvailableBandwidthsT>(value));
    return *this;
  }
  template <typename AvailableBandwidthsT = Aws::String>
  PartnerAvailabilitySearchResult& AddAvailableBandwidths(AvailableBandwidthsT&& value) {
    m_availableBandwidthsHasBeenSet = true;
    m_availableBandwidths.emplace_back(std::forward<AvailableBandwidthsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The partner's coverage at the address. Possible values:</p> <ul> <li> <p>
   * <code>ON_NET</code> – The address is on the partner's network.</p> </li> <li>
   * <p> <code>NEAR_BY_FACILITY</code> – The partner has a facility near the
   * address.</p> </li> <li> <p> <code>AVAILABLE</code> – The partner can provide
   * connectivity at the address.</p> </li> <li> <p> <code>NOT_AVAILABLE</code> – The
   * partner cannot provide connectivity at the address.</p> </li> </ul>
   */
  inline const Aws::String& GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  template <typename StatusT = Aws::String>
  void SetStatus(StatusT&& value) {
    m_statusHasBeenSet = true;
    m_status = std::forward<StatusT>(value);
  }
  template <typename StatusT = Aws::String>
  PartnerAvailabilitySearchResult& WithStatus(StatusT&& value) {
    SetStatus(std::forward<StatusT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <a>EstimatedInstallationTime</a> for the partner to install connectivity
   * at the address.</p>
   */
  inline const EstimatedInstallationTime& GetEstimatedInstallationTime() const { return m_estimatedInstallationTime; }
  inline bool EstimatedInstallationTimeHasBeenSet() const { return m_estimatedInstallationTimeHasBeenSet; }
  template <typename EstimatedInstallationTimeT = EstimatedInstallationTime>
  void SetEstimatedInstallationTime(EstimatedInstallationTimeT&& value) {
    m_estimatedInstallationTimeHasBeenSet = true;
    m_estimatedInstallationTime = std::forward<EstimatedInstallationTimeT>(value);
  }
  template <typename EstimatedInstallationTimeT = EstimatedInstallationTime>
  PartnerAvailabilitySearchResult& WithEstimatedInstallationTime(EstimatedInstallationTimeT&& value) {
    SetEstimatedInstallationTime(std::forward<EstimatedInstallationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The port types the partner offers at the address.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPortTypes() const { return m_portTypes; }
  inline bool PortTypesHasBeenSet() const { return m_portTypesHasBeenSet; }
  template <typename PortTypesT = Aws::Vector<Aws::String>>
  void SetPortTypes(PortTypesT&& value) {
    m_portTypesHasBeenSet = true;
    m_portTypes = std::forward<PortTypesT>(value);
  }
  template <typename PortTypesT = Aws::Vector<Aws::String>>
  PartnerAvailabilitySearchResult& WithPortTypes(PortTypesT&& value) {
    SetPortTypes(std::forward<PortTypesT>(value));
    return *this;
  }
  template <typename PortTypesT = Aws::String>
  PartnerAvailabilitySearchResult& AddPortTypes(PortTypesT&& value) {
    m_portTypesHasBeenSet = true;
    m_portTypes.emplace_back(std::forward<PortTypesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The partner's service level agreement (SLA), as an availability percentage.
   * For example, <code>99.95</code>.</p>
   */
  inline double GetSla() const { return m_sla; }
  inline bool SlaHasBeenSet() const { return m_slaHasBeenSet; }
  inline void SetSla(double value) {
    m_slaHasBeenSet = true;
    m_sla = value;
  }
  inline PartnerAvailabilitySearchResult& WithSla(double value) {
    SetSla(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A link to the partner's portal, where you can order connectivity at the
   * address.</p>
   */
  inline const Aws::String& GetPartnerPortal() const { return m_partnerPortal; }
  inline bool PartnerPortalHasBeenSet() const { return m_partnerPortalHasBeenSet; }
  template <typename PartnerPortalT = Aws::String>
  void SetPartnerPortal(PartnerPortalT&& value) {
    m_partnerPortalHasBeenSet = true;
    m_partnerPortal = std::forward<PartnerPortalT>(value);
  }
  template <typename PartnerPortalT = Aws::String>
  PartnerAvailabilitySearchResult& WithPartnerPortal(PartnerPortalT&& value) {
    SetPartnerPortal(std::forward<PartnerPortalT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A link to more information from the partner about connectivity at the
   * address.</p>
   */
  inline const Aws::String& GetMoreInformationUri() const { return m_moreInformationUri; }
  inline bool MoreInformationUriHasBeenSet() const { return m_moreInformationUriHasBeenSet; }
  template <typename MoreInformationUriT = Aws::String>
  void SetMoreInformationUri(MoreInformationUriT&& value) {
    m_moreInformationUriHasBeenSet = true;
    m_moreInformationUri = std::forward<MoreInformationUriT>(value);
  }
  template <typename MoreInformationUriT = Aws::String>
  PartnerAvailabilitySearchResult& WithMoreInformationUri(MoreInformationUriT&& value) {
    SetMoreInformationUri(std::forward<MoreInformationUriT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_partnerId;

  Aws::String m_partnerName;

  Address m_canonicalAddress;

  Aws::Vector<Aws::String> m_availableBandwidths;

  Aws::String m_status;

  EstimatedInstallationTime m_estimatedInstallationTime;

  Aws::Vector<Aws::String> m_portTypes;

  double m_sla{0.0};

  Aws::String m_partnerPortal;

  Aws::String m_moreInformationUri;
  bool m_partnerIdHasBeenSet = false;
  bool m_partnerNameHasBeenSet = false;
  bool m_canonicalAddressHasBeenSet = false;
  bool m_availableBandwidthsHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_estimatedInstallationTimeHasBeenSet = false;
  bool m_portTypesHasBeenSet = false;
  bool m_slaHasBeenSet = false;
  bool m_partnerPortalHasBeenSet = false;
  bool m_moreInformationUriHasBeenSet = false;
};

}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
