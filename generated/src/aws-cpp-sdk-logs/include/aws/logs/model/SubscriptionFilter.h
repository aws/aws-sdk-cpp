/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/logs/CloudWatchLogs_EXPORTS.h>
#include <aws/logs/model/Distribution.h>
#include <aws/logs/model/OtlpDestinationConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudWatchLogs {
namespace Model {

/**
 * <p>Represents a subscription filter.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/logs-2014-03-28/SubscriptionFilter">AWS
 * API Reference</a></p>
 */
class SubscriptionFilter {
 public:
  AWS_CLOUDWATCHLOGS_API SubscriptionFilter() = default;
  AWS_CLOUDWATCHLOGS_API SubscriptionFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDWATCHLOGS_API SubscriptionFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDWATCHLOGS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the subscription filter.</p>
   */
  inline const Aws::String& GetFilterName() const { return m_filterName; }
  inline bool FilterNameHasBeenSet() const { return m_filterNameHasBeenSet; }
  template <typename FilterNameT = Aws::String>
  void SetFilterName(FilterNameT&& value) {
    m_filterNameHasBeenSet = true;
    m_filterName = std::forward<FilterNameT>(value);
  }
  template <typename FilterNameT = Aws::String>
  SubscriptionFilter& WithFilterName(FilterNameT&& value) {
    SetFilterName(std::forward<FilterNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the log group.</p>
   */
  inline const Aws::String& GetLogGroupName() const { return m_logGroupName; }
  inline bool LogGroupNameHasBeenSet() const { return m_logGroupNameHasBeenSet; }
  template <typename LogGroupNameT = Aws::String>
  void SetLogGroupName(LogGroupNameT&& value) {
    m_logGroupNameHasBeenSet = true;
    m_logGroupName = std::forward<LogGroupNameT>(value);
  }
  template <typename LogGroupNameT = Aws::String>
  SubscriptionFilter& WithLogGroupName(LogGroupNameT&& value) {
    SetLogGroupName(std::forward<LogGroupNameT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetFilterPattern() const { return m_filterPattern; }
  inline bool FilterPatternHasBeenSet() const { return m_filterPatternHasBeenSet; }
  template <typename FilterPatternT = Aws::String>
  void SetFilterPattern(FilterPatternT&& value) {
    m_filterPatternHasBeenSet = true;
    m_filterPattern = std::forward<FilterPatternT>(value);
  }
  template <typename FilterPatternT = Aws::String>
  SubscriptionFilter& WithFilterPattern(FilterPatternT&& value) {
    SetFilterPattern(std::forward<FilterPatternT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the destination. This is absent for
   * subscription filters that deliver to an OTLP endpoint. For those, see
   * <code>otlpDestination</code>.</p>
   */
  inline const Aws::String& GetDestinationArn() const { return m_destinationArn; }
  inline bool DestinationArnHasBeenSet() const { return m_destinationArnHasBeenSet; }
  template <typename DestinationArnT = Aws::String>
  void SetDestinationArn(DestinationArnT&& value) {
    m_destinationArnHasBeenSet = true;
    m_destinationArn = std::forward<DestinationArnT>(value);
  }
  template <typename DestinationArnT = Aws::String>
  SubscriptionFilter& WithDestinationArn(DestinationArnT&& value) {
    SetDestinationArn(std::forward<DestinationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p/>
   */
  inline const Aws::String& GetRoleArn() const { return m_roleArn; }
  inline bool RoleArnHasBeenSet() const { return m_roleArnHasBeenSet; }
  template <typename RoleArnT = Aws::String>
  void SetRoleArn(RoleArnT&& value) {
    m_roleArnHasBeenSet = true;
    m_roleArn = std::forward<RoleArnT>(value);
  }
  template <typename RoleArnT = Aws::String>
  SubscriptionFilter& WithRoleArn(RoleArnT&& value) {
    SetRoleArn(std::forward<RoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline Distribution GetDistribution() const { return m_distribution; }
  inline bool DistributionHasBeenSet() const { return m_distributionHasBeenSet; }
  inline void SetDistribution(Distribution value) {
    m_distributionHasBeenSet = true;
    m_distribution = value;
  }
  inline SubscriptionFilter& WithDistribution(Distribution value) {
    SetDistribution(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This parameter is valid only for log groups that have an active log
   * transformer. For more information about log transformers, see <a
   * href="https://docs.aws.amazon.com/AmazonCloudWatchLogs/latest/APIReference/API_PutTransformer.html">PutTransformer</a>.</p>
   * <p>If this value is <code>true</code>, the subscription filter is applied on the
   * transformed version of the log events instead of the original ingested log
   * events.</p>
   */
  inline bool GetApplyOnTransformedLogs() const { return m_applyOnTransformedLogs; }
  inline bool ApplyOnTransformedLogsHasBeenSet() const { return m_applyOnTransformedLogsHasBeenSet; }
  inline void SetApplyOnTransformedLogs(bool value) {
    m_applyOnTransformedLogsHasBeenSet = true;
    m_applyOnTransformedLogs = value;
  }
  inline SubscriptionFilter& WithApplyOnTransformedLogs(bool value) {
    SetApplyOnTransformedLogs(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The creation time of the subscription filter, expressed as the number of
   * milliseconds after <code>Jan 1, 1970 00:00:00 UTC</code>.</p>
   */
  inline long long GetCreationTime() const { return m_creationTime; }
  inline bool CreationTimeHasBeenSet() const { return m_creationTimeHasBeenSet; }
  inline void SetCreationTime(long long value) {
    m_creationTimeHasBeenSet = true;
    m_creationTime = value;
  }
  inline SubscriptionFilter& WithCreationTime(long long value) {
    SetCreationTime(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filter expression that specifies which log events are processed by this
   * subscription filter based on system fields. Returns the
   * <code>fieldSelectionCriteria</code> value if it was specified when the
   * subscription filter was created.</p>
   */
  inline const Aws::String& GetFieldSelectionCriteria() const { return m_fieldSelectionCriteria; }
  inline bool FieldSelectionCriteriaHasBeenSet() const { return m_fieldSelectionCriteriaHasBeenSet; }
  template <typename FieldSelectionCriteriaT = Aws::String>
  void SetFieldSelectionCriteria(FieldSelectionCriteriaT&& value) {
    m_fieldSelectionCriteriaHasBeenSet = true;
    m_fieldSelectionCriteria = std::forward<FieldSelectionCriteriaT>(value);
  }
  template <typename FieldSelectionCriteriaT = Aws::String>
  SubscriptionFilter& WithFieldSelectionCriteria(FieldSelectionCriteriaT&& value) {
    SetFieldSelectionCriteria(std::forward<FieldSelectionCriteriaT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The list of system fields that are included in the log events sent to the
   * subscription destination. Returns the <code>emitSystemFields</code> value if it
   * was specified when the subscription filter was created.</p>
   */
  inline const Aws::Vector<Aws::String>& GetEmitSystemFields() const { return m_emitSystemFields; }
  inline bool EmitSystemFieldsHasBeenSet() const { return m_emitSystemFieldsHasBeenSet; }
  template <typename EmitSystemFieldsT = Aws::Vector<Aws::String>>
  void SetEmitSystemFields(EmitSystemFieldsT&& value) {
    m_emitSystemFieldsHasBeenSet = true;
    m_emitSystemFields = std::forward<EmitSystemFieldsT>(value);
  }
  template <typename EmitSystemFieldsT = Aws::Vector<Aws::String>>
  SubscriptionFilter& WithEmitSystemFields(EmitSystemFieldsT&& value) {
    SetEmitSystemFields(std::forward<EmitSystemFieldsT>(value));
    return *this;
  }
  template <typename EmitSystemFieldsT = Aws::String>
  SubscriptionFilter& AddEmitSystemFields(EmitSystemFieldsT&& value) {
    m_emitSystemFieldsHasBeenSet = true;
    m_emitSystemFields.emplace_back(std::forward<EmitSystemFieldsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The configuration of the OTLP endpoint that this subscription filter delivers
   * log events to. This is present only for subscription filters created with
   * <code>otlpDestination</code>. For these filters, <code>destinationArn</code>,
   * <code>roleArn</code>, and <code>distribution</code> are absent. Secret values
   * are never returned, only the ARNs of the secrets.</p>
   */
  inline const OtlpDestinationConfiguration& GetOtlpDestination() const { return m_otlpDestination; }
  inline bool OtlpDestinationHasBeenSet() const { return m_otlpDestinationHasBeenSet; }
  template <typename OtlpDestinationT = OtlpDestinationConfiguration>
  void SetOtlpDestination(OtlpDestinationT&& value) {
    m_otlpDestinationHasBeenSet = true;
    m_otlpDestination = std::forward<OtlpDestinationT>(value);
  }
  template <typename OtlpDestinationT = OtlpDestinationConfiguration>
  SubscriptionFilter& WithOtlpDestination(OtlpDestinationT&& value) {
    SetOtlpDestination(std::forward<OtlpDestinationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_filterName;

  Aws::String m_logGroupName;

  Aws::String m_filterPattern;

  Aws::String m_destinationArn;

  Aws::String m_roleArn;

  Distribution m_distribution{Distribution::NOT_SET};

  bool m_applyOnTransformedLogs{false};

  long long m_creationTime{0};

  Aws::String m_fieldSelectionCriteria;

  Aws::Vector<Aws::String> m_emitSystemFields;

  OtlpDestinationConfiguration m_otlpDestination;
  bool m_filterNameHasBeenSet = false;
  bool m_logGroupNameHasBeenSet = false;
  bool m_filterPatternHasBeenSet = false;
  bool m_destinationArnHasBeenSet = false;
  bool m_roleArnHasBeenSet = false;
  bool m_distributionHasBeenSet = false;
  bool m_applyOnTransformedLogsHasBeenSet = false;
  bool m_creationTimeHasBeenSet = false;
  bool m_fieldSelectionCriteriaHasBeenSet = false;
  bool m_emitSystemFieldsHasBeenSet = false;
  bool m_otlpDestinationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchLogs
}  // namespace Aws
