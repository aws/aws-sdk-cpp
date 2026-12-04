/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/wickr/Wickr_EXPORTS.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Wickr {
namespace Model {
class GetServerlessDataRetentionResourcesResult {
 public:
  AWS_WICKR_API GetServerlessDataRetentionResourcesResult() = default;
  AWS_WICKR_API GetServerlessDataRetentionResourcesResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_WICKR_API GetServerlessDataRetentionResourcesResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The name of the Amazon S3 bucket where retained data is stored.</p>
   */
  inline const Aws::String& GetS3BucketName() const { return m_s3BucketName; }
  template <typename S3BucketNameT = Aws::String>
  void SetS3BucketName(S3BucketNameT&& value) {
    m_s3BucketNameHasBeenSet = true;
    m_s3BucketName = std::forward<S3BucketNameT>(value);
  }
  template <typename S3BucketNameT = Aws::String>
  GetServerlessDataRetentionResourcesResult& WithS3BucketName(S3BucketNameT&& value) {
    SetS3BucketName(std::forward<S3BucketNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the Amazon Web Services KMS key used to encrypt retained data.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  GetServerlessDataRetentionResourcesResult& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the Amazon Web Services KMS key used for password recovery.</p>
   */
  inline const Aws::String& GetPasswordRecoveryKmsKeyArn() const { return m_passwordRecoveryKmsKeyArn; }
  template <typename PasswordRecoveryKmsKeyArnT = Aws::String>
  void SetPasswordRecoveryKmsKeyArn(PasswordRecoveryKmsKeyArnT&& value) {
    m_passwordRecoveryKmsKeyArnHasBeenSet = true;
    m_passwordRecoveryKmsKeyArn = std::forward<PasswordRecoveryKmsKeyArnT>(value);
  }
  template <typename PasswordRecoveryKmsKeyArnT = Aws::String>
  GetServerlessDataRetentionResourcesResult& WithPasswordRecoveryKmsKeyArn(PasswordRecoveryKmsKeyArnT&& value) {
    SetPasswordRecoveryKmsKeyArn(std::forward<PasswordRecoveryKmsKeyArnT>(value));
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
  GetServerlessDataRetentionResourcesResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_s3BucketName;

  Aws::String m_kmsKeyArn;

  Aws::String m_passwordRecoveryKmsKeyArn;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_s3BucketNameHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_passwordRecoveryKmsKeyArnHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Wickr
}  // namespace Aws
