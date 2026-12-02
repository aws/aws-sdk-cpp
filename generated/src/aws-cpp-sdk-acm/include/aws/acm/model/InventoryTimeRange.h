/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>A time range that includes After and excludes Before. Set at least one of
 * them.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryTimeRange">AWS
 * API Reference</a></p>
 */
class InventoryTimeRange {
 public:
  AWS_ACM_API InventoryTimeRange() = default;
  AWS_ACM_API InventoryTimeRange(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryTimeRange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The start of the range, included.</p>
   */
  inline const Aws::Utils::DateTime& GetAfter() const { return m_after; }
  inline bool AfterHasBeenSet() const { return m_afterHasBeenSet; }
  template <typename AfterT = Aws::Utils::DateTime>
  void SetAfter(AfterT&& value) {
    m_afterHasBeenSet = true;
    m_after = std::forward<AfterT>(value);
  }
  template <typename AfterT = Aws::Utils::DateTime>
  InventoryTimeRange& WithAfter(AfterT&& value) {
    SetAfter(std::forward<AfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end of the range, excluded. Must be later than After.</p>
   */
  inline const Aws::Utils::DateTime& GetBefore() const { return m_before; }
  inline bool BeforeHasBeenSet() const { return m_beforeHasBeenSet; }
  template <typename BeforeT = Aws::Utils::DateTime>
  void SetBefore(BeforeT&& value) {
    m_beforeHasBeenSet = true;
    m_before = std::forward<BeforeT>(value);
  }
  template <typename BeforeT = Aws::Utils::DateTime>
  InventoryTimeRange& WithBefore(BeforeT&& value) {
    SetBefore(std::forward<BeforeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_after{};

  Aws::Utils::DateTime m_before{};
  bool m_afterHasBeenSet = false;
  bool m_beforeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
