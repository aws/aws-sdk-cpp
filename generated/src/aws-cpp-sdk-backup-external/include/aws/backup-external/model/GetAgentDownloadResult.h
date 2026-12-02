/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {
class GetAgentDownloadResult {
 public:
  AWS_BACKUPEXTERNAL_API GetAgentDownloadResult() = default;
  AWS_BACKUPEXTERNAL_API GetAgentDownloadResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API GetAgentDownloadResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The URL to download the agent installer.</p>
   */
  inline const Aws::String& GetAgentDownloadUrl() const { return m_agentDownloadUrl; }
  template <typename AgentDownloadUrlT = Aws::String>
  void SetAgentDownloadUrl(AgentDownloadUrlT&& value) {
    m_agentDownloadUrlHasBeenSet = true;
    m_agentDownloadUrl = std::forward<AgentDownloadUrlT>(value);
  }
  template <typename AgentDownloadUrlT = Aws::String>
  GetAgentDownloadResult& WithAgentDownloadUrl(AgentDownloadUrlT&& value) {
    SetAgentDownloadUrl(std::forward<AgentDownloadUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the agent available for download.</p>
   */
  inline const Aws::String& GetAgentVersion() const { return m_agentVersion; }
  template <typename AgentVersionT = Aws::String>
  void SetAgentVersion(AgentVersionT&& value) {
    m_agentVersionHasBeenSet = true;
    m_agentVersion = std::forward<AgentVersionT>(value);
  }
  template <typename AgentVersionT = Aws::String>
  GetAgentDownloadResult& WithAgentVersion(AgentVersionT&& value) {
    SetAgentVersion(std::forward<AgentVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Public URL of the certificate that signed the installer.</p>
   */
  inline const Aws::String& GetSigningCertificateDownloadUrl() const { return m_signingCertificateDownloadUrl; }
  template <typename SigningCertificateDownloadUrlT = Aws::String>
  void SetSigningCertificateDownloadUrl(SigningCertificateDownloadUrlT&& value) {
    m_signingCertificateDownloadUrlHasBeenSet = true;
    m_signingCertificateDownloadUrl = std::forward<SigningCertificateDownloadUrlT>(value);
  }
  template <typename SigningCertificateDownloadUrlT = Aws::String>
  GetAgentDownloadResult& WithSigningCertificateDownloadUrl(SigningCertificateDownloadUrlT&& value) {
    SetSigningCertificateDownloadUrl(std::forward<SigningCertificateDownloadUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Presigned URL for this appliance's agent certificate bundle, passed to the
   * agent installer. Valid for 15 minutes.</p>
   */
  inline const Aws::String& GetAgentCertificateBundleDownloadUrl() const { return m_agentCertificateBundleDownloadUrl; }
  template <typename AgentCertificateBundleDownloadUrlT = Aws::String>
  void SetAgentCertificateBundleDownloadUrl(AgentCertificateBundleDownloadUrlT&& value) {
    m_agentCertificateBundleDownloadUrlHasBeenSet = true;
    m_agentCertificateBundleDownloadUrl = std::forward<AgentCertificateBundleDownloadUrlT>(value);
  }
  template <typename AgentCertificateBundleDownloadUrlT = Aws::String>
  GetAgentDownloadResult& WithAgentCertificateBundleDownloadUrl(AgentCertificateBundleDownloadUrlT&& value) {
    SetAgentCertificateBundleDownloadUrl(std::forward<AgentCertificateBundleDownloadUrlT>(value));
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
  GetAgentDownloadResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_agentDownloadUrl;

  Aws::String m_agentVersion;

  Aws::String m_signingCertificateDownloadUrl;

  Aws::String m_agentCertificateBundleDownloadUrl;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_agentDownloadUrlHasBeenSet = false;
  bool m_agentVersionHasBeenSet = false;
  bool m_signingCertificateDownloadUrlHasBeenSet = false;
  bool m_agentCertificateBundleDownloadUrlHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
