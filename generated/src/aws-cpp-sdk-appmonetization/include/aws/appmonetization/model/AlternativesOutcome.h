/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/DroppedComparable.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>Which comparable apps were used and which were not.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/AlternativesOutcome">AWS
 * API Reference</a></p>
 */
class AlternativesOutcome {
 public:
  AWS_APPMONETIZATION_API AlternativesOutcome() = default;
  AWS_APPMONETIZATION_API AlternativesOutcome(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API AlternativesOutcome& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Names of the comparable apps whose prices were used.</p>
   */
  inline const Aws::Vector<Aws::String>& GetComparablesUsed() const { return m_comparablesUsed; }
  inline bool ComparablesUsedHasBeenSet() const { return m_comparablesUsedHasBeenSet; }
  template <typename ComparablesUsedT = Aws::Vector<Aws::String>>
  void SetComparablesUsed(ComparablesUsedT&& value) {
    m_comparablesUsedHasBeenSet = true;
    m_comparablesUsed = std::forward<ComparablesUsedT>(value);
  }
  template <typename ComparablesUsedT = Aws::Vector<Aws::String>>
  AlternativesOutcome& WithComparablesUsed(ComparablesUsedT&& value) {
    SetComparablesUsed(std::forward<ComparablesUsedT>(value));
    return *this;
  }
  template <typename ComparablesUsedT = Aws::String>
  AlternativesOutcome& AddComparablesUsed(ComparablesUsedT&& value) {
    m_comparablesUsedHasBeenSet = true;
    m_comparablesUsed.emplace_back(std::forward<ComparablesUsedT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Comparable apps that were not used, with the reason.</p>
   */
  inline const Aws::Vector<DroppedComparable>& GetComparablesDropped() const { return m_comparablesDropped; }
  inline bool ComparablesDroppedHasBeenSet() const { return m_comparablesDroppedHasBeenSet; }
  template <typename ComparablesDroppedT = Aws::Vector<DroppedComparable>>
  void SetComparablesDropped(ComparablesDroppedT&& value) {
    m_comparablesDroppedHasBeenSet = true;
    m_comparablesDropped = std::forward<ComparablesDroppedT>(value);
  }
  template <typename ComparablesDroppedT = Aws::Vector<DroppedComparable>>
  AlternativesOutcome& WithComparablesDropped(ComparablesDroppedT&& value) {
    SetComparablesDropped(std::forward<ComparablesDroppedT>(value));
    return *this;
  }
  template <typename ComparablesDroppedT = DroppedComparable>
  AlternativesOutcome& AddComparablesDropped(ComparablesDroppedT&& value) {
    m_comparablesDroppedHasBeenSet = true;
    m_comparablesDropped.emplace_back(std::forward<ComparablesDroppedT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_comparablesUsed;

  Aws::Vector<DroppedComparable> m_comparablesDropped;
  bool m_comparablesUsedHasBeenSet = false;
  bool m_comparablesDroppedHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
