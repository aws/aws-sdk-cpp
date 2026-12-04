/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-reporting/MarketplaceReporting_EXPORTS.h>
#include <aws/marketplace-reporting/model/DeliveryMethod.h>
#include <aws/marketplace-reporting/model/DeliveryStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace MarketplaceReporting {
namespace Model {
class GetDataSubscriptionResult {
 public:
  AWS_MARKETPLACEREPORTING_API GetDataSubscriptionResult() = default;
  AWS_MARKETPLACEREPORTING_API GetDataSubscriptionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_MARKETPLACEREPORTING_API GetDataSubscriptionResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{

  inline const Aws::String& GetDataSubscriptionIdentifier() const { return m_dataSubscriptionIdentifier; }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  void SetDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    m_dataSubscriptionIdentifierHasBeenSet = true;
    m_dataSubscriptionIdentifier = std::forward<DataSubscriptionIdentifierT>(value);
  }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  GetDataSubscriptionResult& WithDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    SetDataSubscriptionIdentifier(std::forward<DataSubscriptionIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetDatasetIdentifier() const { return m_datasetIdentifier; }
  template <typename DatasetIdentifierT = Aws::String>
  void SetDatasetIdentifier(DatasetIdentifierT&& value) {
    m_datasetIdentifierHasBeenSet = true;
    m_datasetIdentifier = std::forward<DatasetIdentifierT>(value);
  }
  template <typename DatasetIdentifierT = Aws::String>
  GetDataSubscriptionResult& WithDatasetIdentifier(DatasetIdentifierT&& value) {
    SetDatasetIdentifier(std::forward<DatasetIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline DeliveryMethod GetDeliveryMethod() const { return m_deliveryMethod; }
  inline void SetDeliveryMethod(DeliveryMethod value) {
    m_deliveryMethodHasBeenSet = true;
    m_deliveryMethod = value;
  }
  inline GetDataSubscriptionResult& WithDeliveryMethod(DeliveryMethod value) {
    SetDeliveryMethod(value);
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetS3Arn() const { return m_s3Arn; }
  template <typename S3ArnT = Aws::String>
  void SetS3Arn(S3ArnT&& value) {
    m_s3ArnHasBeenSet = true;
    m_s3Arn = std::forward<S3ArnT>(value);
  }
  template <typename S3ArnT = Aws::String>
  GetDataSubscriptionResult& WithS3Arn(S3ArnT&& value) {
    SetS3Arn(std::forward<S3ArnT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  GetDataSubscriptionResult& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the subscription was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreateTimestamp() const { return m_createTimestamp; }
  template <typename CreateTimestampT = Aws::Utils::DateTime>
  void SetCreateTimestamp(CreateTimestampT&& value) {
    m_createTimestampHasBeenSet = true;
    m_createTimestamp = std::forward<CreateTimestampT>(value);
  }
  template <typename CreateTimestampT = Aws::Utils::DateTime>
  GetDataSubscriptionResult& WithCreateTimestamp(CreateTimestampT&& value) {
    SetCreateTimestamp(std::forward<CreateTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The extract date through which data has been delivered. Absent until the
   * first successful delivery.</p>
   */
  inline const Aws::Utils::DateTime& GetDeliveryCompleteness() const { return m_deliveryCompleteness; }
  template <typename DeliveryCompletenessT = Aws::Utils::DateTime>
  void SetDeliveryCompleteness(DeliveryCompletenessT&& value) {
    m_deliveryCompletenessHasBeenSet = true;
    m_deliveryCompleteness = std::forward<DeliveryCompletenessT>(value);
  }
  template <typename DeliveryCompletenessT = Aws::Utils::DateTime>
  GetDataSubscriptionResult& WithDeliveryCompleteness(DeliveryCompletenessT&& value) {
    SetDeliveryCompleteness(std::forward<DeliveryCompletenessT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle state of the subscription.</p>
   */
  inline DeliveryStatus GetDeliveryStatus() const { return m_deliveryStatus; }
  inline void SetDeliveryStatus(DeliveryStatus value) {
    m_deliveryStatusHasBeenSet = true;
    m_deliveryStatus = value;
  }
  inline GetDataSubscriptionResult& WithDeliveryStatus(DeliveryStatus value) {
    SetDeliveryStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additional detail about the delivery status, when available.</p>
   */
  inline const Aws::String& GetDeliveryStatusMessage() const { return m_deliveryStatusMessage; }
  template <typename DeliveryStatusMessageT = Aws::String>
  void SetDeliveryStatusMessage(DeliveryStatusMessageT&& value) {
    m_deliveryStatusMessageHasBeenSet = true;
    m_deliveryStatusMessage = std::forward<DeliveryStatusMessageT>(value);
  }
  template <typename DeliveryStatusMessageT = Aws::String>
  GetDataSubscriptionResult& WithDeliveryStatusMessage(DeliveryStatusMessageT&& value) {
    SetDeliveryStatusMessage(std::forward<DeliveryStatusMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the subscription was deleted. Present only on deleted subscriptions.</p>
   */
  inline const Aws::Utils::DateTime& GetDeleteTimestamp() const { return m_deleteTimestamp; }
  template <typename DeleteTimestampT = Aws::Utils::DateTime>
  void SetDeleteTimestamp(DeleteTimestampT&& value) {
    m_deleteTimestampHasBeenSet = true;
    m_deleteTimestamp = std::forward<DeleteTimestampT>(value);
  }
  template <typename DeleteTimestampT = Aws::Utils::DateTime>
  GetDataSubscriptionResult& WithDeleteTimestamp(DeleteTimestampT&& value) {
    SetDeleteTimestamp(std::forward<DeleteTimestampT>(value));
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
  GetDataSubscriptionResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_dataSubscriptionIdentifier;

  Aws::String m_datasetIdentifier;

  DeliveryMethod m_deliveryMethod{DeliveryMethod::NOT_SET};

  Aws::String m_s3Arn;

  Aws::String m_kmsKeyArn;

  Aws::Utils::DateTime m_createTimestamp{};

  Aws::Utils::DateTime m_deliveryCompleteness{};

  DeliveryStatus m_deliveryStatus{DeliveryStatus::NOT_SET};

  Aws::String m_deliveryStatusMessage;

  Aws::Utils::DateTime m_deleteTimestamp{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dataSubscriptionIdentifierHasBeenSet = false;
  bool m_datasetIdentifierHasBeenSet = false;
  bool m_deliveryMethodHasBeenSet = false;
  bool m_s3ArnHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_createTimestampHasBeenSet = false;
  bool m_deliveryCompletenessHasBeenSet = false;
  bool m_deliveryStatusHasBeenSet = false;
  bool m_deliveryStatusMessageHasBeenSet = false;
  bool m_deleteTimestampHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceReporting
}  // namespace Aws
