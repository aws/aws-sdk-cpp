/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternalRequest.h>
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/DiskType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace BackupExternal {
namespace Model {

/**
 */
class AssociateDiskRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API AssociateDiskRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AssociateDisk"; }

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
  AssociateDiskRequest& WithApplianceArn(ApplianceArnT&& value) {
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
  AssociateDiskRequest& WithNodeArn(NodeArnT&& value) {
    SetNodeArn(std::forward<NodeArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the disk attached to the appliance node.</p>
   */
  inline const Aws::String& GetDiskIdentifier() const { return m_diskIdentifier; }
  inline bool DiskIdentifierHasBeenSet() const { return m_diskIdentifierHasBeenSet; }
  template <typename DiskIdentifierT = Aws::String>
  void SetDiskIdentifier(DiskIdentifierT&& value) {
    m_diskIdentifierHasBeenSet = true;
    m_diskIdentifier = std::forward<DiskIdentifierT>(value);
  }
  template <typename DiskIdentifierT = Aws::String>
  AssociateDiskRequest& WithDiskIdentifier(DiskIdentifierT&& value) {
    SetDiskIdentifier(std::forward<DiskIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of storage provided by the disk.</p>
   */
  inline DiskType GetDiskType() const { return m_diskType; }
  inline bool DiskTypeHasBeenSet() const { return m_diskTypeHasBeenSet; }
  inline void SetDiskType(DiskType value) {
    m_diskTypeHasBeenSet = true;
    m_diskType = value;
  }
  inline AssociateDiskRequest& WithDiskType(DiskType value) {
    SetDiskType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_applianceArn;

  Aws::String m_nodeArn;

  Aws::String m_diskIdentifier;

  DiskType m_diskType{DiskType::NOT_SET};
  bool m_applianceArnHasBeenSet = false;
  bool m_nodeArnHasBeenSet = false;
  bool m_diskIdentifierHasBeenSet = false;
  bool m_diskTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
