/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>
#include <aws/partnercentral-analytics/model/DeliveryMethod.h>
#include <aws/partnercentral-analytics/model/DeliveryState.h>
#include <aws/partnercentral-analytics/model/DeliveryStatus.h>
#include <aws/partnercentral-analytics/model/InitialDeliveryProgress.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAnalytics {
namespace Model {
class GetDataSubscriptionResult {
 public:
  AWS_PARTNERCENTRALANALYTICS_API GetDataSubscriptionResult() = default;
  AWS_PARTNERCENTRALANALYTICS_API GetDataSubscriptionResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PARTNERCENTRALANALYTICS_API GetDataSubscriptionResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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

  inline const Aws::String& GetCatalog() const { return m_catalog; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  GetDataSubscriptionResult& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetDatasetName() const { return m_datasetName; }
  template <typename DatasetNameT = Aws::String>
  void SetDatasetName(DatasetNameT&& value) {
    m_datasetNameHasBeenSet = true;
    m_datasetName = std::forward<DatasetNameT>(value);
  }
  template <typename DatasetNameT = Aws::String>
  GetDataSubscriptionResult& WithDatasetName(DatasetNameT&& value) {
    SetDatasetName(std::forward<DatasetNameT>(value));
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
  /**
   * <p>The delivery state of the subscription, summarizing whether data is arriving
   * in your bucket as expected. See DeliveryState for what each value means. Absent
   * when the service cannot determine it.</p>
   */
  inline DeliveryState GetDeliveryState() const { return m_deliveryState; }
  inline void SetDeliveryState(DeliveryState value) {
    m_deliveryStateHasBeenSet = true;
    m_deliveryState = value;
  }
  inline GetDataSubscriptionResult& WithDeliveryState(DeliveryState value) {
    SetDeliveryState(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The extract date through which data has been delivered to your bucket. Same
   * value as deliveryCompleteness; prefer this member. Absent until the first
   * successful delivery.</p>
   */
  inline const Aws::Utils::DateTime& GetDeliveredThrough() const { return m_deliveredThrough; }
  template <typename DeliveredThroughT = Aws::Utils::DateTime>
  void SetDeliveredThrough(DeliveredThroughT&& value) {
    m_deliveredThroughHasBeenSet = true;
    m_deliveredThrough = std::forward<DeliveredThroughT>(value);
  }
  template <typename DeliveredThroughT = Aws::Utils::DateTime>
  GetDataSubscriptionResult& WithDeliveredThrough(DeliveredThroughT&& value) {
    SetDeliveredThrough(std::forward<DeliveredThroughT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the most recent delivery cycle finished. Absent until a delivery cycle
   * has finished.</p>
   */
  inline const Aws::Utils::DateTime& GetLastDeliveryTime() const { return m_lastDeliveryTime; }
  template <typename LastDeliveryTimeT = Aws::Utils::DateTime>
  void SetLastDeliveryTime(LastDeliveryTimeT&& value) {
    m_lastDeliveryTimeHasBeenSet = true;
    m_lastDeliveryTime = std::forward<LastDeliveryTimeT>(value);
  }
  template <typename LastDeliveryTimeT = Aws::Utils::DateTime>
  GetDataSubscriptionResult& WithLastDeliveryTime(LastDeliveryTimeT&& value) {
    SetLastDeliveryTime(std::forward<LastDeliveryTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A message that explains the delivery state. Present when deliveryState is
   * ACTION_NEEDED, where it describes why the last write to your bucket was refused
   * so you can fix the bucket policy or KMS key.</p>
   */
  inline const Aws::String& GetDeliveryStateMessage() const { return m_deliveryStateMessage; }
  template <typename DeliveryStateMessageT = Aws::String>
  void SetDeliveryStateMessage(DeliveryStateMessageT&& value) {
    m_deliveryStateMessageHasBeenSet = true;
    m_deliveryStateMessage = std::forward<DeliveryStateMessageT>(value);
  }
  template <typename DeliveryStateMessageT = Aws::String>
  GetDataSubscriptionResult& WithDeliveryStateMessage(DeliveryStateMessageT&& value) {
    SetDeliveryStateMessage(std::forward<DeliveryStateMessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How far the first fill of the dataset's history has progressed. Present only
   * when deliveryState is INITIAL_DELIVERY.</p>
   */
  inline const InitialDeliveryProgress& GetInitialDeliveryProgress() const { return m_initialDeliveryProgress; }
  template <typename InitialDeliveryProgressT = InitialDeliveryProgress>
  void SetInitialDeliveryProgress(InitialDeliveryProgressT&& value) {
    m_initialDeliveryProgressHasBeenSet = true;
    m_initialDeliveryProgress = std::forward<InitialDeliveryProgressT>(value);
  }
  template <typename InitialDeliveryProgressT = InitialDeliveryProgress>
  GetDataSubscriptionResult& WithInitialDeliveryProgress(InitialDeliveryProgressT&& value) {
    SetInitialDeliveryProgress(std::forward<InitialDeliveryProgressT>(value));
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

  Aws::String m_catalog;

  Aws::String m_datasetName;

  DeliveryMethod m_deliveryMethod{DeliveryMethod::NOT_SET};

  Aws::String m_s3Arn;

  Aws::String m_kmsKeyArn;

  Aws::Utils::DateTime m_createTimestamp{};

  Aws::Utils::DateTime m_deliveryCompleteness{};

  DeliveryStatus m_deliveryStatus{DeliveryStatus::NOT_SET};

  Aws::String m_deliveryStatusMessage;

  Aws::Utils::DateTime m_deleteTimestamp{};

  DeliveryState m_deliveryState{DeliveryState::NOT_SET};

  Aws::Utils::DateTime m_deliveredThrough{};

  Aws::Utils::DateTime m_lastDeliveryTime{};

  Aws::String m_deliveryStateMessage;

  InitialDeliveryProgress m_initialDeliveryProgress;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_dataSubscriptionIdentifierHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_datasetNameHasBeenSet = false;
  bool m_deliveryMethodHasBeenSet = false;
  bool m_s3ArnHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_createTimestampHasBeenSet = false;
  bool m_deliveryCompletenessHasBeenSet = false;
  bool m_deliveryStatusHasBeenSet = false;
  bool m_deliveryStatusMessageHasBeenSet = false;
  bool m_deleteTimestampHasBeenSet = false;
  bool m_deliveryStateHasBeenSet = false;
  bool m_deliveredThroughHasBeenSet = false;
  bool m_lastDeliveryTimeHasBeenSet = false;
  bool m_deliveryStateMessageHasBeenSet = false;
  bool m_initialDeliveryProgressHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
