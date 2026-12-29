/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AggregateReduction.h>
#include <aws/connect/model/SingleEventSelection.h>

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
 * <p>How the metric reduces a <code>TO_MANY</code> related event source to a
 * single value for each row of the primary event source.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/RelationshipCardinalityReduction">AWS
 * API Reference</a></p>
 */
class RelationshipCardinalityReduction {
 public:
  AWS_CONNECT_API RelationshipCardinalityReduction() = default;
  AWS_CONNECT_API RelationshipCardinalityReduction(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API RelationshipCardinalityReduction& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Keep a single related row, chosen by its position.</p>
   */
  inline const SingleEventSelection& GetSingleEventSelection() const { return m_singleEventSelection; }
  inline bool SingleEventSelectionHasBeenSet() const { return m_singleEventSelectionHasBeenSet; }
  template <typename SingleEventSelectionT = SingleEventSelection>
  void SetSingleEventSelection(SingleEventSelectionT&& value) {
    m_singleEventSelectionHasBeenSet = true;
    m_singleEventSelection = std::forward<SingleEventSelectionT>(value);
  }
  template <typename SingleEventSelectionT = SingleEventSelection>
  RelationshipCardinalityReduction& WithSingleEventSelection(SingleEventSelectionT&& value) {
    SetSingleEventSelection(std::forward<SingleEventSelectionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Reduce the related rows to a single row of named aggregate values.</p>
   */
  inline const AggregateReduction& GetAggregateReduction() const { return m_aggregateReduction; }
  inline bool AggregateReductionHasBeenSet() const { return m_aggregateReductionHasBeenSet; }
  template <typename AggregateReductionT = AggregateReduction>
  void SetAggregateReduction(AggregateReductionT&& value) {
    m_aggregateReductionHasBeenSet = true;
    m_aggregateReduction = std::forward<AggregateReductionT>(value);
  }
  template <typename AggregateReductionT = AggregateReduction>
  RelationshipCardinalityReduction& WithAggregateReduction(AggregateReductionT&& value) {
    SetAggregateReduction(std::forward<AggregateReductionT>(value));
    return *this;
  }
  ///@}
 private:
  SingleEventSelection m_singleEventSelection;

  AggregateReduction m_aggregateReduction;
  bool m_singleEventSelectionHasBeenSet = false;
  bool m_aggregateReductionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
