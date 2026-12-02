/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class VerifyNodesRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API VerifyNodesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "VerifyNodes"; }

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
  VerifyNodesRequest& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Names (ARNs) of the appliance nodes to verify.</p>
   */
  inline const Aws::Vector<Aws::String>& GetNodeArns() const { return m_nodeArns; }
  inline bool NodeArnsHasBeenSet() const { return m_nodeArnsHasBeenSet; }
  template <typename NodeArnsT = Aws::Vector<Aws::String>>
  void SetNodeArns(NodeArnsT&& value) {
    m_nodeArnsHasBeenSet = true;
    m_nodeArns = std::forward<NodeArnsT>(value);
  }
  template <typename NodeArnsT = Aws::Vector<Aws::String>>
  VerifyNodesRequest& WithNodeArns(NodeArnsT&& value) {
    SetNodeArns(std::forward<NodeArnsT>(value));
    return *this;
  }
  template <typename NodeArnsT = Aws::String>
  VerifyNodesRequest& AddNodeArns(NodeArnsT&& value) {
    m_nodeArnsHasBeenSet = true;
    m_nodeArns.emplace_back(std::forward<NodeArnsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  Aws::Vector<Aws::String> m_nodeArns;
  bool m_applianceArnHasBeenSet = false;
  bool m_nodeArnsHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
