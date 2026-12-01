/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A cost total for a single value of the groupBy dimension.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/CostGroup">AWS
 * API Reference</a></p>
 */
class CostGroup {
 public:
  AWS_APPMONETIZATION_API CostGroup() = default;
  AWS_APPMONETIZATION_API CostGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API CostGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The value of the groupBy dimension for this row.</p>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  CostGroup& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cost attributed to this group.</p>
   */
  inline const Aws::String& GetCost() const { return m_cost; }
  inline bool CostHasBeenSet() const { return m_costHasBeenSet; }
  template <typename CostT = Aws::String>
  void SetCost(CostT&& value) {
    m_costHasBeenSet = true;
    m_cost = std::forward<CostT>(value);
  }
  template <typename CostT = Aws::String>
  CostGroup& WithCost(CostT&& value) {
    SetCost(std::forward<CostT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  Aws::String m_cost;
  bool m_keyHasBeenSet = false;
  bool m_costHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
