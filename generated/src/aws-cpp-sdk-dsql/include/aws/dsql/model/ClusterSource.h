/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/PointInTimeSource.h>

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
 * <p>Specifies where a new cluster's data comes from. To create a cluster from a
 * source cluster's data at a point in time, specify <code>pointInTime</code>. If
 * you don't specify a source, the cluster is created empty.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/ClusterSource">AWS
 * API Reference</a></p>
 */
class ClusterSource {
 public:
  AWS_DSQL_API ClusterSource() = default;
  AWS_DSQL_API ClusterSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API ClusterSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Creates the cluster from a source cluster's data at a point in time.</p>
   */
  inline const PointInTimeSource& GetPointInTime() const { return m_pointInTime; }
  inline bool PointInTimeHasBeenSet() const { return m_pointInTimeHasBeenSet; }
  template <typename PointInTimeT = PointInTimeSource>
  void SetPointInTime(PointInTimeT&& value) {
    m_pointInTimeHasBeenSet = true;
    m_pointInTime = std::forward<PointInTimeT>(value);
  }
  template <typename PointInTimeT = PointInTimeSource>
  ClusterSource& WithPointInTime(PointInTimeT&& value) {
    SetPointInTime(std::forward<PointInTimeT>(value));
    return *this;
  }
  ///@}
 private:
  PointInTimeSource m_pointInTime;
  bool m_pointInTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
