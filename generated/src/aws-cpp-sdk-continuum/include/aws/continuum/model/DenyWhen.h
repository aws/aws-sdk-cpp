/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/Condition.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>The conditions of a rule. All of them must be true for the rule to
 * match.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/DenyWhen">AWS
 * API Reference</a></p>
 */
class DenyWhen {
 public:
  AWS_CONTINUUM_API DenyWhen() = default;
  AWS_CONTINUUM_API DenyWhen(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API DenyWhen& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The conditions, from 1 to 20. All of them must be true for the rule to
   * match.</p>
   */
  inline const Aws::Vector<Condition>& GetAllOf() const { return m_allOf; }
  inline bool AllOfHasBeenSet() const { return m_allOfHasBeenSet; }
  template <typename AllOfT = Aws::Vector<Condition>>
  void SetAllOf(AllOfT&& value) {
    m_allOfHasBeenSet = true;
    m_allOf = std::forward<AllOfT>(value);
  }
  template <typename AllOfT = Aws::Vector<Condition>>
  DenyWhen& WithAllOf(AllOfT&& value) {
    SetAllOf(std::forward<AllOfT>(value));
    return *this;
  }
  template <typename AllOfT = Condition>
  DenyWhen& AddAllOf(AllOfT&& value) {
    m_allOfHasBeenSet = true;
    m_allOf.emplace_back(std::forward<AllOfT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Condition> m_allOf;
  bool m_allOfHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
