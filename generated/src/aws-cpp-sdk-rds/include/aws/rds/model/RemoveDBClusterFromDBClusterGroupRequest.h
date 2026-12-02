/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class RemoveDBClusterFromDBClusterGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API RemoveDBClusterFromDBClusterGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "RemoveDBClusterFromDBClusterGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identifier of the DB cluster group to remove the DB cluster from.</p>
   */
  inline const Aws::String& GetDBClusterGroupIdentifier() const { return m_dBClusterGroupIdentifier; }
  inline bool DBClusterGroupIdentifierHasBeenSet() const { return m_dBClusterGroupIdentifierHasBeenSet; }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  void SetDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    m_dBClusterGroupIdentifierHasBeenSet = true;
    m_dBClusterGroupIdentifier = std::forward<DBClusterGroupIdentifierT>(value);
  }
  template <typename DBClusterGroupIdentifierT = Aws::String>
  RemoveDBClusterFromDBClusterGroupRequest& WithDBClusterGroupIdentifier(DBClusterGroupIdentifierT&& value) {
    SetDBClusterGroupIdentifier(std::forward<DBClusterGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster to remove from the DB cluster group.</p>
   */
  inline const Aws::String& GetDBClusterIdentifier() const { return m_dBClusterIdentifier; }
  inline bool DBClusterIdentifierHasBeenSet() const { return m_dBClusterIdentifierHasBeenSet; }
  template <typename DBClusterIdentifierT = Aws::String>
  void SetDBClusterIdentifier(DBClusterIdentifierT&& value) {
    m_dBClusterIdentifierHasBeenSet = true;
    m_dBClusterIdentifier = std::forward<DBClusterIdentifierT>(value);
  }
  template <typename DBClusterIdentifierT = Aws::String>
  RemoveDBClusterFromDBClusterGroupRequest& WithDBClusterIdentifier(DBClusterIdentifierT&& value) {
    SetDBClusterIdentifier(std::forward<DBClusterIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dBClusterGroupIdentifier;

  Aws::String m_dBClusterIdentifier;
  bool m_dBClusterGroupIdentifierHasBeenSet = false;
  bool m_dBClusterIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
