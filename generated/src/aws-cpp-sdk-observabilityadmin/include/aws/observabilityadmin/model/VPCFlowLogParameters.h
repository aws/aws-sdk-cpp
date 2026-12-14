/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/observabilityadmin/ObservabilityAdmin_EXPORTS.h>
#include <aws/observabilityadmin/model/VPCFlowLogTagFieldSpecification.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ObservabilityAdmin {
namespace Model {

/**
 * <p> Configuration parameters specific to VPC Flow Logs. </p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/observabilityadmin-2018-05-10/VPCFlowLogParameters">AWS
 * API Reference</a></p>
 */
class VPCFlowLogParameters {
 public:
  AWS_OBSERVABILITYADMIN_API VPCFlowLogParameters() = default;
  AWS_OBSERVABILITYADMIN_API VPCFlowLogParameters(Aws::Utils::Json::JsonView jsonValue);
  AWS_OBSERVABILITYADMIN_API VPCFlowLogParameters& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_OBSERVABILITYADMIN_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p> The format in which VPC Flow Log entries should be logged. </p>
   */
  inline const Aws::String& GetLogFormat() const { return m_logFormat; }
  inline bool LogFormatHasBeenSet() const { return m_logFormatHasBeenSet; }
  template <typename LogFormatT = Aws::String>
  void SetLogFormat(LogFormatT&& value) {
    m_logFormatHasBeenSet = true;
    m_logFormat = std::forward<LogFormatT>(value);
  }
  template <typename LogFormatT = Aws::String>
  VPCFlowLogParameters& WithLogFormat(LogFormatT&& value) {
    SetLogFormat(std::forward<LogFormatT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The type of traffic to log (ACCEPT, REJECT, or ALL). </p>
   */
  inline const Aws::String& GetTrafficType() const { return m_trafficType; }
  inline bool TrafficTypeHasBeenSet() const { return m_trafficTypeHasBeenSet; }
  template <typename TrafficTypeT = Aws::String>
  void SetTrafficType(TrafficTypeT&& value) {
    m_trafficTypeHasBeenSet = true;
    m_trafficType = std::forward<TrafficTypeT>(value);
  }
  template <typename TrafficTypeT = Aws::String>
  VPCFlowLogParameters& WithTrafficType(TrafficTypeT&& value) {
    SetTrafficType(std::forward<TrafficTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The maximum interval in seconds between the capture of flow log records.
   * </p>
   */
  inline int GetMaxAggregationInterval() const { return m_maxAggregationInterval; }
  inline bool MaxAggregationIntervalHasBeenSet() const { return m_maxAggregationIntervalHasBeenSet; }
  inline void SetMaxAggregationInterval(int value) {
    m_maxAggregationIntervalHasBeenSet = true;
    m_maxAggregationInterval = value;
  }
  inline VPCFlowLogParameters& WithMaxAggregationInterval(int value) {
    SetMaxAggregationInterval(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> The tag keys whose values are used to populate the Amazon EC2 tag fields in
   * the flow log records. This parameter is required when <code>LogFormat</code>
   * includes any of the following fields: <code>${interface-tag}</code>,
   * <code>${interface-tag-2}</code>, <code>${instance-tag}</code>,
   * <code>${instance-tag-2}</code>, <code>${asg-tag}</code>, or
   * <code>${asg-tag-2}</code>. </p> <p> Specify one entry for each resource type
   * whose tag fields are used in <code>LogFormat</code>. Don't specify entries for
   * resource types whose tag fields aren't used. </p>
   */
  inline const Aws::Vector<VPCFlowLogTagFieldSpecification>& GetTagFieldSpecifications() const { return m_tagFieldSpecifications; }
  inline bool TagFieldSpecificationsHasBeenSet() const { return m_tagFieldSpecificationsHasBeenSet; }
  template <typename TagFieldSpecificationsT = Aws::Vector<VPCFlowLogTagFieldSpecification>>
  void SetTagFieldSpecifications(TagFieldSpecificationsT&& value) {
    m_tagFieldSpecificationsHasBeenSet = true;
    m_tagFieldSpecifications = std::forward<TagFieldSpecificationsT>(value);
  }
  template <typename TagFieldSpecificationsT = Aws::Vector<VPCFlowLogTagFieldSpecification>>
  VPCFlowLogParameters& WithTagFieldSpecifications(TagFieldSpecificationsT&& value) {
    SetTagFieldSpecifications(std::forward<TagFieldSpecificationsT>(value));
    return *this;
  }
  template <typename TagFieldSpecificationsT = VPCFlowLogTagFieldSpecification>
  VPCFlowLogParameters& AddTagFieldSpecifications(TagFieldSpecificationsT&& value) {
    m_tagFieldSpecificationsHasBeenSet = true;
    m_tagFieldSpecifications.emplace_back(std::forward<TagFieldSpecificationsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_logFormat;

  Aws::String m_trafficType;

  int m_maxAggregationInterval{0};

  Aws::Vector<VPCFlowLogTagFieldSpecification> m_tagFieldSpecifications;
  bool m_logFormatHasBeenSet = false;
  bool m_trafficTypeHasBeenSet = false;
  bool m_maxAggregationIntervalHasBeenSet = false;
  bool m_tagFieldSpecificationsHasBeenSet = false;
};

}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
