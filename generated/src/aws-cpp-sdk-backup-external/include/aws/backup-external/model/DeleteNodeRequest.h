/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class DeleteNodeRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API DeleteNodeRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteNode"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  inline bool ApplianceArnHasBeenSet() const { return m_applianceArnHasBeenSet; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  DeleteNodeRequest& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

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
  DeleteNodeRequest& WithNodeArn(NodeArnT&& value) {
    SetNodeArn(std::forward<NodeArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  Aws::String m_nodeArn;
  bool m_applianceArnHasBeenSet = false;
  bool m_nodeArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
