/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3vectors/S3Vectors_EXPORTS.h>
#include <aws/s3vectors/model/VectorBucketLoggingStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace S3Vectors {
namespace Model {
class GetVectorBucketLoggingResult {
 public:
  AWS_S3VECTORS_API GetVectorBucketLoggingResult() = default;
  AWS_S3VECTORS_API GetVectorBucketLoggingResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_S3VECTORS_API GetVectorBucketLoggingResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The logging status of the vector bucket. If logging is disabled,
   * <code>loggingEnabled</code> is absent.</p>
   */
  inline const VectorBucketLoggingStatus& GetVectorBucketLoggingStatus() const { return m_vectorBucketLoggingStatus; }
  template <typename VectorBucketLoggingStatusT = VectorBucketLoggingStatus>
  void SetVectorBucketLoggingStatus(VectorBucketLoggingStatusT&& value) {
    m_vectorBucketLoggingStatusHasBeenSet = true;
    m_vectorBucketLoggingStatus = std::forward<VectorBucketLoggingStatusT>(value);
  }
  template <typename VectorBucketLoggingStatusT = VectorBucketLoggingStatus>
  GetVectorBucketLoggingResult& WithVectorBucketLoggingStatus(VectorBucketLoggingStatusT&& value) {
    SetVectorBucketLoggingStatus(std::forward<VectorBucketLoggingStatusT>(value));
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
  GetVectorBucketLoggingResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  VectorBucketLoggingStatus m_vectorBucketLoggingStatus;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_vectorBucketLoggingStatusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Vectors
}  // namespace Aws
