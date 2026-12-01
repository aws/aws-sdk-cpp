/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>The service an SLO is about, as OpenTelemetry resource attributes. Only
 * serviceName is required; set the other members to tell apart services that share
 * a name.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloServiceAttributes">AWS
 * API Reference</a></p>
 */
class SloServiceAttributes {
 public:
  AWS_CLOUDWATCHOMNI_API SloServiceAttributes() = default;
  AWS_CLOUDWATCHOMNI_API SloServiceAttributes(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloServiceAttributes& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The name of the service, the OpenTelemetry service.name attribute.</p>
   */
  inline const Aws::String& GetServiceName() const { return m_serviceName; }
  inline bool ServiceNameHasBeenSet() const { return m_serviceNameHasBeenSet; }
  template <typename ServiceNameT = Aws::String>
  void SetServiceName(ServiceNameT&& value) {
    m_serviceNameHasBeenSet = true;
    m_serviceName = std::forward<ServiceNameT>(value);
  }
  template <typename ServiceNameT = Aws::String>
  SloServiceAttributes& WithServiceName(ServiceNameT&& value) {
    SetServiceName(std::forward<ServiceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The namespace of the service, the OpenTelemetry service.namespace
   * attribute.</p>
   */
  inline const Aws::String& GetServiceNamespace() const { return m_serviceNamespace; }
  inline bool ServiceNamespaceHasBeenSet() const { return m_serviceNamespaceHasBeenSet; }
  template <typename ServiceNamespaceT = Aws::String>
  void SetServiceNamespace(ServiceNamespaceT&& value) {
    m_serviceNamespaceHasBeenSet = true;
    m_serviceNamespace = std::forward<ServiceNamespaceT>(value);
  }
  template <typename ServiceNamespaceT = Aws::String>
  SloServiceAttributes& WithServiceNamespace(ServiceNamespaceT&& value) {
    SetServiceNamespace(std::forward<ServiceNamespaceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cloud provider the service runs on, the OpenTelemetry cloud.provider
   * attribute, such as aws.</p>
   */
  inline const Aws::String& GetCloudProvider() const { return m_cloudProvider; }
  inline bool CloudProviderHasBeenSet() const { return m_cloudProviderHasBeenSet; }
  template <typename CloudProviderT = Aws::String>
  void SetCloudProvider(CloudProviderT&& value) {
    m_cloudProviderHasBeenSet = true;
    m_cloudProvider = std::forward<CloudProviderT>(value);
  }
  template <typename CloudProviderT = Aws::String>
  SloServiceAttributes& WithCloudProvider(CloudProviderT&& value) {
    SetCloudProvider(std::forward<CloudProviderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cloud account the service runs in, the OpenTelemetry cloud.account.id
   * attribute.</p>
   */
  inline const Aws::String& GetCloudAccountId() const { return m_cloudAccountId; }
  inline bool CloudAccountIdHasBeenSet() const { return m_cloudAccountIdHasBeenSet; }
  template <typename CloudAccountIdT = Aws::String>
  void SetCloudAccountId(CloudAccountIdT&& value) {
    m_cloudAccountIdHasBeenSet = true;
    m_cloudAccountId = std::forward<CloudAccountIdT>(value);
  }
  template <typename CloudAccountIdT = Aws::String>
  SloServiceAttributes& WithCloudAccountId(CloudAccountIdT&& value) {
    SetCloudAccountId(std::forward<CloudAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cloud region the service runs in, the OpenTelemetry cloud.region
   * attribute, such as us-east-1.</p>
   */
  inline const Aws::String& GetCloudRegion() const { return m_cloudRegion; }
  inline bool CloudRegionHasBeenSet() const { return m_cloudRegionHasBeenSet; }
  template <typename CloudRegionT = Aws::String>
  void SetCloudRegion(CloudRegionT&& value) {
    m_cloudRegionHasBeenSet = true;
    m_cloudRegion = std::forward<CloudRegionT>(value);
  }
  template <typename CloudRegionT = Aws::String>
  SloServiceAttributes& WithCloudRegion(CloudRegionT&& value) {
    SetCloudRegion(std::forward<CloudRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The deployment environment of the service, the OpenTelemetry
   * deployment.environment.name attribute, such as prod.</p>
   */
  inline const Aws::String& GetDeploymentEnvironmentName() const { return m_deploymentEnvironmentName; }
  inline bool DeploymentEnvironmentNameHasBeenSet() const { return m_deploymentEnvironmentNameHasBeenSet; }
  template <typename DeploymentEnvironmentNameT = Aws::String>
  void SetDeploymentEnvironmentName(DeploymentEnvironmentNameT&& value) {
    m_deploymentEnvironmentNameHasBeenSet = true;
    m_deploymentEnvironmentName = std::forward<DeploymentEnvironmentNameT>(value);
  }
  template <typename DeploymentEnvironmentNameT = Aws::String>
  SloServiceAttributes& WithDeploymentEnvironmentName(DeploymentEnvironmentNameT&& value) {
    SetDeploymentEnvironmentName(std::forward<DeploymentEnvironmentNameT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_serviceName;

  Aws::String m_serviceNamespace;

  Aws::String m_cloudProvider;

  Aws::String m_cloudAccountId;

  Aws::String m_cloudRegion;

  Aws::String m_deploymentEnvironmentName;
  bool m_serviceNameHasBeenSet = false;
  bool m_serviceNamespaceHasBeenSet = false;
  bool m_cloudProviderHasBeenSet = false;
  bool m_cloudAccountIdHasBeenSet = false;
  bool m_cloudRegionHasBeenSet = false;
  bool m_deploymentEnvironmentNameHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
