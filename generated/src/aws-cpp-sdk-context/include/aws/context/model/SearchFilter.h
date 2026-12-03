/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/FilterAttribute.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>Filter on entity attributes: a single comparison, or <code>andAll</code> of
 * comparisons that must all match.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SearchFilter">AWS
 * API Reference</a></p>
 */
class SearchFilter {
 public:
  AWS_CONTEXT_API SearchFilter() = default;
  AWS_CONTEXT_API SearchFilter(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SearchFilter& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Matches entities whose attribute equals the value. The value must be a
   * <code>stringValue</code>, <code>numberValue</code>, or
   * <code>booleanValue</code>.</p>
   */
  inline const FilterAttribute& GetEqualTo() const { return m_equalTo; }
  inline bool EqualToHasBeenSet() const { return m_equalToHasBeenSet; }
  template <typename EqualToT = FilterAttribute>
  void SetEqualTo(EqualToT&& value) {
    m_equalToHasBeenSet = true;
    m_equalTo = std::forward<EqualToT>(value);
  }
  template <typename EqualToT = FilterAttribute>
  SearchFilter& WithEqualTo(EqualToT&& value) {
    SetEqualTo(std::forward<EqualToT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities whose attribute does not equal the value. The value must be
   * a <code>stringValue</code>, <code>numberValue</code>, or
   * <code>booleanValue</code>.</p>
   */
  inline const FilterAttribute& GetNotEqualTo() const { return m_notEqualTo; }
  inline bool NotEqualToHasBeenSet() const { return m_notEqualToHasBeenSet; }
  template <typename NotEqualToT = FilterAttribute>
  void SetNotEqualTo(NotEqualToT&& value) {
    m_notEqualToHasBeenSet = true;
    m_notEqualTo = std::forward<NotEqualToT>(value);
  }
  template <typename NotEqualToT = FilterAttribute>
  SearchFilter& WithNotEqualTo(NotEqualToT&& value) {
    SetNotEqualTo(std::forward<NotEqualToT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities whose attribute is greater than the value. The value must be
   * a <code>stringValue</code>, <code>numberValue</code>, or
   * <code>booleanValue</code>.</p>
   */
  inline const FilterAttribute& GetGreaterThan() const { return m_greaterThan; }
  inline bool GreaterThanHasBeenSet() const { return m_greaterThanHasBeenSet; }
  template <typename GreaterThanT = FilterAttribute>
  void SetGreaterThan(GreaterThanT&& value) {
    m_greaterThanHasBeenSet = true;
    m_greaterThan = std::forward<GreaterThanT>(value);
  }
  template <typename GreaterThanT = FilterAttribute>
  SearchFilter& WithGreaterThan(GreaterThanT&& value) {
    SetGreaterThan(std::forward<GreaterThanT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities whose attribute is greater than or equal to the value. The
   * value must be a <code>stringValue</code>, <code>numberValue</code>, or
   * <code>booleanValue</code>.</p>
   */
  inline const FilterAttribute& GetGreaterThanOrEqualTo() const { return m_greaterThanOrEqualTo; }
  inline bool GreaterThanOrEqualToHasBeenSet() const { return m_greaterThanOrEqualToHasBeenSet; }
  template <typename GreaterThanOrEqualToT = FilterAttribute>
  void SetGreaterThanOrEqualTo(GreaterThanOrEqualToT&& value) {
    m_greaterThanOrEqualToHasBeenSet = true;
    m_greaterThanOrEqualTo = std::forward<GreaterThanOrEqualToT>(value);
  }
  template <typename GreaterThanOrEqualToT = FilterAttribute>
  SearchFilter& WithGreaterThanOrEqualTo(GreaterThanOrEqualToT&& value) {
    SetGreaterThanOrEqualTo(std::forward<GreaterThanOrEqualToT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities whose attribute is less than the value. The value must be a
   * <code>stringValue</code>, <code>numberValue</code>, or
   * <code>booleanValue</code>.</p>
   */
  inline const FilterAttribute& GetLessThan() const { return m_lessThan; }
  inline bool LessThanHasBeenSet() const { return m_lessThanHasBeenSet; }
  template <typename LessThanT = FilterAttribute>
  void SetLessThan(LessThanT&& value) {
    m_lessThanHasBeenSet = true;
    m_lessThan = std::forward<LessThanT>(value);
  }
  template <typename LessThanT = FilterAttribute>
  SearchFilter& WithLessThan(LessThanT&& value) {
    SetLessThan(std::forward<LessThanT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities whose attribute is less than or equal to the value. The
   * value must be a <code>stringValue</code>, <code>numberValue</code>, or
   * <code>booleanValue</code>.</p>
   */
  inline const FilterAttribute& GetLessThanOrEqualTo() const { return m_lessThanOrEqualTo; }
  inline bool LessThanOrEqualToHasBeenSet() const { return m_lessThanOrEqualToHasBeenSet; }
  template <typename LessThanOrEqualToT = FilterAttribute>
  void SetLessThanOrEqualTo(LessThanOrEqualToT&& value) {
    m_lessThanOrEqualToHasBeenSet = true;
    m_lessThanOrEqualTo = std::forward<LessThanOrEqualToT>(value);
  }
  template <typename LessThanOrEqualToT = FilterAttribute>
  SearchFilter& WithLessThanOrEqualTo(LessThanOrEqualToT&& value) {
    SetLessThanOrEqualTo(std::forward<LessThanOrEqualToT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities whose attribute equals any of the values. The value must be
   * a <code>stringListValue</code>.</p>
   */
  inline const FilterAttribute& GetIn() const { return m_in; }
  inline bool InHasBeenSet() const { return m_inHasBeenSet; }
  template <typename InT = FilterAttribute>
  void SetIn(InT&& value) {
    m_inHasBeenSet = true;
    m_in = std::forward<InT>(value);
  }
  template <typename InT = FilterAttribute>
  SearchFilter& WithIn(InT&& value) {
    SetIn(std::forward<InT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Matches entities that match every condition in the list. Specify 2 to 5
   * conditions. A condition in the list can't itself be an <code>andAll</code>.</p>
   */
  inline const Aws::Vector<SearchFilter>& GetAndAll() const { return m_andAll; }
  inline bool AndAllHasBeenSet() const { return m_andAllHasBeenSet; }
  template <typename AndAllT = Aws::Vector<SearchFilter>>
  void SetAndAll(AndAllT&& value) {
    m_andAllHasBeenSet = true;
    m_andAll = std::forward<AndAllT>(value);
  }
  template <typename AndAllT = Aws::Vector<SearchFilter>>
  SearchFilter& WithAndAll(AndAllT&& value) {
    SetAndAll(std::forward<AndAllT>(value));
    return *this;
  }
  template <typename AndAllT = SearchFilter>
  SearchFilter& AddAndAll(AndAllT&& value) {
    m_andAllHasBeenSet = true;
    m_andAll.emplace_back(std::forward<AndAllT>(value));
    return *this;
  }
  ///@}
 private:
  FilterAttribute m_equalTo;

  FilterAttribute m_notEqualTo;

  FilterAttribute m_greaterThan;

  FilterAttribute m_greaterThanOrEqualTo;

  FilterAttribute m_lessThan;

  FilterAttribute m_lessThanOrEqualTo;

  FilterAttribute m_in;

  Aws::Vector<SearchFilter> m_andAll;
  bool m_equalToHasBeenSet = false;
  bool m_notEqualToHasBeenSet = false;
  bool m_greaterThanHasBeenSet = false;
  bool m_greaterThanOrEqualToHasBeenSet = false;
  bool m_lessThanHasBeenSet = false;
  bool m_lessThanOrEqualToHasBeenSet = false;
  bool m_inHasBeenSet = false;
  bool m_andAllHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
