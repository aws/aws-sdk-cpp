/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/iotsitewise/IoTSiteWiseRequest.h>
#include <aws/iotsitewise/IoTSiteWise_EXPORTS.h>
#include <aws/iotsitewise/model/ArtifactsPersistenceConfiguration.h>
#include <aws/iotsitewise/model/ComputeNode.h>

#include <utility>

namespace Aws {
namespace IoTSiteWise {
namespace Model {

/**
 * <p>Request structure for UpdatePipeline operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iotsitewise-2019-12-02/UpdatePipelineRequest">AWS
 * API Reference</a></p>
 */
class UpdatePipelineRequest : public IoTSiteWiseRequest {
 public:
  AWS_IOTSITEWISE_API UpdatePipelineRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdatePipeline"; }

  AWS_IOTSITEWISE_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the workspace.</p>
   */
  inline const Aws::String& GetWorkspaceName() const { return m_workspaceName; }
  inline bool WorkspaceNameHasBeenSet() const { return m_workspaceNameHasBeenSet; }
  template <typename WorkspaceNameT = Aws::String>
  void SetWorkspaceName(WorkspaceNameT&& value) {
    m_workspaceNameHasBeenSet = true;
    m_workspaceName = std::forward<WorkspaceNameT>(value);
  }
  template <typename WorkspaceNameT = Aws::String>
  UpdatePipelineRequest& WithWorkspaceName(WorkspaceNameT&& value) {
    SetWorkspaceName(std::forward<WorkspaceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the pipeline to update.</p>
   */
  inline const Aws::String& GetPipelineName() const { return m_pipelineName; }
  inline bool PipelineNameHasBeenSet() const { return m_pipelineNameHasBeenSet; }
  template <typename PipelineNameT = Aws::String>
  void SetPipelineName(PipelineNameT&& value) {
    m_pipelineNameHasBeenSet = true;
    m_pipelineName = std::forward<PipelineNameT>(value);
  }
  template <typename PipelineNameT = Aws::String>
  UpdatePipelineRequest& WithPipelineName(PipelineNameT&& value) {
    SetPipelineName(std::forward<PipelineNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A new description for the pipeline.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdatePipelineRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Updated environment variables shared across all compute nodes.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetEnvironmentVariables() const { return m_environmentVariables; }
  inline bool EnvironmentVariablesHasBeenSet() const { return m_environmentVariablesHasBeenSet; }
  template <typename EnvironmentVariablesT = Aws::Map<Aws::String, Aws::String>>
  void SetEnvironmentVariables(EnvironmentVariablesT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables = std::forward<EnvironmentVariablesT>(value);
  }
  template <typename EnvironmentVariablesT = Aws::Map<Aws::String, Aws::String>>
  UpdatePipelineRequest& WithEnvironmentVariables(EnvironmentVariablesT&& value) {
    SetEnvironmentVariables(std::forward<EnvironmentVariablesT>(value));
    return *this;
  }
  template <typename EnvironmentVariablesKeyT = Aws::String, typename EnvironmentVariablesValueT = Aws::String>
  UpdatePipelineRequest& AddEnvironmentVariables(EnvironmentVariablesKeyT&& key, EnvironmentVariablesValueT&& value) {
    m_environmentVariablesHasBeenSet = true;
    m_environmentVariables.emplace(std::forward<EnvironmentVariablesKeyT>(key), std::forward<EnvironmentVariablesValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Updated configuration for retaining artifacts from failed executions. If
   * omitted, the existing configuration is preserved.</p>
   */
  inline const ArtifactsPersistenceConfiguration& GetArtifactsPersistenceConfiguration() const {
    return m_artifactsPersistenceConfiguration;
  }
  inline bool ArtifactsPersistenceConfigurationHasBeenSet() const { return m_artifactsPersistenceConfigurationHasBeenSet; }
  template <typename ArtifactsPersistenceConfigurationT = ArtifactsPersistenceConfiguration>
  void SetArtifactsPersistenceConfiguration(ArtifactsPersistenceConfigurationT&& value) {
    m_artifactsPersistenceConfigurationHasBeenSet = true;
    m_artifactsPersistenceConfiguration = std::forward<ArtifactsPersistenceConfigurationT>(value);
  }
  template <typename ArtifactsPersistenceConfigurationT = ArtifactsPersistenceConfiguration>
  UpdatePipelineRequest& WithArtifactsPersistenceConfiguration(ArtifactsPersistenceConfigurationT&& value) {
    SetArtifactsPersistenceConfiguration(std::forward<ArtifactsPersistenceConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Updated list of compute nodes forming the pipeline DAG.</p>
   */
  inline const Aws::Vector<ComputeNode>& GetComputations() const { return m_computations; }
  inline bool ComputationsHasBeenSet() const { return m_computationsHasBeenSet; }
  template <typename ComputationsT = Aws::Vector<ComputeNode>>
  void SetComputations(ComputationsT&& value) {
    m_computationsHasBeenSet = true;
    m_computations = std::forward<ComputationsT>(value);
  }
  template <typename ComputationsT = Aws::Vector<ComputeNode>>
  UpdatePipelineRequest& WithComputations(ComputationsT&& value) {
    SetComputations(std::forward<ComputationsT>(value));
    return *this;
  }
  template <typename ComputationsT = ComputeNode>
  UpdatePipelineRequest& AddComputations(ComputationsT&& value) {
    m_computationsHasBeenSet = true;
    m_computations.emplace_back(std::forward<ComputationsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_workspaceName;

  Aws::String m_pipelineName;

  Aws::String m_description;

  Aws::Map<Aws::String, Aws::String> m_environmentVariables;

  ArtifactsPersistenceConfiguration m_artifactsPersistenceConfiguration;

  Aws::Vector<ComputeNode> m_computations;
  bool m_workspaceNameHasBeenSet = false;
  bool m_pipelineNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_environmentVariablesHasBeenSet = false;
  bool m_artifactsPersistenceConfigurationHasBeenSet = false;
  bool m_computationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace IoTSiteWise
}  // namespace Aws
