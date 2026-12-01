/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sagemaker/SageMaker_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The settings that determine how many traces a model monitor configuration
 * samples.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/ModelMonitorSampling">AWS
 * API Reference</a></p>
 */
class ModelMonitorSampling {
 public:
  AWS_SAGEMAKER_API ModelMonitorSampling() = default;
  AWS_SAGEMAKER_API ModelMonitorSampling(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API ModelMonitorSampling& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The percentage of traces to sample. Valid values are from 0.01 to 100.</p>
   */
  inline double GetSamplingPercentage() const { return m_samplingPercentage; }
  inline bool SamplingPercentageHasBeenSet() const { return m_samplingPercentageHasBeenSet; }
  inline void SetSamplingPercentage(double value) {
    m_samplingPercentageHasBeenSet = true;
    m_samplingPercentage = value;
  }
  inline ModelMonitorSampling& WithSamplingPercentage(double value) {
    SetSamplingPercentage(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of records to sample. Valid values are from 1 to 5000.</p>
   */
  inline int GetMaxRecords() const { return m_maxRecords; }
  inline bool MaxRecordsHasBeenSet() const { return m_maxRecordsHasBeenSet; }
  inline void SetMaxRecords(int value) {
    m_maxRecordsHasBeenSet = true;
    m_maxRecords = value;
  }
  inline ModelMonitorSampling& WithMaxRecords(int value) {
    SetMaxRecords(value);
    return *this;
  }
  ///@}
 private:
  double m_samplingPercentage{0.0};

  int m_maxRecords{0};
  bool m_samplingPercentageHasBeenSet = false;
  bool m_maxRecordsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
