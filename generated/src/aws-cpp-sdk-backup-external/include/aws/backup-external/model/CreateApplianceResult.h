/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {
class CreateApplianceResult {
 public:
  AWS_BACKUPEXTERNAL_API CreateApplianceResult() = default;
  AWS_BACKUPEXTERNAL_API CreateApplianceResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_BACKUPEXTERNAL_API CreateApplianceResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the appliance.</p>
   */
  inline const Aws::String& GetApplianceArn() const { return m_applianceArn; }
  template <typename ApplianceArnT = Aws::String>
  void SetApplianceArn(ApplianceArnT&& value) {
    m_applianceArnHasBeenSet = true;
    m_applianceArn = std::forward<ApplianceArnT>(value);
  }
  template <typename ApplianceArnT = Aws::String>
  CreateApplianceResult& WithApplianceArn(ApplianceArnT&& value) {
    SetApplianceArn(std::forward<ApplianceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the appliance was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CreateApplianceResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The appliance image to deploy: the Amazon Machine Image (AMI) ID for an
   * <code>EC2</code> appliance, or the URL to download the Open Virtual Appliance
   * (OVA) image for a <code>VMWARE</code> appliance.</p>
   */
  inline const Aws::String& GetImage() const { return m_image; }
  template <typename ImageT = Aws::String>
  void SetImage(ImageT&& value) {
    m_imageHasBeenSet = true;
    m_image = std::forward<ImageT>(value);
  }
  template <typename ImageT = Aws::String>
  CreateApplianceResult& WithImage(ImageT&& value) {
    SetImage(std::forward<ImageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL to download the root certificate for the appliance's Open Virtual
   * Appliance (OVA) image.</p>
   */
  inline const Aws::String& GetAwsOvaImageRootCertificateDownloadUrl() const { return m_awsOvaImageRootCertificateDownloadUrl; }
  template <typename AwsOvaImageRootCertificateDownloadUrlT = Aws::String>
  void SetAwsOvaImageRootCertificateDownloadUrl(AwsOvaImageRootCertificateDownloadUrlT&& value) {
    m_awsOvaImageRootCertificateDownloadUrlHasBeenSet = true;
    m_awsOvaImageRootCertificateDownloadUrl = std::forward<AwsOvaImageRootCertificateDownloadUrlT>(value);
  }
  template <typename AwsOvaImageRootCertificateDownloadUrlT = Aws::String>
  CreateApplianceResult& WithAwsOvaImageRootCertificateDownloadUrl(AwsOvaImageRootCertificateDownloadUrlT&& value) {
    SetAwsOvaImageRootCertificateDownloadUrl(std::forward<AwsOvaImageRootCertificateDownloadUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token used to activate the appliance.</p>
   */
  inline const Aws::String& GetActivationToken() const { return m_activationToken; }
  template <typename ActivationTokenT = Aws::String>
  void SetActivationToken(ActivationTokenT&& value) {
    m_activationTokenHasBeenSet = true;
    m_activationToken = std::forward<ActivationTokenT>(value);
  }
  template <typename ActivationTokenT = Aws::String>
  CreateApplianceResult& WithActivationToken(ActivationTokenT&& value) {
    SetActivationToken(std::forward<ActivationTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the activation token expires.</p>
   */
  inline const Aws::Utils::DateTime& GetActivationTokenExpiresAt() const { return m_activationTokenExpiresAt; }
  template <typename ActivationTokenExpiresAtT = Aws::Utils::DateTime>
  void SetActivationTokenExpiresAt(ActivationTokenExpiresAtT&& value) {
    m_activationTokenExpiresAtHasBeenSet = true;
    m_activationTokenExpiresAt = std::forward<ActivationTokenExpiresAtT>(value);
  }
  template <typename ActivationTokenExpiresAtT = Aws::Utils::DateTime>
  CreateApplianceResult& WithActivationTokenExpiresAt(ActivationTokenExpiresAtT&& value) {
    SetActivationTokenExpiresAt(std::forward<ActivationTokenExpiresAtT>(value));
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
  CreateApplianceResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_applianceArn;

  Aws::Utils::DateTime m_createdAt{};

  Aws::String m_image;

  Aws::String m_awsOvaImageRootCertificateDownloadUrl;

  Aws::String m_activationToken;

  Aws::Utils::DateTime m_activationTokenExpiresAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_applianceArnHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_imageHasBeenSet = false;
  bool m_awsOvaImageRootCertificateDownloadUrlHasBeenSet = false;
  bool m_activationTokenHasBeenSet = false;
  bool m_activationTokenExpiresAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
