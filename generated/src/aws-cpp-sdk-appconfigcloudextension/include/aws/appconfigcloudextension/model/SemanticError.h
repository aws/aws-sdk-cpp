/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppConfigCloudExtension {
namespace Model {

/**
 * <p>A request the Extension refused for a reason of its own, named by
 * problem.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/SemanticError">AWS
 * API Reference</a></p>
 */
class SemanticError {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API SemanticError() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API SemanticError(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API SemanticError& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An UPPER_SNAKE code for what was wrong.</p>
   */
  inline const Aws::String& GetProblem() const { return m_problem; }
  inline bool ProblemHasBeenSet() const { return m_problemHasBeenSet; }
  template <typename ProblemT = Aws::String>
  void SetProblem(ProblemT&& value) {
    m_problemHasBeenSet = true;
    m_problem = std::forward<ProblemT>(value);
  }
  template <typename ProblemT = Aws::String>
  SemanticError& WithProblem(ProblemT&& value) {
    SetProblem(std::forward<ProblemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The member or item the problem concerns.</p>
   */
  inline const Aws::String& GetItem() const { return m_item; }
  inline bool ItemHasBeenSet() const { return m_itemHasBeenSet; }
  template <typename ItemT = Aws::String>
  void SetItem(ItemT&& value) {
    m_itemHasBeenSet = true;
    m_item = std::forward<ItemT>(value);
  }
  template <typename ItemT = Aws::String>
  SemanticError& WithItem(ItemT&& value) {
    SetItem(std::forward<ItemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value the problem concerns.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  SemanticError& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_problem;

  Aws::String m_item;

  Aws::String m_value;
  bool m_problemHasBeenSet = false;
  bool m_itemHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
