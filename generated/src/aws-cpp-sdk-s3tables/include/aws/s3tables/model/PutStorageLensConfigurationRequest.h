/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3TablesRequest.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>
#include <aws/s3tables/model/StorageLensConfiguration.h>

#include <utility>

namespace Aws {
namespace S3Tables {
namespace Model {

/**
 */
class PutStorageLensConfigurationRequest : public S3TablesRequest {
 public:
  AWS_S3TABLES_API PutStorageLensConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutStorageLensConfiguration"; }

  AWS_S3TABLES_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the S3 Storage Lens configuration. It must match the
   * <code>id</code> in <code>storageLensConfiguration</code>.</p>
   */
  inline const Aws::String& GetStorageLensId() const { return m_storageLensId; }
  inline bool StorageLensIdHasBeenSet() const { return m_storageLensIdHasBeenSet; }
  template <typename StorageLensIdT = Aws::String>
  void SetStorageLensId(StorageLensIdT&& value) {
    m_storageLensIdHasBeenSet = true;
    m_storageLensId = std::forward<StorageLensIdT>(value);
  }
  template <typename StorageLensIdT = Aws::String>
  PutStorageLensConfigurationRequest& WithStorageLensId(StorageLensIdT&& value) {
    SetStorageLensId(std::forward<StorageLensIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The S3 Storage Lens configuration.</p>
   */
  inline const StorageLensConfiguration& GetStorageLensConfiguration() const { return m_storageLensConfiguration; }
  inline bool StorageLensConfigurationHasBeenSet() const { return m_storageLensConfigurationHasBeenSet; }
  template <typename StorageLensConfigurationT = StorageLensConfiguration>
  void SetStorageLensConfiguration(StorageLensConfigurationT&& value) {
    m_storageLensConfigurationHasBeenSet = true;
    m_storageLensConfiguration = std::forward<StorageLensConfigurationT>(value);
  }
  template <typename StorageLensConfigurationT = StorageLensConfiguration>
  PutStorageLensConfigurationRequest& WithStorageLensConfiguration(StorageLensConfigurationT&& value) {
    SetStorageLensConfiguration(std::forward<StorageLensConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A map of user-defined tags that you would like to apply to the S3 Storage
   * Lens configuration. A tag is a key-value pair that you apply to your resources.
   * Tags can help you organize, track costs for, and control access to resources.
   * For more information, see <a
   * href="https://docs.aws.amazon.com/AmazonS3/latest/userguide/tagging.html">Tagging
   * for cost allocation or attribute-based access control (ABAC)</a>.</p> <p>If you
   * specify <code>tags</code> for an existing configuration, they replace all of its
   * tags. To remove all of its tags, specify an empty map. If you don't specify
   * <code>tags</code>, the existing tags don't change. A configuration can have up
   * to 50 tags.</p>  <p>You must have the <code>s3tables:TagResource</code>
   * permission in addition to the <code>s3tables:PutStorageLensConfiguration</code>
   * permission to apply tags. To remove tags from an existing configuration, you
   * must also have the <code>s3tables:UntagResource</code> permission.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  PutStorageLensConfigurationRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  PutStorageLensConfigurationRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_storageLensId;

  StorageLensConfiguration m_storageLensConfiguration;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_storageLensIdHasBeenSet = false;
  bool m_storageLensConfigurationHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
