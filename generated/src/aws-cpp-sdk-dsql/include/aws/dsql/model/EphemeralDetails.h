/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/dsql/DSQL_EXPORTS.h>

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
 * <p>Contains the details of an ephemeral cluster. An ephemeral cluster is a
 * cluster that Aurora DSQL deletes automatically after a set time.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/EphemeralDetails">AWS
 * API Reference</a></p>
 */
class EphemeralDetails {
 public:
  AWS_DSQL_API EphemeralDetails() = default;
  AWS_DSQL_API EphemeralDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API EphemeralDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The time when Aurora DSQL deletes the cluster automatically.</p>
   */
  inline const Aws::Utils::DateTime& GetClusterWillBeDeletedAt() const { return m_clusterWillBeDeletedAt; }
  inline bool ClusterWillBeDeletedAtHasBeenSet() const { return m_clusterWillBeDeletedAtHasBeenSet; }
  template <typename ClusterWillBeDeletedAtT = Aws::Utils::DateTime>
  void SetClusterWillBeDeletedAt(ClusterWillBeDeletedAtT&& value) {
    m_clusterWillBeDeletedAtHasBeenSet = true;
    m_clusterWillBeDeletedAt = std::forward<ClusterWillBeDeletedAtT>(value);
  }
  template <typename ClusterWillBeDeletedAtT = Aws::Utils::DateTime>
  EphemeralDetails& WithClusterWillBeDeletedAt(ClusterWillBeDeletedAtT&& value) {
    SetClusterWillBeDeletedAt(std::forward<ClusterWillBeDeletedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_clusterWillBeDeletedAt{};
  bool m_clusterWillBeDeletedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
