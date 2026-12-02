/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/agent-registry-control/model/RecordVisibilityConfigurationChange.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A record visibility configuration change that hasn't taken effect
 * yet.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/PendingRecordVisibilityConfiguration">AWS
 * API Reference</a></p>
 */
class PendingRecordVisibilityConfiguration {
 public:
  AWS_AGENTREGISTRYCONTROL_API PendingRecordVisibilityConfiguration() = default;
  AWS_AGENTREGISTRYCONTROL_API PendingRecordVisibilityConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API PendingRecordVisibilityConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of change.</p>
   */
  inline RecordVisibilityConfigurationChange GetChange() const { return m_change; }
  inline bool ChangeHasBeenSet() const { return m_changeHasBeenSet; }
  inline void SetChange(RecordVisibilityConfigurationChange value) {
    m_changeHasBeenSet = true;
    m_change = value;
  }
  inline PendingRecordVisibilityConfiguration& WithChange(RecordVisibilityConfigurationChange value) {
    SetChange(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration document to apply, as a stringified JSON object. Present
   * only for a <code>PUT</code> change.</p>
   */
  inline const Aws::String& GetDocument() const { return m_document; }
  inline bool DocumentHasBeenSet() const { return m_documentHasBeenSet; }
  template <typename DocumentT = Aws::String>
  void SetDocument(DocumentT&& value) {
    m_documentHasBeenSet = true;
    m_document = std::forward<DocumentT>(value);
  }
  template <typename DocumentT = Aws::String>
  PendingRecordVisibilityConfiguration& WithDocument(DocumentT&& value) {
    SetDocument(std::forward<DocumentT>(value));
    return *this;
  }
  ///@}
 private:
  RecordVisibilityConfigurationChange m_change{RecordVisibilityConfigurationChange::NOT_SET};

  Aws::String m_document;
  bool m_changeHasBeenSet = false;
  bool m_documentHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
