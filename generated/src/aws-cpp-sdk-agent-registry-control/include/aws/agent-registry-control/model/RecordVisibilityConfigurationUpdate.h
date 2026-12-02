/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/RecordVisibilityConfigurationDelete.h>
#include <aws/agent-registry-control/model/RecordVisibilityConfigurationPut.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AgentRegistryControl {
namespace Model {

/**
 * <p>A change to a registry's record visibility configuration. Specify exactly one
 * of the following members:</p> <ul> <li> <p> <code>put</code> – Adds a
 * configuration or replaces the whole existing configuration.</p> </li> <li> <p>
 * <code>delete</code> – Removes the configuration.</p> </li> </ul><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/RecordVisibilityConfigurationUpdate">AWS
 * API Reference</a></p>
 */
class RecordVisibilityConfigurationUpdate {
 public:
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationUpdate() = default;
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationUpdate(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationUpdate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Adds a record visibility configuration or replaces the whole existing
   * configuration.</p>
   */
  inline const RecordVisibilityConfigurationPut& GetPut() const { return m_put; }
  inline bool PutHasBeenSet() const { return m_putHasBeenSet; }
  template <typename PutT = RecordVisibilityConfigurationPut>
  void SetPut(PutT&& value) {
    m_putHasBeenSet = true;
    m_put = std::forward<PutT>(value);
  }
  template <typename PutT = RecordVisibilityConfigurationPut>
  RecordVisibilityConfigurationUpdate& WithPut(PutT&& value) {
    SetPut(std::forward<PutT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Removes the record visibility configuration.</p>
   */
  inline const RecordVisibilityConfigurationDelete& GetDelete() const { return m_delete; }
  inline bool DeleteHasBeenSet() const { return m_deleteHasBeenSet; }
  template <typename DeleteT = RecordVisibilityConfigurationDelete>
  void SetDelete(DeleteT&& value) {
    m_deleteHasBeenSet = true;
    m_delete = std::forward<DeleteT>(value);
  }
  template <typename DeleteT = RecordVisibilityConfigurationDelete>
  RecordVisibilityConfigurationUpdate& WithDelete(DeleteT&& value) {
    SetDelete(std::forward<DeleteT>(value));
    return *this;
  }
  ///@}
 private:
  RecordVisibilityConfigurationPut m_put;

  RecordVisibilityConfigurationDelete m_delete;
  bool m_putHasBeenSet = false;
  bool m_deleteHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
