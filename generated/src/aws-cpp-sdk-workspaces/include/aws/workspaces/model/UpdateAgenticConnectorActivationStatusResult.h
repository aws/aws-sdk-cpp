/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticConnector.h>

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
class UpdateAgenticConnectorActivationStatusResult {
 public:
  AWS_WORKSPACES_API UpdateAgenticConnectorActivationStatusResult() = default;
  AWS_WORKSPACES_API UpdateAgenticConnectorActivationStatusResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API UpdateAgenticConnectorActivationStatusResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agentic connector.</p>
   */
  inline const AgenticConnector& GetAgenticConnector() const { return m_agenticConnector; }
  template <typename AgenticConnectorT = AgenticConnector>
  void SetAgenticConnector(AgenticConnectorT&& value) {
    m_agenticConnectorHasBeenSet = true;
    m_agenticConnector = std::forward<AgenticConnectorT>(value);
  }
  template <typename AgenticConnectorT = AgenticConnector>
  UpdateAgenticConnectorActivationStatusResult& WithAgenticConnector(AgenticConnectorT&& value) {
    SetAgenticConnector(std::forward<AgenticConnectorT>(value));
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
  UpdateAgenticConnectorActivationStatusResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AgenticConnector m_agenticConnector;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticConnectorHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
