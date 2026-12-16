/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/marketplace-discovery/MarketplaceDiscovery_EXPORTS.h>
#include <aws/marketplace-discovery/model/BatchGetError.h>
#include <aws/marketplace-discovery/model/GetOfferResult.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceDiscovery {
namespace Model {
class BatchGetOfferResult {
 public:
  AWS_MARKETPLACEDISCOVERY_API BatchGetOfferResult() = default;
  AWS_MARKETPLACEDISCOVERY_API BatchGetOfferResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_MARKETPLACEDISCOVERY_API BatchGetOfferResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The offers that were found. Each item matches the <code>GetOffer</code>
   * output for that offer and includes its own locale.</p>
   */
  inline const Aws::Vector<GetOfferResult>& GetOffers() const { return m_offers; }
  template <typename OffersT = Aws::Vector<GetOfferResult>>
  void SetOffers(OffersT&& value) {
    m_offersHasBeenSet = true;
    m_offers = std::forward<OffersT>(value);
  }
  template <typename OffersT = Aws::Vector<GetOfferResult>>
  BatchGetOfferResult& WithOffers(OffersT&& value) {
    SetOffers(std::forward<OffersT>(value));
    return *this;
  }
  template <typename OffersT = GetOfferResult>
  BatchGetOfferResult& AddOffers(OffersT&& value) {
    m_offersHasBeenSet = true;
    m_offers.emplace_back(std::forward<OffersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Failures for individual offer IDs. The list is empty when every requested
   * offer was returned. Each requested offer ID appears either in
   * <code>offers</code> or in <code>errors</code>, never both.</p>
   */
  inline const Aws::Vector<BatchGetError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<BatchGetError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<BatchGetError>>
  BatchGetOfferResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = BatchGetError>
  BatchGetOfferResult& AddErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors.emplace_back(std::forward<ErrorsT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  BatchGetOfferResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<GetOfferResult> m_offers;

  Aws::Vector<BatchGetError> m_errors;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_offersHasBeenSet = false;
  bool m_errorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
