/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/CoverageStatus.h>
#include <aws/assurance/model/DiscoveredResource.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {
class ListDiscoveredResourcesResult {
 public:
  AWS_ASSURANCE_API ListDiscoveredResourcesResult() = default;
  AWS_ASSURANCE_API ListDiscoveredResourcesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API ListDiscoveredResourcesResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The resources for this page of results.</p>
   */
  inline const Aws::Vector<DiscoveredResource>& GetResourceIdentifiers() const { return m_resourceIdentifiers; }
  template <typename ResourceIdentifiersT = Aws::Vector<DiscoveredResource>>
  void SetResourceIdentifiers(ResourceIdentifiersT&& value) {
    m_resourceIdentifiersHasBeenSet = true;
    m_resourceIdentifiers = std::forward<ResourceIdentifiersT>(value);
  }
  template <typename ResourceIdentifiersT = Aws::Vector<DiscoveredResource>>
  ListDiscoveredResourcesResult& WithResourceIdentifiers(ResourceIdentifiersT&& value) {
    SetResourceIdentifiers(std::forward<ResourceIdentifiersT>(value));
    return *this;
  }
  template <typename ResourceIdentifiersT = DiscoveredResource>
  ListDiscoveredResourcesResult& AddResourceIdentifiers(ResourceIdentifiersT&& value) {
    m_resourceIdentifiersHasBeenSet = true;
    m_resourceIdentifiers.emplace_back(std::forward<ResourceIdentifiersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the environment's resource inventory has finished loading.
   * When the value is absent, treat it as <code>COMPLETE</code>. Valid values:</p>
   * <ul> <li> <p> <code>COMPLETE</code> – The inventory has finished loading.</p>
   * </li> <li> <p> <code>PARTIAL</code> – The inventory is still loading after the
   * environment was created, so the list can be missing resources that a later call
   * returns.</p> </li> </ul>
   */
  inline CoverageStatus GetCoverage() const { return m_coverage; }
  inline void SetCoverage(CoverageStatus value) {
    m_coverageHasBeenSet = true;
    m_coverage = value;
  }
  inline ListDiscoveredResourcesResult& WithCoverage(CoverageStatus value) {
    SetCoverage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pagination token returned by a previous request. Use it to retrieve the
   * next page of results. If the value is null, there are no more results to
   * return.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListDiscoveredResourcesResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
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
  ListDiscoveredResourcesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<DiscoveredResource> m_resourceIdentifiers;

  CoverageStatus m_coverage{CoverageStatus::NOT_SET};

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_resourceIdentifiersHasBeenSet = false;
  bool m_coverageHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
