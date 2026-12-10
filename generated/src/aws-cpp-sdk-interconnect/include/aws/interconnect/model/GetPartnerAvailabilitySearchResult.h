/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>
#include <aws/interconnect/model/PartnerAvailabilitySearchMetadata.h>
#include <aws/interconnect/model/PartnerAvailabilitySearchResult.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Interconnect {
namespace Model {
class GetPartnerAvailabilitySearchResult {
 public:
  AWS_INTERCONNECT_API GetPartnerAvailabilitySearchResult() = default;
  AWS_INTERCONNECT_API GetPartnerAvailabilitySearchResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_INTERCONNECT_API GetPartnerAvailabilitySearchResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The <a>PartnerAvailabilitySearchMetadata</a> of the search, including its
   * status.</p>
   */
  inline const PartnerAvailabilitySearchMetadata& GetMetadata() const { return m_metadata; }
  template <typename MetadataT = PartnerAvailabilitySearchMetadata>
  void SetMetadata(MetadataT&& value) {
    m_metadataHasBeenSet = true;
    m_metadata = std::forward<MetadataT>(value);
  }
  template <typename MetadataT = PartnerAvailabilitySearchMetadata>
  GetPartnerAvailabilitySearchResult& WithMetadata(MetadataT&& value) {
    SetMetadata(std::forward<MetadataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <a>PartnerAvailabilitySearchResult</a> objects received so far, one for
   * each partner that has responded.</p>
   */
  inline const Aws::Vector<PartnerAvailabilitySearchResult>& GetResults() const { return m_results; }
  template <typename ResultsT = Aws::Vector<PartnerAvailabilitySearchResult>>
  void SetResults(ResultsT&& value) {
    m_resultsHasBeenSet = true;
    m_results = std::forward<ResultsT>(value);
  }
  template <typename ResultsT = Aws::Vector<PartnerAvailabilitySearchResult>>
  GetPartnerAvailabilitySearchResult& WithResults(ResultsT&& value) {
    SetResults(std::forward<ResultsT>(value));
    return *this;
  }
  template <typename ResultsT = PartnerAvailabilitySearchResult>
  GetPartnerAvailabilitySearchResult& AddResults(ResultsT&& value) {
    m_resultsHasBeenSet = true;
    m_results.emplace_back(std::forward<ResultsT>(value));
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
  GetPartnerAvailabilitySearchResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  PartnerAvailabilitySearchMetadata m_metadata;

  Aws::Vector<PartnerAvailabilitySearchResult> m_results;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_metadataHasBeenSet = false;
  bool m_resultsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
