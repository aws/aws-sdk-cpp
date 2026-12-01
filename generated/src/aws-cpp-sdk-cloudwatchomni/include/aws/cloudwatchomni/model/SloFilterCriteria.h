/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloState.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>Filters for ListOmniSlos. All members are optional, and each omitted member
 * is unconstrained. At most one of names, namePrefix and ids may be provided. The
 * remaining members combine with AND.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SloFilterCriteria">AWS
 * API Reference</a></p>
 */
class SloFilterCriteria {
 public:
  AWS_CLOUDWATCHOMNI_API SloFilterCriteria() = default;
  AWS_CLOUDWATCHOMNI_API SloFilterCriteria(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SloFilterCriteria& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>SLOs whose name starts with this prefix. Mutually exclusive with names and
   * ids.</p>
   */
  inline const Aws::String& GetNamePrefix() const { return m_namePrefix; }
  inline bool NamePrefixHasBeenSet() const { return m_namePrefixHasBeenSet; }
  template <typename NamePrefixT = Aws::String>
  void SetNamePrefix(NamePrefixT&& value) {
    m_namePrefixHasBeenSet = true;
    m_namePrefix = std::forward<NamePrefixT>(value);
  }
  template <typename NamePrefixT = Aws::String>
  SloFilterCriteria& WithNamePrefix(NamePrefixT&& value) {
    SetNamePrefix(std::forward<NamePrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>SLOs whose name exactly matches any entry. Mutually exclusive with namePrefix
   * and ids.</p>
   */
  inline const Aws::Vector<Aws::String>& GetNames() const { return m_names; }
  inline bool NamesHasBeenSet() const { return m_namesHasBeenSet; }
  template <typename NamesT = Aws::Vector<Aws::String>>
  void SetNames(NamesT&& value) {
    m_namesHasBeenSet = true;
    m_names = std::forward<NamesT>(value);
  }
  template <typename NamesT = Aws::Vector<Aws::String>>
  SloFilterCriteria& WithNames(NamesT&& value) {
    SetNames(std::forward<NamesT>(value));
    return *this;
  }
  template <typename NamesT = Aws::String>
  SloFilterCriteria& AddNames(NamesT&& value) {
    m_namesHasBeenSet = true;
    m_names.emplace_back(std::forward<NamesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>SLOs whose sloId exactly matches any entry. Mutually exclusive with names and
   * namePrefix.</p>
   */
  inline const Aws::Vector<Aws::String>& GetIds() const { return m_ids; }
  inline bool IdsHasBeenSet() const { return m_idsHasBeenSet; }
  template <typename IdsT = Aws::Vector<Aws::String>>
  void SetIds(IdsT&& value) {
    m_idsHasBeenSet = true;
    m_ids = std::forward<IdsT>(value);
  }
  template <typename IdsT = Aws::Vector<Aws::String>>
  SloFilterCriteria& WithIds(IdsT&& value) {
    SetIds(std::forward<IdsT>(value));
    return *this;
  }
  template <typename IdsT = Aws::String>
  SloFilterCriteria& AddIds(IdsT&& value) {
    m_idsHasBeenSet = true;
    m_ids.emplace_back(std::forward<IdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>SLOs currently in any of these states.</p>
   */
  inline const Aws::Vector<SloState>& GetStateValue() const { return m_stateValue; }
  inline bool StateValueHasBeenSet() const { return m_stateValueHasBeenSet; }
  template <typename StateValueT = Aws::Vector<SloState>>
  void SetStateValue(StateValueT&& value) {
    m_stateValueHasBeenSet = true;
    m_stateValue = std::forward<StateValueT>(value);
  }
  template <typename StateValueT = Aws::Vector<SloState>>
  SloFilterCriteria& WithStateValue(StateValueT&& value) {
    SetStateValue(std::forward<StateValueT>(value));
    return *this;
  }
  inline SloFilterCriteria& AddStateValue(SloState value) {
    m_stateValueHasBeenSet = true;
    m_stateValue.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_namePrefix;

  Aws::Vector<Aws::String> m_names;

  Aws::Vector<Aws::String> m_ids;

  Aws::Vector<SloState> m_stateValue;
  bool m_namePrefixHasBeenSet = false;
  bool m_namesHasBeenSet = false;
  bool m_idsHasBeenSet = false;
  bool m_stateValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
