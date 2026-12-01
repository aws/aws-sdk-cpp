/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/acm-pca/model/ReplicaFailureReason.h>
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
 * <p>Describes a replica Region where a <a
 * href="https://docs.aws.amazon.com/privateca/latest/APIReference/API_BatchCreateCertificateAuthorityReplica.html">BatchCreateCertificateAuthorityReplica</a>
 * request failed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-pca-2017-08-22/FailedReplica">AWS
 * API Reference</a></p>
 */
class FailedReplica {
 public:
  AWS_ACMPCA_API FailedReplica() = default;
  AWS_ACMPCA_API FailedReplica(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API FailedReplica& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ACMPCA_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The replica Region where the request failed.</p>
   */
  inline const Aws::String& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = Aws::String>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = Aws::String>
  FailedReplica& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason Amazon Web Services Private CA could not create the replica. Valid
   * values:</p> <ul> <li> <p> <code>CONFLICT</code> – The Region already has a
   * replica of the CA. You don't need to retry this Region.</p> </li> <li> <p>
   * <code>INVALID_TAG</code> – A tag for the replica is not valid. Fix the tag, and
   * then retry the Region.</p> </li> <li> <p> <code>LIMIT_EXCEEDED</code> – The
   * Region is at its quota for CAs. Delete a CA in the Region or request a quota
   * increase, and then retry the Region.</p> </li> <li> <p> <code>OTHER</code> – The
   * request failed for another reason. For details, see <code>Message</code>.</p>
   * </li> <li> <p> <code>REQUEST_IN_PROGRESS</code> – An earlier request with the
   * same idempotency token hasn't finished. Retry the Region later.</p> </li> <li>
   * <p> <code>REQUEST_TIMED_OUT</code> – The request for the Region didn't finish in
   * time. Retry the Region.</p> </li> </ul>
   */
  inline ReplicaFailureReason GetFailureReason() const { return m_failureReason; }
  inline bool FailureReasonHasBeenSet() const { return m_failureReasonHasBeenSet; }
  inline void SetFailureReason(ReplicaFailureReason value) {
    m_failureReasonHasBeenSet = true;
    m_failureReason = value;
  }
  inline FailedReplica& WithFailureReason(ReplicaFailureReason value) {
    SetFailureReason(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the failure.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  FailedReplica& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_region;

  ReplicaFailureReason m_failureReason{ReplicaFailureReason::NOT_SET};

  Aws::String m_message;
  bool m_regionHasBeenSet = false;
  bool m_failureReasonHasBeenSet = false;
  bool m_messageHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
