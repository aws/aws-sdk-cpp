/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcampaignsv2/ConnectCampaignsV2_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ConnectCampaignsV2 {
namespace Model {

/**
 * <p>A segment attribute value. valueMap enables nested values such as
 * ContactExpiry.ExpiryDuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connectcampaignsv2-2024-04-23/SegmentAttributeValue">AWS
 * API Reference</a></p>
 */
class SegmentAttributeValue {
 public:
  AWS_CONNECTCAMPAIGNSV2_API SegmentAttributeValue() = default;
  AWS_CONNECTCAMPAIGNSV2_API SegmentAttributeValue(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCAMPAIGNSV2_API SegmentAttributeValue& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCAMPAIGNSV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A string value.</p>
   */
  inline const Aws::String& GetValueString() const { return m_valueString; }
  inline bool ValueStringHasBeenSet() const { return m_valueStringHasBeenSet; }
  template <typename ValueStringT = Aws::String>
  void SetValueString(ValueStringT&& value) {
    m_valueStringHasBeenSet = true;
    m_valueString = std::forward<ValueStringT>(value);
  }
  template <typename ValueStringT = Aws::String>
  SegmentAttributeValue& WithValueString(ValueStringT&& value) {
    SetValueString(std::forward<ValueStringT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An integer value, e.g. ContactExpiry.ExpiryDuration in minutes.</p>
   */
  inline int GetValueInteger() const { return m_valueInteger; }
  inline bool ValueIntegerHasBeenSet() const { return m_valueIntegerHasBeenSet; }
  inline void SetValueInteger(int value) {
    m_valueIntegerHasBeenSet = true;
    m_valueInteger = value;
  }
  inline SegmentAttributeValue& WithValueInteger(int value) {
    SetValueInteger(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A nested map of segment attribute values.</p>
   */
  inline const Aws::Map<Aws::String, SegmentAttributeValue>& GetValueMap() const { return m_valueMap; }
  inline bool ValueMapHasBeenSet() const { return m_valueMapHasBeenSet; }
  template <typename ValueMapT = Aws::Map<Aws::String, SegmentAttributeValue>>
  void SetValueMap(ValueMapT&& value) {
    m_valueMapHasBeenSet = true;
    m_valueMap = std::forward<ValueMapT>(value);
  }
  template <typename ValueMapT = Aws::Map<Aws::String, SegmentAttributeValue>>
  SegmentAttributeValue& WithValueMap(ValueMapT&& value) {
    SetValueMap(std::forward<ValueMapT>(value));
    return *this;
  }
  template <typename ValueMapKeyT = Aws::String, typename ValueMapValueT = SegmentAttributeValue>
  SegmentAttributeValue& AddValueMap(ValueMapKeyT&& key, ValueMapValueT&& value) {
    m_valueMapHasBeenSet = true;
    m_valueMap.emplace(std::forward<ValueMapKeyT>(key), std::forward<ValueMapValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_valueString;

  int m_valueInteger{0};

  Aws::Map<Aws::String, SegmentAttributeValue> m_valueMap;
  bool m_valueStringHasBeenSet = false;
  bool m_valueIntegerHasBeenSet = false;
  bool m_valueMapHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectCampaignsV2
}  // namespace Aws
