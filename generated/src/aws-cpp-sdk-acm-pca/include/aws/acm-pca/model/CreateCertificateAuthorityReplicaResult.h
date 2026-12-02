/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm-pca/ACMPCA_EXPORTS.h>
#include <aws/acm-pca/model/Replica.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>
namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace ACMPCA {
namespace Model {
class CreateCertificateAuthorityReplicaResult {
 public:
  AWS_ACMPCA_API CreateCertificateAuthorityReplicaResult() = default;
  AWS_ACMPCA_API CreateCertificateAuthorityReplicaResult(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);
  AWS_ACMPCA_API CreateCertificateAuthorityReplicaResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Cbor::CborValue>& result);

  ///@{
  /**
   * <p>The replica that Amazon Web Services Private CA started to create. A new
   * replica has the status <code>CREATING</code>. If you retry the request with the
   * same idempotency token, Amazon Web Services Private CA returns the replica from
   * the original request.</p>
   */
  inline const Replica& GetReplica() const { return m_replica; }
  template <typename ReplicaT = Replica>
  void SetReplica(ReplicaT&& value) {
    m_replicaHasBeenSet = true;
    m_replica = std::forward<ReplicaT>(value);
  }
  template <typename ReplicaT = Replica>
  CreateCertificateAuthorityReplicaResult& WithReplica(ReplicaT&& value) {
    SetReplica(std::forward<ReplicaT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  CreateCertificateAuthorityReplicaResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Replica m_replica;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_replicaHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACMPCA
}  // namespace Aws
