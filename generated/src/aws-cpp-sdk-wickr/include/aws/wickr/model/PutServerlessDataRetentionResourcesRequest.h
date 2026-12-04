/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/wickr/WickrRequest.h>
#include <aws/wickr/Wickr_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Wickr {
namespace Model {

/**
 */
class PutServerlessDataRetentionResourcesRequest : public WickrRequest {
 public:
  AWS_WICKR_API PutServerlessDataRetentionResourcesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutServerlessDataRetentionResources"; }

  AWS_WICKR_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the Wickr network for which to configure serverless data retention
   * resources.</p>
   */
  inline const Aws::String& GetNetworkId() const { return m_networkId; }
  inline bool NetworkIdHasBeenSet() const { return m_networkIdHasBeenSet; }
  template <typename NetworkIdT = Aws::String>
  void SetNetworkId(NetworkIdT&& value) {
    m_networkIdHasBeenSet = true;
    m_networkId = std::forward<NetworkIdT>(value);
  }
  template <typename NetworkIdT = Aws::String>
  PutServerlessDataRetentionResourcesRequest& WithNetworkId(NetworkIdT&& value) {
    SetNetworkId(std::forward<NetworkIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Amazon S3 bucket where retained data is stored.</p>
   */
  inline const Aws::String& GetS3BucketName() const { return m_s3BucketName; }
  inline bool S3BucketNameHasBeenSet() const { return m_s3BucketNameHasBeenSet; }
  template <typename S3BucketNameT = Aws::String>
  void SetS3BucketName(S3BucketNameT&& value) {
    m_s3BucketNameHasBeenSet = true;
    m_s3BucketName = std::forward<S3BucketNameT>(value);
  }
  template <typename S3BucketNameT = Aws::String>
  PutServerlessDataRetentionResourcesRequest& WithS3BucketName(S3BucketNameT&& value) {
    SetS3BucketName(std::forward<S3BucketNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the Amazon Web Services KMS key used to encrypt retained data.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  PutServerlessDataRetentionResourcesRequest& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional ARN of the Amazon Web Services KMS key used for password
   * recovery of serverless data retention resources.</p>
   */
  inline const Aws::String& GetPasswordRecoveryKmsKeyArn() const { return m_passwordRecoveryKmsKeyArn; }
  inline bool PasswordRecoveryKmsKeyArnHasBeenSet() const { return m_passwordRecoveryKmsKeyArnHasBeenSet; }
  template <typename PasswordRecoveryKmsKeyArnT = Aws::String>
  void SetPasswordRecoveryKmsKeyArn(PasswordRecoveryKmsKeyArnT&& value) {
    m_passwordRecoveryKmsKeyArnHasBeenSet = true;
    m_passwordRecoveryKmsKeyArn = std::forward<PasswordRecoveryKmsKeyArnT>(value);
  }
  template <typename PasswordRecoveryKmsKeyArnT = Aws::String>
  PutServerlessDataRetentionResourcesRequest& WithPasswordRecoveryKmsKeyArn(PasswordRecoveryKmsKeyArnT&& value) {
    SetPasswordRecoveryKmsKeyArn(std::forward<PasswordRecoveryKmsKeyArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_networkId;

  Aws::String m_s3BucketName;

  Aws::String m_kmsKeyArn;

  Aws::String m_passwordRecoveryKmsKeyArn;
  bool m_networkIdHasBeenSet = false;
  bool m_s3BucketNameHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_passwordRecoveryKmsKeyArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace Wickr
}  // namespace Aws
