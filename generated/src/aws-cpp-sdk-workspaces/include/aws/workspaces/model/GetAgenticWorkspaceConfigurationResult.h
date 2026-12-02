/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticWorkspaceConfiguration.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {
class GetAgenticWorkspaceConfigurationResult {
 public:
  AWS_WORKSPACES_API GetAgenticWorkspaceConfigurationResult() = default;
  AWS_WORKSPACES_API GetAgenticWorkspaceConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API GetAgenticWorkspaceConfigurationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agentic configuration of the WorkSpace.</p>
   */
  inline const AgenticWorkspaceConfiguration& GetAgenticWorkspaceConfiguration() const { return m_agenticWorkspaceConfiguration; }
  template <typename AgenticWorkspaceConfigurationT = AgenticWorkspaceConfiguration>
  void SetAgenticWorkspaceConfiguration(AgenticWorkspaceConfigurationT&& value) {
    m_agenticWorkspaceConfigurationHasBeenSet = true;
    m_agenticWorkspaceConfiguration = std::forward<AgenticWorkspaceConfigurationT>(value);
  }
  template <typename AgenticWorkspaceConfigurationT = AgenticWorkspaceConfiguration>
  GetAgenticWorkspaceConfigurationResult& WithAgenticWorkspaceConfiguration(AgenticWorkspaceConfigurationT&& value) {
    SetAgenticWorkspaceConfiguration(std::forward<AgenticWorkspaceConfigurationT>(value));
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
  GetAgenticWorkspaceConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AgenticWorkspaceConfiguration m_agenticWorkspaceConfiguration;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticWorkspaceConfigurationHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
