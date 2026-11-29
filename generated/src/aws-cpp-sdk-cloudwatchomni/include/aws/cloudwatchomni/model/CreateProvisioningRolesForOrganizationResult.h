/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AgentCoreEvaluationRole.h>
#include <aws/cloudwatchomni/model/DatasetIntegrationRole.h>
#include <aws/cloudwatchomni/model/ProvisioningRole.h>
#include <aws/cloudwatchomni/model/SpaceDataAccessRole.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
namespace CloudWatchOmni {
namespace Model {
class CreateProvisioningRolesForOrganizationResult {
 public:
  AWS_CLOUDWATCHOMNI_API CreateProvisioningRolesForOrganizationResult() = default;
  AWS_CLOUDWATCHOMNI_API CreateProvisioningRolesForOrganizationResult(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_CLOUDWATCHOMNI_API CreateProvisioningRolesForOrganizationResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The provisioning role in the target account.</p>
   */
  inline const ProvisioningRole& GetProvisioningRole() const { return m_provisioningRole; }
  template <typename ProvisioningRoleT = ProvisioningRole>
  void SetProvisioningRole(ProvisioningRoleT&& value) {
    m_provisioningRoleHasBeenSet = true;
    m_provisioningRole = std::forward<ProvisioningRoleT>(value);
  }
  template <typename ProvisioningRoleT = ProvisioningRole>
  CreateProvisioningRolesForOrganizationResult& WithProvisioningRole(ProvisioningRoleT&& value) {
    SetProvisioningRole(std::forward<ProvisioningRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The space data access role in the target account.</p>
   */
  inline const SpaceDataAccessRole& GetSpaceDataAccessRole() const { return m_spaceDataAccessRole; }
  template <typename SpaceDataAccessRoleT = SpaceDataAccessRole>
  void SetSpaceDataAccessRole(SpaceDataAccessRoleT&& value) {
    m_spaceDataAccessRoleHasBeenSet = true;
    m_spaceDataAccessRole = std::forward<SpaceDataAccessRoleT>(value);
  }
  template <typename SpaceDataAccessRoleT = SpaceDataAccessRole>
  CreateProvisioningRolesForOrganizationResult& WithSpaceDataAccessRole(SpaceDataAccessRoleT&& value) {
    SetSpaceDataAccessRole(std::forward<SpaceDataAccessRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The dataset integration role in the target account.</p>
   */
  inline const DatasetIntegrationRole& GetDatasetIntegrationRole() const { return m_datasetIntegrationRole; }
  template <typename DatasetIntegrationRoleT = DatasetIntegrationRole>
  void SetDatasetIntegrationRole(DatasetIntegrationRoleT&& value) {
    m_datasetIntegrationRoleHasBeenSet = true;
    m_datasetIntegrationRole = std::forward<DatasetIntegrationRoleT>(value);
  }
  template <typename DatasetIntegrationRoleT = DatasetIntegrationRole>
  CreateProvisioningRolesForOrganizationResult& WithDatasetIntegrationRole(DatasetIntegrationRoleT&& value) {
    SetDatasetIntegrationRole(std::forward<DatasetIntegrationRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AgentCore evaluation role in the target account, for the service's
   * Region. Present only when <code>agentCoreEvaluationRoleConfiguration</code> is
   * set.</p>
   */
  inline const AgentCoreEvaluationRole& GetAgentCoreEvaluationRole() const { return m_agentCoreEvaluationRole; }
  template <typename AgentCoreEvaluationRoleT = AgentCoreEvaluationRole>
  void SetAgentCoreEvaluationRole(AgentCoreEvaluationRoleT&& value) {
    m_agentCoreEvaluationRoleHasBeenSet = true;
    m_agentCoreEvaluationRole = std::forward<AgentCoreEvaluationRoleT>(value);
  }
  template <typename AgentCoreEvaluationRoleT = AgentCoreEvaluationRole>
  CreateProvisioningRolesForOrganizationResult& WithAgentCoreEvaluationRole(AgentCoreEvaluationRoleT&& value) {
    SetAgentCoreEvaluationRole(std::forward<AgentCoreEvaluationRoleT>(value));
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
  CreateProvisioningRolesForOrganizationResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  ProvisioningRole m_provisioningRole;

  SpaceDataAccessRole m_spaceDataAccessRole;

  DatasetIntegrationRole m_datasetIntegrationRole;

  AgentCoreEvaluationRole m_agentCoreEvaluationRole;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_provisioningRoleHasBeenSet = false;
  bool m_spaceDataAccessRoleHasBeenSet = false;
  bool m_datasetIntegrationRoleHasBeenSet = false;
  bool m_agentCoreEvaluationRoleHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
