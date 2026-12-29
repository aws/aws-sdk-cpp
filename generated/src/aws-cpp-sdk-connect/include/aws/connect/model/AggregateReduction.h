/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/EventAggregate.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>A cardinality reduction that reduces the related rows to a single row of
 * named aggregate values.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AggregateReduction">AWS
 * API Reference</a></p>
 */
class AggregateReduction {
 public:
  AWS_CONNECT_API AggregateReduction() = default;
  AWS_CONNECT_API AggregateReduction(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AggregateReduction& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The aggregates computed over the related rows. Beyond <code>$EXISTS</code>,
   * the metric can read only the aliases defined here from the related event source.
   * Each <code>Alias</code> must be unique within the list.</p>
   */
  inline const Aws::Vector<EventAggregate>& GetAggregates() const { return m_aggregates; }
  inline bool AggregatesHasBeenSet() const { return m_aggregatesHasBeenSet; }
  template <typename AggregatesT = Aws::Vector<EventAggregate>>
  void SetAggregates(AggregatesT&& value) {
    m_aggregatesHasBeenSet = true;
    m_aggregates = std::forward<AggregatesT>(value);
  }
  template <typename AggregatesT = Aws::Vector<EventAggregate>>
  AggregateReduction& WithAggregates(AggregatesT&& value) {
    SetAggregates(std::forward<AggregatesT>(value));
    return *this;
  }
  template <typename AggregatesT = EventAggregate>
  AggregateReduction& AddAggregates(AggregatesT&& value) {
    m_aggregatesHasBeenSet = true;
    m_aggregates.emplace_back(std::forward<AggregatesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<EventAggregate> m_aggregates;
  bool m_aggregatesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
