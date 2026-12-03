/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/acm-pca/model/MultiRegionType.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace ACMPCA {
namespace Model {

/**
 * <p>Contains information about the role of a private CA in a multi-Region
 * CA.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-pca-2017-08-22/MultiRegionConfiguration">AWS
 * API Reference</a></p>
 */
class MultiRegionConfiguration {
 public:
  AWS_ACMPCA_API MultiRegionConfiguration() = default;
  AWS_ACMPCA_API MultiRegionConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API MultiRegionConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Whether the private CA is the primary (<code>PRIMARY</code>) or a replica
   * (<code>REPLICA</code>) of a multi-Region CA.</p>
   */
  inline MultiRegionType GetMultiRegionType() const { return m_multiRegionType; }
  inline bool MultiRegionTypeHasBeenSet() const { return m_multiRegionTypeHasBeenSet; }
  inline void SetMultiRegionType(MultiRegionType value) {
    m_multiRegionTypeHasBeenSet = true;
    m_multiRegionType = value;
  }
  inline MultiRegionConfiguration& WithMultiRegionType(MultiRegionType value) {
    SetMultiRegionType(value);
    return *this;
  }
  ///@}
 private:
  MultiRegionType m_multiRegionType{MultiRegionType::NOT_SET};
  bool m_multiRegionTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
