/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/ce/model/MatchOption.h>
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
namespace CostExplorer {
namespace Model {

/**
 * <p>The Cost Categories values used for filtering the costs.</p> <p>In operations
 * that support <code>ABSENT</code>, such as <code>GetCostAndUsage</code>, you can
 * filter on resources that aren't mapped to any Cost Categories. Set
 * <code>MatchOptions</code> to <code>ABSENT</code> and omit <code>Key</code> and
 * <code>Values</code>. Not all operations support <code>ABSENT</code>. For
 * example, <code>GetReservationCoverage</code>,
 * <code>GetSavingsPlansCoverage</code>, and cost category rules don't.</p> <p>To
 * filter on resources without a given Cost Categories key, set
 * <code>MatchOptions</code> to <code>ABSENT</code>, specify the <code>Key</code>,
 * and omit <code>Values</code>.</p> <p>A <code>Key</code> without
 * <code>Values</code> doesn't apply <code>ABSENT</code>. In Cost Explorer
 * operations such as <code>GetCostAndUsage</code>, unless
 * <code>MatchOptions</code> includes <code>ABSENT</code>, you must specify both
 * <code>Key</code> and <code>Values</code>, or the request fails with a
 * <code>ValidationException</code>.</p> <p>If <code>MatchOptions</code> includes
 * <code>ABSENT</code> and you also specify <code>Values</code>, the request fails
 * with a <code>ValidationException</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ce-2017-10-25/CostCategoryValues">AWS
 * API Reference</a></p>
 */
class CostCategoryValues {
 public:
  AWS_COSTEXPLORER_API CostCategoryValues() = default;
  AWS_COSTEXPLORER_API CostCategoryValues(Aws::Utils::Json::JsonView jsonValue);
  AWS_COSTEXPLORER_API CostCategoryValues& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_COSTEXPLORER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  CostCategoryValues& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The specific value of the cost category.</p>
   */
  inline const Aws::Vector<Aws::String>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  CostCategoryValues& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = Aws::String>
  CostCategoryValues& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The match options that you can use to filter your results. The supported
   * values depend on the operation. Refer to the documentation for each specific API
   * to see what is supported. For example, <code>GetCostAndUsage</code> supports the
   * following values:</p> <ul> <li> <p> <code>EQUALS</code> - Matches values
   * exactly.</p> </li> <li> <p> <code>ABSENT</code> - Matches costs that don't have
   * a value for the key.</p> </li> <li> <p> <code>CASE_SENSITIVE</code> - Matches
   * values with case sensitivity.</p> </li> </ul> <p>The default values for
   * <code>MatchOptions</code> are <code>EQUALS</code> and
   * <code>CASE_SENSITIVE</code>.</p>
   */
  inline const Aws::Vector<MatchOption>& GetMatchOptions() const { return m_matchOptions; }
  inline bool MatchOptionsHasBeenSet() const { return m_matchOptionsHasBeenSet; }
  template <typename MatchOptionsT = Aws::Vector<MatchOption>>
  void SetMatchOptions(MatchOptionsT&& value) {
    m_matchOptionsHasBeenSet = true;
    m_matchOptions = std::forward<MatchOptionsT>(value);
  }
  template <typename MatchOptionsT = Aws::Vector<MatchOption>>
  CostCategoryValues& WithMatchOptions(MatchOptionsT&& value) {
    SetMatchOptions(std::forward<MatchOptionsT>(value));
    return *this;
  }
  inline CostCategoryValues& AddMatchOptions(MatchOption value) {
    m_matchOptionsHasBeenSet = true;
    m_matchOptions.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  Aws::Vector<Aws::String> m_values;

  Aws::Vector<MatchOption> m_matchOptions;
  bool m_keyHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
  bool m_matchOptionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
