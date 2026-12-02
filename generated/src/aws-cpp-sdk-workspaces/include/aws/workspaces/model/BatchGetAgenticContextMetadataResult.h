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
#include <aws/workspaces/model/AgenticContextError.h>
#include <aws/workspaces/model/AgenticContextMetadata.h>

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
class BatchGetAgenticContextMetadataResult {
 public:
  AWS_WORKSPACES_API BatchGetAgenticContextMetadataResult() = default;
  AWS_WORKSPACES_API BatchGetAgenticContextMetadataResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_WORKSPACES_API BatchGetAgenticContextMetadataResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The agentic context metadata.</p>
   */
  inline const Aws::Vector<AgenticContextMetadata>& GetAgenticContextMetadata() const { return m_agenticContextMetadata; }
  template <typename AgenticContextMetadataT = Aws::Vector<AgenticContextMetadata>>
  void SetAgenticContextMetadata(AgenticContextMetadataT&& value) {
    m_agenticContextMetadataHasBeenSet = true;
    m_agenticContextMetadata = std::forward<AgenticContextMetadataT>(value);
  }
  template <typename AgenticContextMetadataT = Aws::Vector<AgenticContextMetadata>>
  BatchGetAgenticContextMetadataResult& WithAgenticContextMetadata(AgenticContextMetadataT&& value) {
    SetAgenticContextMetadata(std::forward<AgenticContextMetadataT>(value));
    return *this;
  }
  template <typename AgenticContextMetadataT = AgenticContextMetadata>
  BatchGetAgenticContextMetadataResult& AddAgenticContextMetadata(AgenticContextMetadataT&& value) {
    m_agenticContextMetadataHasBeenSet = true;
    m_agenticContextMetadata.emplace_back(std::forward<AgenticContextMetadataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifiers that the service couldn't return, with the reason for
   * each.</p>
   */
  inline const Aws::Vector<AgenticContextError>& GetErrors() const { return m_errors; }
  template <typename ErrorsT = Aws::Vector<AgenticContextError>>
  void SetErrors(ErrorsT&& value) {
    m_errorsHasBeenSet = true;
    m_errors = std::forward<ErrorsT>(value);
  }
  template <typename ErrorsT = Aws::Vector<AgenticContextError>>
  BatchGetAgenticContextMetadataResult& WithErrors(ErrorsT&& value) {
    SetErrors(std::forward<ErrorsT>(value));
    return *this;
  }
  template <typename ErrorsT = AgenticContextError>
  BatchGetAgenticContextMetadataResult& AddErrors(ErrorsT&& value) {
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
  BatchGetAgenticContextMetadataResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AgenticContextMetadata> m_agenticContextMetadata;

  Aws::Vector<AgenticContextError> m_errors;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agenticContextMetadataHasBeenSet = false;
  bool m_errorsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
