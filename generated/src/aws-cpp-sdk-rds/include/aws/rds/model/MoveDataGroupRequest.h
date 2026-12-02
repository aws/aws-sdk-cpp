/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/MoveDataGroupOperation.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class MoveDataGroupRequest : public RDSRequest {
 public:
  AWS_RDS_API MoveDataGroupRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "MoveDataGroup"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The data group to move. You can specify:</p> <ul> <li> <p>The data group
   * identifier.</p> </li> <li> <p>The data group ARN.</p> </li> </ul>
   */
  inline const Aws::String& GetDataGroupIdentifier() const { return m_dataGroupIdentifier; }
  inline bool DataGroupIdentifierHasBeenSet() const { return m_dataGroupIdentifierHasBeenSet; }
  template <typename DataGroupIdentifierT = Aws::String>
  void SetDataGroupIdentifier(DataGroupIdentifierT&& value) {
    m_dataGroupIdentifierHasBeenSet = true;
    m_dataGroupIdentifier = std::forward<DataGroupIdentifierT>(value);
  }
  template <typename DataGroupIdentifierT = Aws::String>
  MoveDataGroupRequest& WithDataGroupIdentifier(DataGroupIdentifierT&& value) {
    SetDataGroupIdentifier(std::forward<DataGroupIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The move step to run.</p> <p>Valid Values:</p> <ul> <li> <p>
   * <code>prepare-move</code> – Prepares the target DB cluster for the data group.
   * The data group status changes to <code>preparing-for-move</code>, and then to
   * <code>ready-to-move</code>.</p> </li> <li> <p> <code>execute-move</code> – Moves
   * the data group to the target DB cluster. Specify the same
   * <code>TargetDBClusterIdentifier</code> that you specified for
   * <code>prepare-move</code>.</p> </li> <li> <p> <code>cancel-move</code> – Cancels
   * a move before you execute it, when the data group status is
   * <code>preparing-for-move</code> or <code>ready-to-move</code>. The data group
   * returns to <code>active</code> on its current DB cluster. You can't cancel a
   * move after the status is <code>move-in-progress</code>.</p> </li> </ul>
   */
  inline MoveDataGroupOperation GetMoveOperation() const { return m_moveOperation; }
  inline bool MoveOperationHasBeenSet() const { return m_moveOperationHasBeenSet; }
  inline void SetMoveOperation(MoveDataGroupOperation value) {
    m_moveOperationHasBeenSet = true;
    m_moveOperation = value;
  }
  inline MoveDataGroupRequest& WithMoveOperation(MoveDataGroupOperation value) {
    SetMoveOperation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster to move the data group to.</p> <p>Required
   * for <code>prepare-move</code> and <code>execute-move</code>. For
   * <code>execute-move</code>, specify the same DB cluster that you specified for
   * <code>prepare-move</code>.</p>
   */
  inline const Aws::String& GetTargetDBClusterIdentifier() const { return m_targetDBClusterIdentifier; }
  inline bool TargetDBClusterIdentifierHasBeenSet() const { return m_targetDBClusterIdentifierHasBeenSet; }
  template <typename TargetDBClusterIdentifierT = Aws::String>
  void SetTargetDBClusterIdentifier(TargetDBClusterIdentifierT&& value) {
    m_targetDBClusterIdentifierHasBeenSet = true;
    m_targetDBClusterIdentifier = std::forward<TargetDBClusterIdentifierT>(value);
  }
  template <typename TargetDBClusterIdentifierT = Aws::String>
  MoveDataGroupRequest& WithTargetDBClusterIdentifier(TargetDBClusterIdentifierT&& value) {
    SetTargetDBClusterIdentifier(std::forward<TargetDBClusterIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataGroupIdentifier;

  MoveDataGroupOperation m_moveOperation{MoveDataGroupOperation::NOT_SET};

  Aws::String m_targetDBClusterIdentifier;
  bool m_dataGroupIdentifierHasBeenSet = false;
  bool m_moveOperationHasBeenSet = false;
  bool m_targetDBClusterIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
