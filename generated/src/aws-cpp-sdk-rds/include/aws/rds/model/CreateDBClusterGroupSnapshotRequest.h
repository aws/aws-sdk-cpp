/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/Tag.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class CreateDBClusterGroupSnapshotRequest : public RDSRequest {
 public:
  AWS_RDS_API CreateDBClusterGroupSnapshotRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateDBClusterGroupSnapshot"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group to create a snapshot of.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  CreateDBClusterGroupSnapshotRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster group snapshot. This parameter is stored as
   * a lowercase string.</p>
   */
  inline const Aws::String& GetDBClusterGroupSnapshotIdentifier() const { return m_dBClusterGroupSnapshotIdentifier; }
  inline bool DBClusterGroupSnapshotIdentifierHasBeenSet() const { return m_dBClusterGroupSnapshotIdentifierHasBeenSet; }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  void SetDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    m_dBClusterGroupSnapshotIdentifierHasBeenSet = true;
    m_dBClusterGroupSnapshotIdentifier = std::forward<DBClusterGroupSnapshotIdentifierT>(value);
  }
  template <typename DBClusterGroupSnapshotIdentifierT = Aws::String>
  CreateDBClusterGroupSnapshotRequest& WithDBClusterGroupSnapshotIdentifier(DBClusterGroupSnapshotIdentifierT&& value) {
    SetDBClusterGroupSnapshotIdentifier(std::forward<DBClusterGroupSnapshotIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to assign to the DB cluster group snapshot.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateDBClusterGroupSnapshotRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateDBClusterGroupSnapshotRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterGroupSnapshotIdentifier;

  Aws::Vector<Tag> m_tags;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterGroupSnapshotIdentifierHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
