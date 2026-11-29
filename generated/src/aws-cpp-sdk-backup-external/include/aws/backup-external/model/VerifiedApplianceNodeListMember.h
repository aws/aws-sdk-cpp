/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/NodeManagementStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>Contains the management status of a verified appliance node.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/VerifiedApplianceNodeListMember">AWS
 * API Reference</a></p>
 */
class VerifiedApplianceNodeListMember {
 public:
  AWS_BACKUPEXTERNAL_API VerifiedApplianceNodeListMember() = default;
  AWS_BACKUPEXTERNAL_API VerifiedApplianceNodeListMember(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API VerifiedApplianceNodeListMember& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance node.</p>
   */
  inline const Aws::String& GetNodeArn() const { return m_nodeArn; }
  inline bool NodeArnHasBeenSet() const { return m_nodeArnHasBeenSet; }
  template <typename NodeArnT = Aws::String>
  void SetNodeArn(NodeArnT&& value) {
    m_nodeArnHasBeenSet = true;
    m_nodeArn = std::forward<NodeArnT>(value);
  }
  template <typename NodeArnT = Aws::String>
  VerifiedApplianceNodeListMember& WithNodeArn(NodeArnT&& value) {
    SetNodeArn(std::forward<NodeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The management status of the appliance node.</p>
   */
  inline NodeManagementStatus GetNodeManagementStatus() const { return m_nodeManagementStatus; }
  inline bool NodeManagementStatusHasBeenSet() const { return m_nodeManagementStatusHasBeenSet; }
  inline void SetNodeManagementStatus(NodeManagementStatus value) {
    m_nodeManagementStatusHasBeenSet = true;
    m_nodeManagementStatus = value;
  }
  inline VerifiedApplianceNodeListMember& WithNodeManagementStatus(NodeManagementStatus value) {
    SetNodeManagementStatus(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_nodeArn;

  NodeManagementStatus m_nodeManagementStatus{NodeManagementStatus::NOT_SET};
  bool m_nodeArnHasBeenSet = false;
  bool m_nodeManagementStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
