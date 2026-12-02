/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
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
class UpdateProjectResult {
 public:
  AWS_ASSURANCE_API UpdateProjectResult() = default;
  AWS_ASSURANCE_API UpdateProjectResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ASSURANCE_API UpdateProjectResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The name of the project.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  UpdateProjectResult& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters that determine which resources are in scope.</p>
   */
  inline const Aws::Vector<Aws::String>& GetResourceFilters() const { return m_resourceFilters; }
  template <typename ResourceFiltersT = Aws::Vector<Aws::String>>
  void SetResourceFilters(ResourceFiltersT&& value) {
    m_resourceFiltersHasBeenSet = true;
    m_resourceFilters = std::forward<ResourceFiltersT>(value);
  }
  template <typename ResourceFiltersT = Aws::Vector<Aws::String>>
  UpdateProjectResult& WithResourceFilters(ResourceFiltersT&& value) {
    SetResourceFilters(std::forward<ResourceFiltersT>(value));
    return *this;
  }
  template <typename ResourceFiltersT = Aws::String>
  UpdateProjectResult& AddResourceFilters(ResourceFiltersT&& value) {
    m_resourceFiltersHasBeenSet = true;
    m_resourceFilters.emplace_back(std::forward<ResourceFiltersT>(value));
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
  UpdateProjectResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_project;

  Aws::Vector<Aws::String> m_resourceFilters;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_projectHasBeenSet = false;
  bool m_resourceFiltersHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
