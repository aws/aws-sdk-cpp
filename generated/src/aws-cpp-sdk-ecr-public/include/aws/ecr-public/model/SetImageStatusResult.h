/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>
#include <aws/ecr-public/model/ImageIdentifier.h>
#include <aws/ecr-public/model/ImageStatus.h>
#include <aws/ecr-public/model/RepositoryType.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace ECRPublic {
namespace Model {
class SetImageStatusResult {
 public:
  AWS_ECRPUBLIC_API SetImageStatusResult() = default;
  AWS_ECRPUBLIC_API SetImageStatusResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_ECRPUBLIC_API SetImageStatusResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The repository name that's associated with the request.</p>
   */
  inline const Aws::String& GetRepositoryName() const { return m_repositoryName; }
  template <typename RepositoryNameT = Aws::String>
  void SetRepositoryName(RepositoryNameT&& value) {
    m_repositoryNameHasBeenSet = true;
    m_repositoryName = std::forward<RepositoryNameT>(value);
  }
  template <typename RepositoryNameT = Aws::String>
  SetImageStatusResult& WithRepositoryName(RepositoryNameT&& value) {
    SetRepositoryName(std::forward<RepositoryNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the repository.</p>
   */
  inline RepositoryType GetRepositoryType() const { return m_repositoryType; }
  inline void SetRepositoryType(RepositoryType value) {
    m_repositoryTypeHasBeenSet = true;
    m_repositoryType = value;
  }
  inline SetImageStatusResult& WithRepositoryType(RepositoryType value) {
    SetRepositoryType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The image ID of the image that the status was set on.</p>
   */
  inline const ImageIdentifier& GetImageId() const { return m_imageId; }
  template <typename ImageIdT = ImageIdentifier>
  void SetImageId(ImageIdT&& value) {
    m_imageIdHasBeenSet = true;
    m_imageId = std::forward<ImageIdT>(value);
  }
  template <typename ImageIdT = ImageIdentifier>
  SetImageStatusResult& WithImageId(ImageIdT&& value) {
    SetImageId(std::forward<ImageIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the image. Valid values:</p> <ul> <li> <p> <code>ACTIVE</code>:
   * The image isn't scheduled for deletion.</p> </li> <li> <p>
   * <code>DEPRECATED</code>: The image is scheduled for deletion. Entitled buyers
   * can still pull it until it's deleted.</p> </li> </ul>
   */
  inline ImageStatus GetStatus() const { return m_status; }
  inline void SetStatus(ImageStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline SetImageStatusResult& WithStatus(ImageStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the deprecated image is scheduled for deletion. This
   * is the time of the <code>SetImageStatus</code> request plus the deprecation
   * period. Amazon ECR deletes the image within 24 hours after this time. Amazon ECR
   * returns this value only when the image status is <code>DEPRECATED</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetScheduledDeletionAt() const { return m_scheduledDeletionAt; }
  template <typename ScheduledDeletionAtT = Aws::Utils::DateTime>
  void SetScheduledDeletionAt(ScheduledDeletionAtT&& value) {
    m_scheduledDeletionAtHasBeenSet = true;
    m_scheduledDeletionAt = std::forward<ScheduledDeletionAtT>(value);
  }
  template <typename ScheduledDeletionAtT = Aws::Utils::DateTime>
  SetImageStatusResult& WithScheduledDeletionAt(ScheduledDeletionAtT&& value) {
    SetScheduledDeletionAt(std::forward<ScheduledDeletionAtT>(value));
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
  SetImageStatusResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_repositoryName;

  RepositoryType m_repositoryType{RepositoryType::NOT_SET};

  ImageIdentifier m_imageId;

  ImageStatus m_status{ImageStatus::NOT_SET};

  Aws::Utils::DateTime m_scheduledDeletionAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_repositoryNameHasBeenSet = false;
  bool m_repositoryTypeHasBeenSet = false;
  bool m_imageIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_scheduledDeletionAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
