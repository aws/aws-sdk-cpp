/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticAccountSetup.h>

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
class StartAgenticAccountSetupResult {
 public:
  AWS_WORKSPACES_API StartAgenticAccountSetupResult() = default;
  AWS_WORKSPACES_API StartAgenticAccountSetupResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API StartAgenticAccountSetupResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agentic account setup.</p>
   */
  inline const AgenticAccountSetup& GetAgenticAccountSetup() const { return m_agenticAccountSetup; }
  template <typename AgenticAccountSetupT = AgenticAccountSetup>
  void SetAgenticAccountSetup(AgenticAccountSetupT&& value) {
    m_agenticAccountSetupHasBeenSet = true;
    m_agenticAccountSetup = std::forward<AgenticAccountSetupT>(value);
  }
  template <typename AgenticAccountSetupT = AgenticAccountSetup>
  StartAgenticAccountSetupResult& WithAgenticAccountSetup(AgenticAccountSetupT&& value) {
    SetAgenticAccountSetup(std::forward<AgenticAccountSetupT>(value));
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
  StartAgenticAccountSetupResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  AgenticAccountSetup m_agenticAccountSetup;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticAccountSetupHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
