/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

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
class CreateAgenticPersonaConfigurationResult {
 public:
  AWS_WORKSPACES_API CreateAgenticPersonaConfigurationResult() = default;
  AWS_WORKSPACES_API CreateAgenticPersonaConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API CreateAgenticPersonaConfigurationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The identifier of the persona configuration.</p>
   */
  inline const Aws::String& GetAgenticPersonaConfigurationId() const { return m_agenticPersonaConfigurationId; }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  void SetAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    m_agenticPersonaConfigurationIdHasBeenSet = true;
    m_agenticPersonaConfigurationId = std::forward<AgenticPersonaConfigurationIdT>(value);
  }
  template <typename AgenticPersonaConfigurationIdT = Aws::String>
  CreateAgenticPersonaConfigurationResult& WithAgenticPersonaConfigurationId(AgenticPersonaConfigurationIdT&& value) {
    SetAgenticPersonaConfigurationId(std::forward<AgenticPersonaConfigurationIdT>(value));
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
  CreateAgenticPersonaConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_agenticPersonaConfigurationId;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticPersonaConfigurationIdHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
