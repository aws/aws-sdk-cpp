/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3TablesRequest.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>

#include <utility>

namespace Aws {
namespace S3Tables {
namespace Model {

/**
 */
class DeleteStorageLensConfigurationRequest : public S3TablesRequest {
 public:
  AWS_S3TABLES_API DeleteStorageLensConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteStorageLensConfiguration"; }

  AWS_S3TABLES_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the S3 Storage Lens configuration.</p>
   */
  inline const Aws::String& GetStorageLensId() const { return m_storageLensId; }
  inline bool StorageLensIdHasBeenSet() const { return m_storageLensIdHasBeenSet; }
  template <typename StorageLensIdT = Aws::String>
  void SetStorageLensId(StorageLensIdT&& value) {
    m_storageLensIdHasBeenSet = true;
    m_storageLensId = std::forward<StorageLensIdT>(value);
  }
  template <typename StorageLensIdT = Aws::String>
  DeleteStorageLensConfigurationRequest& WithStorageLensId(StorageLensIdT&& value) {
    SetStorageLensId(std::forward<StorageLensIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_storageLensId;
  bool m_storageLensIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
