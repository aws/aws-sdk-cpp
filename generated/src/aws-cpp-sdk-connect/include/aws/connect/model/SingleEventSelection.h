/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/EventPosition.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A cardinality reduction that keeps a single related row, chosen by its
 * position.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/SingleEventSelection">AWS
 * API Reference</a></p>
 */
class SingleEventSelection {
 public:
  AWS_CONNECT_API SingleEventSelection() = default;
  AWS_CONNECT_API SingleEventSelection(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API SingleEventSelection& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The position of the related row to keep, in ascending order of
   * <code>PositionAttribute</code>. Valid values: <code>FIRST</code> |
   * <code>LAST</code>.</p>
   */
  inline EventPosition GetSelectedPosition() const { return m_selectedPosition; }
  inline bool SelectedPositionHasBeenSet() const { return m_selectedPositionHasBeenSet; }
  inline void SetSelectedPosition(EventPosition value) {
    m_selectedPositionHasBeenSet = true;
    m_selectedPosition = value;
  }
  inline SingleEventSelection& WithSelectedPosition(EventPosition value) {
    SetSelectedPosition(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attribute that orders the rows of the related event source. Omit this
   * field, or specify the related event source's default timestamp attribute. If you
   * omit it, the rows are ordered by that default timestamp.</p>
   */
  inline const Aws::String& GetPositionAttribute() const { return m_positionAttribute; }
  inline bool PositionAttributeHasBeenSet() const { return m_positionAttributeHasBeenSet; }
  template <typename PositionAttributeT = Aws::String>
  void SetPositionAttribute(PositionAttributeT&& value) {
    m_positionAttributeHasBeenSet = true;
    m_positionAttribute = std::forward<PositionAttributeT>(value);
  }
  template <typename PositionAttributeT = Aws::String>
  SingleEventSelection& WithPositionAttribute(PositionAttributeT&& value) {
    SetPositionAttribute(std::forward<PositionAttributeT>(value));
    return *this;
  }
  ///@}
 private:
  EventPosition m_selectedPosition{EventPosition::NOT_SET};

  Aws::String m_positionAttribute;
  bool m_selectedPositionHasBeenSet = false;
  bool m_positionAttributeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
