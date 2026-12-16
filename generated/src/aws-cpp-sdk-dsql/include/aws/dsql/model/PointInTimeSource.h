/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/PointInTimeTarget.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DSQL {
namespace Model {

/**
 * <p>Specifies the source cluster and the point in its history to create a new
 * cluster from. The point in time must be within the source cluster's recovery
 * window. Creating a cluster from a source doesn't change the source
 * cluster.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/PointInTimeSource">AWS
 * API Reference</a></p>
 */
class PointInTimeSource {
 public:
  AWS_DSQL_API PointInTimeSource() = default;
  AWS_DSQL_API PointInTimeSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API PointInTimeSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The source cluster's ID or ARN. You can specify the source cluster as either
   * of the following:</p> <ul> <li> <p>The source cluster ID.</p> </li> <li> <p>The
   * source cluster ARN.</p> </li> </ul> <p>The source cluster must be in the same
   * partition, Amazon Web Services Region, and account as the new cluster. You can
   * specify a deleted cluster until its <code>recoverableUntil</code> time.</p>
   */
  inline const Aws::String& GetSourceClusterIdentifier() const { return m_sourceClusterIdentifier; }
  inline bool SourceClusterIdentifierHasBeenSet() const { return m_sourceClusterIdentifierHasBeenSet; }
  template <typename SourceClusterIdentifierT = Aws::String>
  void SetSourceClusterIdentifier(SourceClusterIdentifierT&& value) {
    m_sourceClusterIdentifierHasBeenSet = true;
    m_sourceClusterIdentifier = std::forward<SourceClusterIdentifierT>(value);
  }
  template <typename SourceClusterIdentifierT = Aws::String>
  PointInTimeSource& WithSourceClusterIdentifier(SourceClusterIdentifierT&& value) {
    SetSourceClusterIdentifier(std::forward<SourceClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The point in the source cluster's history to create the cluster from.</p>
   */
  inline const PointInTimeTarget& GetTarget() const { return m_target; }
  inline bool TargetHasBeenSet() const { return m_targetHasBeenSet; }
  template <typename TargetT = PointInTimeTarget>
  void SetTarget(TargetT&& value) {
    m_targetHasBeenSet = true;
    m_target = std::forward<TargetT>(value);
  }
  template <typename TargetT = PointInTimeTarget>
  PointInTimeSource& WithTarget(TargetT&& value) {
    SetTarget(std::forward<TargetT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceClusterIdentifier;

  PointInTimeTarget m_target;
  bool m_sourceClusterIdentifierHasBeenSet = false;
  bool m_targetHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
