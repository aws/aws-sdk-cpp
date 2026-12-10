/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3vectors/S3VectorsRequest.h>
#include <aws/s3vectors/S3Vectors_EXPORTS.h>
#include <aws/s3vectors/model/VectorBucketLoggingStatus.h>

#include <utility>

namespace Aws {
namespace S3Vectors {
namespace Model {

/**
 */
class PutVectorBucketLoggingRequest : public S3VectorsRequest {
 public:
  AWS_S3VECTORS_API PutVectorBucketLoggingRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutVectorBucketLogging"; }

  AWS_S3VECTORS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the vector bucket. Specify either <code>vectorBucketName</code>
   * or <code>vectorBucketArn</code>.</p>
   */
  inline const Aws::String& GetVectorBucketName() const { return m_vectorBucketName; }
  inline bool VectorBucketNameHasBeenSet() const { return m_vectorBucketNameHasBeenSet; }
  template <typename VectorBucketNameT = Aws::String>
  void SetVectorBucketName(VectorBucketNameT&& value) {
    m_vectorBucketNameHasBeenSet = true;
    m_vectorBucketName = std::forward<VectorBucketNameT>(value);
  }
  template <typename VectorBucketNameT = Aws::String>
  PutVectorBucketLoggingRequest& WithVectorBucketName(VectorBucketNameT&& value) {
    SetVectorBucketName(std::forward<VectorBucketNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the vector bucket. Specify either
   * <code>vectorBucketName</code> or <code>vectorBucketArn</code>.</p>
   */
  inline const Aws::String& GetVectorBucketArn() const { return m_vectorBucketArn; }
  inline bool VectorBucketArnHasBeenSet() const { return m_vectorBucketArnHasBeenSet; }
  template <typename VectorBucketArnT = Aws::String>
  void SetVectorBucketArn(VectorBucketArnT&& value) {
    m_vectorBucketArnHasBeenSet = true;
    m_vectorBucketArn = std::forward<VectorBucketArnT>(value);
  }
  template <typename VectorBucketArnT = Aws::String>
  PutVectorBucketLoggingRequest& WithVectorBucketArn(VectorBucketArnT&& value) {
    SetVectorBucketArn(std::forward<VectorBucketArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The logging status to apply to the vector bucket. To disable logging, specify
   * an empty <code>vectorBucketLoggingStatus</code>.</p>
   */
  inline const VectorBucketLoggingStatus& GetVectorBucketLoggingStatus() const { return m_vectorBucketLoggingStatus; }
  inline bool VectorBucketLoggingStatusHasBeenSet() const { return m_vectorBucketLoggingStatusHasBeenSet; }
  template <typename VectorBucketLoggingStatusT = VectorBucketLoggingStatus>
  void SetVectorBucketLoggingStatus(VectorBucketLoggingStatusT&& value) {
    m_vectorBucketLoggingStatusHasBeenSet = true;
    m_vectorBucketLoggingStatus = std::forward<VectorBucketLoggingStatusT>(value);
  }
  template <typename VectorBucketLoggingStatusT = VectorBucketLoggingStatus>
  PutVectorBucketLoggingRequest& WithVectorBucketLoggingStatus(VectorBucketLoggingStatusT&& value) {
    SetVectorBucketLoggingStatus(std::forward<VectorBucketLoggingStatusT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_vectorBucketName;

  Aws::String m_vectorBucketArn;

  VectorBucketLoggingStatus m_vectorBucketLoggingStatus;
  bool m_vectorBucketNameHasBeenSet = false;
  bool m_vectorBucketArnHasBeenSet = false;
  bool m_vectorBucketLoggingStatusHasBeenSet = false;
};

}  // namespace Model
}  // namespace S3Vectors
}  // namespace Aws
