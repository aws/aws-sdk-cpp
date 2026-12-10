/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>Contains information about the source cluster that you created a cluster
 * from.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/PointInTimeSourceDetails">AWS
 * API Reference</a></p>
 */
class PointInTimeSourceDetails {
 public:
  AWS_DSQL_API PointInTimeSourceDetails() = default;
  AWS_DSQL_API PointInTimeSourceDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API PointInTimeSourceDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the source cluster.</p>
   */
  inline const Aws::String& GetSourceClusterArn() const { return m_sourceClusterArn; }
  inline bool SourceClusterArnHasBeenSet() const { return m_sourceClusterArnHasBeenSet; }
  template <typename SourceClusterArnT = Aws::String>
  void SetSourceClusterArn(SourceClusterArnT&& value) {
    m_sourceClusterArnHasBeenSet = true;
    m_sourceClusterArn = std::forward<SourceClusterArnT>(value);
  }
  template <typename SourceClusterArnT = Aws::String>
  PointInTimeSourceDetails& WithSourceClusterArn(SourceClusterArnT&& value) {
    SetSourceClusterArn(std::forward<SourceClusterArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sourceClusterArn;
  bool m_sourceClusterArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
