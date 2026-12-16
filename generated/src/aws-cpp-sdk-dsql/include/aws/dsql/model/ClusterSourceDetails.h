/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/PointInTimeSourceDetails.h>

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
 * <p>Contains information about the source that you created a cluster from,
 * including the source cluster's ARN.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/ClusterSourceDetails">AWS
 * API Reference</a></p>
 */
class ClusterSourceDetails {
 public:
  AWS_DSQL_API ClusterSourceDetails() = default;
  AWS_DSQL_API ClusterSourceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API ClusterSourceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The source cluster that the cluster was created from.</p>
   */
  inline const PointInTimeSourceDetails& GetPointInTime() const { return m_pointInTime; }
  inline bool PointInTimeHasBeenSet() const { return m_pointInTimeHasBeenSet; }
  template <typename PointInTimeT = PointInTimeSourceDetails>
  void SetPointInTime(PointInTimeT&& value) {
    m_pointInTimeHasBeenSet = true;
    m_pointInTime = std::forward<PointInTimeT>(value);
  }
  template <typename PointInTimeT = PointInTimeSourceDetails>
  ClusterSourceDetails& WithPointInTime(PointInTimeT&& value) {
    SetPointInTime(std::forward<PointInTimeT>(value));
    return *this;
  }
  ///@}
 private:
  PointInTimeSourceDetails m_pointInTime;
  bool m_pointInTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
