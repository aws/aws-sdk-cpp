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
class StartResourceProviderMigrationRequest : public BackupExternalRequest {
 public:
  AWS_BACKUPEXTERNAL_API StartResourceProviderMigrationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StartResourceProviderMigration"; }

  AWS_BACKUPEXTERNAL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the resource provider.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  StartResourceProviderMigrationRequest& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance to which the resource
   * provider is migrated.</p>
   */
  inline const Aws::String& GetDestinationApplianceArn() const { return m_destinationApplianceArn; }
  inline bool DestinationApplianceArnHasBeenSet() const { return m_destinationApplianceArnHasBeenSet; }
  template <typename DestinationApplianceArnT = Aws::String>
  void SetDestinationApplianceArn(DestinationApplianceArnT&& value) {
    m_destinationApplianceArnHasBeenSet = true;
    m_destinationApplianceArn = std::forward<DestinationApplianceArnT>(value);
  }
  template <typename DestinationApplianceArnT = Aws::String>
  StartResourceProviderMigrationRequest& WithDestinationApplianceArn(DestinationApplianceArnT&& value) {
    SetDestinationApplianceArn(std::forward<DestinationApplianceArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_destinationApplianceArn;
  bool m_arnHasBeenSet = false;
  bool m_destinationApplianceArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
