/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/marketplace-agreement/AgreementService_EXPORTS.h>
#include <aws/marketplace-agreement/model/Resource.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace AgreementService {
namespace Model {

/**
 * <p>A summary of the proposal received from the proposer.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/marketplace-agreement-2020-03-01/ProposalSummary">AWS
 * API Reference</a></p>
 */
class ProposalSummary {
 public:
  AWS_AGREEMENTSERVICE_API ProposalSummary() = default;
  AWS_AGREEMENTSERVICE_API ProposalSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API ProposalSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_AGREEMENTSERVICE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The list of resources involved in the agreement. The list is empty for a
   * <code>PrincipalPurchaseAgreement</code>, which covers no resources.</p>
   */
  inline const Aws::Vector<Resource>& GetResources() const { return m_resources; }
  inline bool ResourcesHasBeenSet() const { return m_resourcesHasBeenSet; }
  template <typename ResourcesT = Aws::Vector<Resource>>
  void SetResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources = std::forward<ResourcesT>(value);
  }
  template <typename ResourcesT = Aws::Vector<Resource>>
  ProposalSummary& WithResources(ResourcesT&& value) {
    SetResources(std::forward<ResourcesT>(value));
    return *this;
  }
  template <typename ResourcesT = Resource>
  ProposalSummary& AddResources(ResourcesT&& value) {
    m_resourcesHasBeenSet = true;
    m_resources.emplace_back(std::forward<ResourcesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the offer in AWS Marketplace. This field is present
   * only for a <code>PurchaseAgreement</code>.</p>
   */
  inline const Aws::String& GetOfferId() const { return m_offerId; }
  inline bool OfferIdHasBeenSet() const { return m_offerIdHasBeenSet; }
  template <typename OfferIdT = Aws::String>
  void SetOfferId(OfferIdT&& value) {
    m_offerIdHasBeenSet = true;
    m_offerId = std::forward<OfferIdT>(value);
  }
  template <typename OfferIdT = Aws::String>
  ProposalSummary& WithOfferId(OfferIdT&& value) {
    SetOfferId(std::forward<OfferIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique identifier for the offer set containing this offer. All agreements
   * created from offers in this set include this identifier as context. This field
   * is present only for a <code>PurchaseAgreement</code>.</p>
   */
  inline const Aws::String& GetOfferSetId() const { return m_offerSetId; }
  inline bool OfferSetIdHasBeenSet() const { return m_offerSetIdHasBeenSet; }
  template <typename OfferSetIdT = Aws::String>
  void SetOfferSetId(OfferSetIdT&& value) {
    m_offerSetIdHasBeenSet = true;
    m_offerSetId = std::forward<OfferSetIdT>(value);
  }
  template <typename OfferSetIdT = Aws::String>
  ProposalSummary& WithOfferSetId(OfferSetIdT&& value) {
    SetOfferSetId(std::forward<OfferSetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the principal offer that the agreement comes from.
   * This field is present only for a <code>PrincipalPurchaseAgreement</code>.</p>
   */
  inline const Aws::String& GetPrincipalOfferId() const { return m_principalOfferId; }
  inline bool PrincipalOfferIdHasBeenSet() const { return m_principalOfferIdHasBeenSet; }
  template <typename PrincipalOfferIdT = Aws::String>
  void SetPrincipalOfferId(PrincipalOfferIdT&& value) {
    m_principalOfferIdHasBeenSet = true;
    m_principalOfferId = std::forward<PrincipalOfferIdT>(value);
  }
  template <typename PrincipalOfferIdT = Aws::String>
  ProposalSummary& WithPrincipalOfferId(PrincipalOfferIdT&& value) {
    SetPrincipalOfferId(std::forward<PrincipalOfferIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Resource> m_resources;

  Aws::String m_offerId;

  Aws::String m_offerSetId;

  Aws::String m_principalOfferId;
  bool m_resourcesHasBeenSet = false;
  bool m_offerIdHasBeenSet = false;
  bool m_offerSetIdHasBeenSet = false;
  bool m_principalOfferIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgreementService
}  // namespace Aws
