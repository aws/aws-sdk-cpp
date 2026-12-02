/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/acm-pca/model/CertificateAuthorityStatus.h>
#include <aws/acm-pca/model/FailureReason.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>Contains information about a replica of a multi-Region private certificate
 * authority (CA).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-pca-2017-08-22/Replica">AWS API
 * Reference</a></p>
 */
class Replica {
 public:
  AWS_ACMPCA_API Replica() = default;
  AWS_ACMPCA_API Replica(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API Replica& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the replica.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  Replica& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services Region of the replica.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  Replica& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the replica. Valid values:</p> <ul> <li> <p>
   * <code>CREATING</code> – Amazon Web Services Private CA is creating the
   * replica.</p> </li> <li> <p> <code>ACTIVE</code> – The replica is active.</p>
   * </li> <li> <p> <code>DISABLED</code> – The replica is disabled.</p> </li> <li>
   * <p> <code>FAILED</code> – Amazon Web Services Private CA could not create the
   * replica. For the cause, see <code>FailureReason</code>.</p> </li> </ul>
   */
  inline CertificateAuthorityStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CertificateAuthorityStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Replica& WithStatus(CertificateAuthorityStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason Amazon Web Services Private CA could not create the replica.</p>
   */
  inline FailureReason GetFailureReason() const { return m_failureReason; }
  inline bool FailureReasonHasBeenSet() const { return m_failureReasonHasBeenSet; }
  inline void SetFailureReason(FailureReason value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = value;
  }
  inline Replica& WithFailureReason(FailureReason value) {
    SetFailureReason(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_region;

  CertificateAuthorityStatus m_status{CertificateAuthorityStatus::NOT_SET};

  FailureReason m_failureReason{FailureReason::NOT_SET};
  bool m_arnHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
