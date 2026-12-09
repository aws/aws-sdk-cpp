/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/iotsitewise/IoTSiteWise_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace IoTSiteWise {
namespace Model {

/**
 * <p>Configures how long artifacts from failed pipeline executions are
 * retained.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iotsitewise-2019-12-02/ArtifactsPersistenceConfiguration">AWS
 * API Reference</a></p>
 */
class ArtifactsPersistenceConfiguration {
 public:
  AWS_IOTSITEWISE_API ArtifactsPersistenceConfiguration() = default;
  AWS_IOTSITEWISE_API ArtifactsPersistenceConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_IOTSITEWISE_API ArtifactsPersistenceConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_IOTSITEWISE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of hours to retain artifacts from a failed pipeline execution.
   * Specify 0 to delete artifacts when the execution fails.</p>
   */
  inline int GetFailedExecutionRetentionInHours() const { return m_failedExecutionRetentionInHours; }
  inline bool FailedExecutionRetentionInHoursHasBeenSet() const { return m_failedExecutionRetentionInHoursHasBeenSet; }
  inline void SetFailedExecutionRetentionInHours(int value) {
    m_failedExecutionRetentionInHoursHasBeenSet = true;
    m_failedExecutionRetentionInHours = value;
  }
  inline ArtifactsPersistenceConfiguration& WithFailedExecutionRetentionInHours(int value) {
    SetFailedExecutionRetentionInHours(value);
    return *this;
  }
  ///@}
 private:
  int m_failedExecutionRetentionInHours{0};
  bool m_failedExecutionRetentionInHoursHasBeenSet = false;
};

}  // namespace Model
}  // namespace IoTSiteWise
}  // namespace Aws
