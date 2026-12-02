/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>
#include <aws/devops-agent/model/AgentSpaceRelationshipType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DevOpsAgent {
namespace Model {

/**
 * <p>Configuration for linking this AgentSpace to another AgentSpace. Specify the
 * target AgentSpace and the type of relationship to establish.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/devops-agent-2026-01-01/AgentSpaceConfiguration">AWS
 * API Reference</a></p>
 */
class AgentSpaceConfiguration {
 public:
  AWS_DEVOPSAGENT_API AgentSpaceConfiguration() = default;
  AWS_DEVOPSAGENT_API AgentSpaceConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API AgentSpaceConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the target AgentSpace resource to
   * associate.</p>
   */
  inline const Aws::String& GetTargetAgentSpaceArn() const { return m_targetAgentSpaceArn; }
  inline bool TargetAgentSpaceArnHasBeenSet() const { return m_targetAgentSpaceArnHasBeenSet; }
  template <typename TargetAgentSpaceArnT = Aws::String>
  void SetTargetAgentSpaceArn(TargetAgentSpaceArnT&& value) {
    m_targetAgentSpaceArnHasBeenSet = true;
    m_targetAgentSpaceArn = std::forward<TargetAgentSpaceArnT>(value);
  }
  template <typename TargetAgentSpaceArnT = Aws::String>
  AgentSpaceConfiguration& WithTargetAgentSpaceArn(TargetAgentSpaceArnT&& value) {
    SetTargetAgentSpaceArn(std::forward<TargetAgentSpaceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of relationship to establish with the target AgentSpace.</p>
   */
  inline AgentSpaceRelationshipType GetRelationshipType() const { return m_relationshipType; }
  inline bool RelationshipTypeHasBeenSet() const { return m_relationshipTypeHasBeenSet; }
  inline void SetRelationshipType(AgentSpaceRelationshipType value) {
    m_relationshipTypeHasBeenSet = true;
    m_relationshipType = value;
  }
  inline AgentSpaceConfiguration& WithRelationshipType(AgentSpaceRelationshipType value) {
    SetRelationshipType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the target AgentSpace resource.</p>
   */
  inline const Aws::String& GetTargetAgentSpaceName() const { return m_targetAgentSpaceName; }
  inline bool TargetAgentSpaceNameHasBeenSet() const { return m_targetAgentSpaceNameHasBeenSet; }
  template <typename TargetAgentSpaceNameT = Aws::String>
  void SetTargetAgentSpaceName(TargetAgentSpaceNameT&& value) {
    m_targetAgentSpaceNameHasBeenSet = true;
    m_targetAgentSpaceName = std::forward<TargetAgentSpaceNameT>(value);
  }
  template <typename TargetAgentSpaceNameT = Aws::String>
  AgentSpaceConfiguration& WithTargetAgentSpaceName(TargetAgentSpaceNameT&& value) {
    SetTargetAgentSpaceName(std::forward<TargetAgentSpaceNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the target AgentSpace resource.</p>
   */
  inline const Aws::String& GetTargetAgentSpaceDescription() const { return m_targetAgentSpaceDescription; }
  inline bool TargetAgentSpaceDescriptionHasBeenSet() const { return m_targetAgentSpaceDescriptionHasBeenSet; }
  template <typename TargetAgentSpaceDescriptionT = Aws::String>
  void SetTargetAgentSpaceDescription(TargetAgentSpaceDescriptionT&& value) {
    m_targetAgentSpaceDescriptionHasBeenSet = true;
    m_targetAgentSpaceDescription = std::forward<TargetAgentSpaceDescriptionT>(value);
  }
  template <typename TargetAgentSpaceDescriptionT = Aws::String>
  AgentSpaceConfiguration& WithTargetAgentSpaceDescription(TargetAgentSpaceDescriptionT&& value) {
    SetTargetAgentSpaceDescription(std::forward<TargetAgentSpaceDescriptionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_targetAgentSpaceArn;

  AgentSpaceRelationshipType m_relationshipType{AgentSpaceRelationshipType::NOT_SET};

  Aws::String m_targetAgentSpaceName;

  Aws::String m_targetAgentSpaceDescription;
  bool m_targetAgentSpaceArnHasBeenSet = false;
  bool m_relationshipTypeHasBeenSet = false;
  bool m_targetAgentSpaceNameHasBeenSet = false;
  bool m_targetAgentSpaceDescriptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
