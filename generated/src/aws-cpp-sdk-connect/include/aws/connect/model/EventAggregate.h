/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Connect {
namespace Model {

/**
 * <p>A named aggregate computed over the rows of a related event
 * source.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/EventAggregate">AWS
 * API Reference</a></p>
 */
class EventAggregate {
 public:
  AWS_CONNECT_API EventAggregate() = default;
  AWS_CONNECT_API EventAggregate(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API EventAggregate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the AWS-managed metric on the related event source to aggregate,
   * specified without an <code>Alias</code> prefix. <code>Stat</code> must be one of
   * the metric's <code>SupportedStats</code>.</p>
   */
  inline const Aws::String& GetMetricName() const { return m_metricName; }
  inline bool MetricNameHasBeenSet() const { return m_metricNameHasBeenSet; }
  template <typename MetricNameT = Aws::String>
  void SetMetricName(MetricNameT&& value) {
    m_metricNameHasBeenSet = true;
    m_metricName = std::forward<MetricNameT>(value);
  }
  template <typename MetricNameT = Aws::String>
  EventAggregate& WithMetricName(MetricNameT&& value) {
    SetMetricName(std::forward<MetricNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alias for the aggregated value, which must be unique within this related
   * event source. The aggregated value is exposed as a named attribute qualified by
   * the related event source's <code>Alias</code>, for example
   * <code>&lt;SourceAlias&gt;.&lt;Alias&gt;</code>.</p>
   */
  inline const Aws::String& GetAlias() const { return m_alias; }
  inline bool AliasHasBeenSet() const { return m_aliasHasBeenSet; }
  template <typename AliasT = Aws::String>
  void SetAlias(AliasT&& value) {
    m_aliasHasBeenSet = true;
    m_alias = std::forward<AliasT>(value);
  }
  template <typename AliasT = Aws::String>
  EventAggregate& WithAlias(AliasT&& value) {
    SetAlias(std::forward<AliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The aggregate statistic to apply. Valid values: <code>SUM</code> |
   * <code>AVG</code> | <code>MIN</code> | <code>MAX</code>.</p>
   */
  inline const Aws::String& GetStat() const { return m_stat; }
  inline bool StatHasBeenSet() const { return m_statHasBeenSet; }
  template <typename StatT = Aws::String>
  void SetStat(StatT&& value) {
    m_statHasBeenSet = true;
    m_stat = std::forward<StatT>(value);
  }
  template <typename StatT = Aws::String>
  EventAggregate& WithStat(StatT&& value) {
    SetStat(std::forward<StatT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricName;

  Aws::String m_alias;

  Aws::String m_stat;
  bool m_metricNameHasBeenSet = false;
  bool m_aliasHasBeenSet = false;
  bool m_statHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
