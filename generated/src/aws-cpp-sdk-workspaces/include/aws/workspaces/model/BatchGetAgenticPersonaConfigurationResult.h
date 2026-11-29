/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticPersonaConfiguration.h>
#include <aws/workspaces/model/AgenticPersonaConfigurationError.h>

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
class BatchGetAgenticPersonaConfigurationResult {
 public:
  AWS_WORKSPACES_API BatchGetAgenticPersonaConfigurationResult() = default;
  AWS_WORKSPACES_API BatchGetAgenticPersonaConfigurationResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API BatchGetAgenticPersonaConfigurationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agentic persona configurations.</p>
   */
  inline const Aws::Vector<AgenticPersonaConfiguration>& GetAgenticPersonaConfigurations() const { return m_agenticPersonaConfigurations; }
  template <typename AgenticPersonaConfigurationsT = Aws::Vector<AgenticPersonaConfiguration>>
  void SetAgenticPersonaConfigurations(AgenticPersonaConfigurationsT&& value) {
    m_agenticPersonaConfigurationsHasBeenSet = true;
    m_agenticPersonaConfigurations = std::forward<AgenticPersonaConfigurationsT>(value);
  }
  template <typename AgenticPersonaConfigurationsT = Aws::Vector<AgenticPersonaConfiguration>>
  BatchGetAgenticPersonaConfigurationResult& WithAgenticPersonaConfigurations(AgenticPersonaConfigurationsT&& value) {
    SetAgenticPersonaConfigurations(std::forward<AgenticPersonaConfigurationsT>(value));
    return *this;
  }
  template <typename AgenticPersonaConfigurationsT = AgenticPersonaConfiguration>
  BatchGetAgenticPersonaConfigurationResult& AddAgenticPersonaConfigurations(AgenticPersonaConfigurationsT&& value) {
    m_agenticPersonaConfigurationsHasBeenSet = true;
    m_agenticPersonaConfigurations.emplace_back(std::forward<AgenticPersonaConfigurationsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers that the service couldn't return, with the reason for
   * each.</p>
   */
  inline const Aws::Vector<AgenticPersonaConfigurationError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<AgenticPersonaConfigurationError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<AgenticPersonaConfigurationError>>
  BatchGetAgenticPersonaConfigurationResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = AgenticPersonaConfigurationError>
  BatchGetAgenticPersonaConfigurationResult& AddErrors(ErrorsT&& value) {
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
  BatchGetAgenticPersonaConfigurationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AgenticPersonaConfiguration> m_agenticPersonaConfigurations;

  Aws::Vector<AgenticPersonaConfigurationError> m_errors;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticPersonaConfigurationsHasBeenSet = false;
  bool m_errorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
