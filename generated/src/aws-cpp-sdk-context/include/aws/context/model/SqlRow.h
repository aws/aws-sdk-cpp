/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SqlValue.h>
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
 * <p>One result row.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SqlRow">AWS API
 * Reference</a></p>
 */
class SqlRow {
 public:
  AWS_CONTEXT_API SqlRow() = default;
  AWS_CONTEXT_API SqlRow(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SqlRow& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The row's values, one per column, in column order.</p>
   */
  inline const Aws::Vector<SqlValue>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<SqlValue>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<SqlValue>>
  SqlRow& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = SqlValue>
  SqlRow& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SqlValue> m_values;
  bool m_valuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
