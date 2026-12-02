/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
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
 * <p>Removes a registry's record visibility configuration.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/agent-registry-control-2025-12-01/RecordVisibilityConfigurationDelete">AWS
 * API Reference</a></p>
 */
class RecordVisibilityConfigurationDelete {
 public:
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationDelete() = default;
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationDelete(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationDelete& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AGENTREGISTRYCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The <code>recordVisibilityConfigurationState.current.revision</code> value
   * from your last read of the registry. If it doesn't match the configuration in
   * force, the request fails with a <code>ConflictException</code>.
   * <code>NO_CONFIG</code> on a delete fails with a
   * <code>ValidationException</code>. Omit the revision to remove the configuration
   * unconditionally.</p>
   */
  inline const Aws::String& GetRevision() const { return m_revision; }
  inline bool RevisionHasBeenSet() const { return m_revisionHasBeenSet; }
  template <typename RevisionT = Aws::String>
  void SetRevision(RevisionT&& value) {
    m_revisionHasBeenSet = true;
    m_revision = std::forward<RevisionT>(value);
  }
  template <typename RevisionT = Aws::String>
  RecordVisibilityConfigurationDelete& WithRevision(RevisionT&& value) {
    SetRevision(std::forward<RevisionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_revision;
  bool m_revisionHasBeenSet = false;
};

}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
