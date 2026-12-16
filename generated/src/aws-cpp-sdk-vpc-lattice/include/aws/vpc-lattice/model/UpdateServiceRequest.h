/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/vpc-lattice/VPCLatticeRequest.h>
#include <aws/vpc-lattice/VPCLattice_EXPORTS.h>
#include <aws/vpc-lattice/model/AuthType.h>

#include <utility>

namespace Aws {
namespace VPCLattice {
namespace Model {

/**
 */
class UpdateServiceRequest : public VPCLatticeRequest {
 public:
  AWS_VPCLATTICE_API UpdateServiceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateService"; }

  AWS_VPCLATTICE_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID or ARN of the service.</p>
   */
  inline const Aws::String& GetServiceIdentifier() const { return m_serviceIdentifier; }
  inline bool ServiceIdentifierHasBeenSet() const { return m_serviceIdentifierHasBeenSet; }
  template <typename ServiceIdentifierT = Aws::String>
  void SetServiceIdentifier(ServiceIdentifierT&& value) {
    m_serviceIdentifierHasBeenSet = true;
    m_serviceIdentifier = std::forward<ServiceIdentifierT>(value);
  }
  template <typename ServiceIdentifierT = Aws::String>
  UpdateServiceRequest& WithServiceIdentifier(ServiceIdentifierT&& value) {
    SetServiceIdentifier(std::forward<ServiceIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the certificate.</p>
   */
  inline const Aws::String& GetCertificateArn() const { return m_certificateArn; }
  inline bool CertificateArnHasBeenSet() const { return m_certificateArnHasBeenSet; }
  template <typename CertificateArnT = Aws::String>
  void SetCertificateArn(CertificateArnT&& value) {
    m_certificateArnHasBeenSet = true;
    m_certificateArn = std::forward<CertificateArnT>(value);
  }
  template <typename CertificateArnT = Aws::String>
  UpdateServiceRequest& WithCertificateArn(CertificateArnT&& value) {
    SetCertificateArn(std::forward<CertificateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of IAM policy.</p> <ul> <li> <p> <code>NONE</code>: The resource
   * does not use an IAM policy. This is the default.</p> </li> <li> <p>
   * <code>AWS_IAM</code>: The resource uses an IAM policy. When this type is used,
   * auth is enabled and an auth policy is required.</p> </li> </ul>
   */
  inline AuthType GetAuthType() const { return m_authType; }
  inline bool AuthTypeHasBeenSet() const { return m_authTypeHasBeenSet; }
  inline void SetAuthType(AuthType value) {
    m_authTypeHasBeenSet = true;
    m_authType = value;
  }
  inline UpdateServiceRequest& WithAuthType(AuthType value) {
    SetAuthType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The amount of time, in seconds, that a connection can remain idle (no data
   * sent) before VPC Lattice closes it. The valid range is 60 to 600 seconds. If you
   * don't specify a value, the default is 60 seconds. This setting does not change
   * the maximum connection duration of 10 minutes; connections are still closed when
   * they reach that limit.</p>
   */
  inline int GetIdleTimeoutSeconds() const { return m_idleTimeoutSeconds; }
  inline bool IdleTimeoutSecondsHasBeenSet() const { return m_idleTimeoutSecondsHasBeenSet; }
  inline void SetIdleTimeoutSeconds(int value) {
    m_idleTimeoutSecondsHasBeenSet = true;
    m_idleTimeoutSeconds = value;
  }
  inline UpdateServiceRequest& WithIdleTimeoutSeconds(int value) {
    SetIdleTimeoutSeconds(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum amount of time, in seconds, that a request to the service can
   * take, including a streamed response, before VPC Lattice ends it. The valid range
   * is 60 to 1800 seconds (1 to 30 minutes). If you don't specify a value, the
   * default is 900 seconds (15 minutes). This setting applies to HTTP and HTTPS
   * listeners and has no effect on TLS passthrough listeners.</p>
   */
  inline int GetMaxRequestDurationSeconds() const { return m_maxRequestDurationSeconds; }
  inline bool MaxRequestDurationSecondsHasBeenSet() const { return m_maxRequestDurationSecondsHasBeenSet; }
  inline void SetMaxRequestDurationSeconds(int value) {
    m_maxRequestDurationSecondsHasBeenSet = true;
    m_maxRequestDurationSeconds = value;
  }
  inline UpdateServiceRequest& WithMaxRequestDurationSeconds(int value) {
    SetMaxRequestDurationSeconds(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_serviceIdentifier;

  Aws::String m_certificateArn;

  AuthType m_authType{AuthType::NOT_SET};

  int m_idleTimeoutSeconds{0};

  int m_maxRequestDurationSeconds{0};
  bool m_serviceIdentifierHasBeenSet = false;
  bool m_certificateArnHasBeenSet = false;
  bool m_authTypeHasBeenSet = false;
  bool m_idleTimeoutSecondsHasBeenSet = false;
  bool m_maxRequestDurationSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace VPCLattice
}  // namespace Aws
