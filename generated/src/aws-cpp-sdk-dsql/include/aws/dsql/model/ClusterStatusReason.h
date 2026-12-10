/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/ClusterStatusReasonCode.h>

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
 * <p>Contains the reason that a cluster is in its current status.
 * <i>GetCluster</i> returns it when the status is <code>FAILED</code>, for example
 * when a cluster that you create from a source can't be restored.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/ClusterStatusReason">AWS
 * API Reference</a></p>
 */
class ClusterStatusReason {
 public:
  AWS_DSQL_API ClusterStatusReason() = default;
  AWS_DSQL_API ClusterStatusReason(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API ClusterStatusReason& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The reason code.</p>
   */
  inline ClusterStatusReasonCode GetError() const { return m_error; }
  inline bool ErrorHasBeenSet() const { return m_errorHasBeenSet; }
  inline void SetError(ClusterStatusReasonCode value) {
    m_errorHasBeenSet = true;
    m_error = value;
  }
  inline ClusterStatusReason& WithError(ClusterStatusReasonCode value) {
    SetError(value);
    return *this;
  }
  ///@}
 private:
  ClusterStatusReasonCode m_error{ClusterStatusReasonCode::NOT_SET};
  bool m_errorHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
