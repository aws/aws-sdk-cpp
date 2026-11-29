/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>This data type is part of Observations, which is in preview release for
 * Amazon CloudWatch Omni and is subject to change.</p> <p>One contributor to the
 * anomalous excess in an evidence window, and the share of that excess it accounts
 * for.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/TopContributor">AWS
 * API Reference</a></p>
 */
class TopContributor {
 public:
  AWS_CLOUDWATCHOMNI_API TopContributor() = default;
  AWS_CLOUDWATCHOMNI_API TopContributor(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API TopContributor& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The dimension this contributor is a value of.</p>
   */
  inline const Aws::String& GetDimension() const { return m_dimension; }
  inline bool DimensionHasBeenSet() const { return m_dimensionHasBeenSet; }
  template <typename DimensionT = Aws::String>
  void SetDimension(DimensionT&& value) {
    m_dimensionHasBeenSet = true;
    m_dimension = std::forward<DimensionT>(value);
  }
  template <typename DimensionT = Aws::String>
  TopContributor& WithDimension(DimensionT&& value) {
    SetDimension(std::forward<DimensionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contributor's name.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  TopContributor& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Share attributed to this contributor, from 0.0 to 1.0. The basis differs by
   * dimension: a tool share is a share of the anomalous excess, while an error-class
   * or status-code share is a share of the total. The total is not on the response,
   * so the bases cannot be reconciled — compare shares within a dimension, and do
   * not sum across dimensions.</p>
   */
  inline double GetShare() const { return m_share; }
  inline bool ShareHasBeenSet() const { return m_shareHasBeenSet; }
  inline void SetShare(double value) {
    m_shareHasBeenSet = true;
    m_share = value;
  }
  inline TopContributor& WithShare(double value) {
    SetShare(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_dimension;

  Aws::String m_name;

  double m_share{0.0};
  bool m_dimensionHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_shareHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
