/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>
#include <aws/partnercentral-analytics/model/DeliveryState.h>
#include <aws/partnercentral-analytics/model/InitialDeliveryProgress.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAnalytics {
namespace Model {

/**
 * <p>A summary of a data subscription.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/DataSubscriptionSummary">AWS
 * API Reference</a></p>
 */
class DataSubscriptionSummary {
 public:
  AWS_PARTNERCENTRALANALYTICS_API DataSubscriptionSummary() = default;
  AWS_PARTNERCENTRALANALYTICS_API DataSubscriptionSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALANALYTICS_API DataSubscriptionSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALANALYTICS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{

  inline const Aws::String& GetDataSubscriptionIdentifier() const { return m_dataSubscriptionIdentifier; }
  inline bool DataSubscriptionIdentifierHasBeenSet() const { return m_dataSubscriptionIdentifierHasBeenSet; }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  void SetDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    m_dataSubscriptionIdentifierHasBeenSet = true;
    m_dataSubscriptionIdentifier = std::forward<DataSubscriptionIdentifierT>(value);
  }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  DataSubscriptionSummary& WithDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    SetDataSubscriptionIdentifier(std::forward<DataSubscriptionIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetDatasetName() const { return m_datasetName; }
  inline bool DatasetNameHasBeenSet() const { return m_datasetNameHasBeenSet; }
  template <typename DatasetNameT = Aws::String>
  void SetDatasetName(DatasetNameT&& value) {
    m_datasetNameHasBeenSet = true;
    m_datasetName = std::forward<DatasetNameT>(value);
  }
  template <typename DatasetNameT = Aws::String>
  DataSubscriptionSummary& WithDatasetName(DatasetNameT&& value) {
    SetDatasetName(std::forward<DatasetNameT>(value));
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
  inline bool DeliveryStateHasBeenSet() const { return m_deliveryStateHasBeenSet; }
  inline void SetDeliveryState(DeliveryState value) {
    m_deliveryStateHasBeenSet = true;
    m_deliveryState = value;
  }
  inline DataSubscriptionSummary& WithDeliveryState(DeliveryState value) {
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
  inline bool DeliveredThroughHasBeenSet() const { return m_deliveredThroughHasBeenSet; }
  template <typename DeliveredThroughT = Aws::Utils::DateTime>
  void SetDeliveredThrough(DeliveredThroughT&& value) {
    m_deliveredThroughHasBeenSet = true;
    m_deliveredThrough = std::forward<DeliveredThroughT>(value);
  }
  template <typename DeliveredThroughT = Aws::Utils::DateTime>
  DataSubscriptionSummary& WithDeliveredThrough(DeliveredThroughT&& value) {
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
  inline bool LastDeliveryTimeHasBeenSet() const { return m_lastDeliveryTimeHasBeenSet; }
  template <typename LastDeliveryTimeT = Aws::Utils::DateTime>
  void SetLastDeliveryTime(LastDeliveryTimeT&& value) {
    m_lastDeliveryTimeHasBeenSet = true;
    m_lastDeliveryTime = std::forward<LastDeliveryTimeT>(value);
  }
  template <typename LastDeliveryTimeT = Aws::Utils::DateTime>
  DataSubscriptionSummary& WithLastDeliveryTime(LastDeliveryTimeT&& value) {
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
  inline bool DeliveryStateMessageHasBeenSet() const { return m_deliveryStateMessageHasBeenSet; }
  template <typename DeliveryStateMessageT = Aws::String>
  void SetDeliveryStateMessage(DeliveryStateMessageT&& value) {
    m_deliveryStateMessageHasBeenSet = true;
    m_deliveryStateMessage = std::forward<DeliveryStateMessageT>(value);
  }
  template <typename DeliveryStateMessageT = Aws::String>
  DataSubscriptionSummary& WithDeliveryStateMessage(DeliveryStateMessageT&& value) {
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
  inline bool InitialDeliveryProgressHasBeenSet() const { return m_initialDeliveryProgressHasBeenSet; }
  template <typename InitialDeliveryProgressT = InitialDeliveryProgress>
  void SetInitialDeliveryProgress(InitialDeliveryProgressT&& value) {
    m_initialDeliveryProgressHasBeenSet = true;
    m_initialDeliveryProgress = std::forward<InitialDeliveryProgressT>(value);
  }
  template <typename InitialDeliveryProgressT = InitialDeliveryProgress>
  DataSubscriptionSummary& WithInitialDeliveryProgress(InitialDeliveryProgressT&& value) {
    SetInitialDeliveryProgress(std::forward<InitialDeliveryProgressT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataSubscriptionIdentifier;

  Aws::String m_datasetName;

  DeliveryState m_deliveryState{DeliveryState::NOT_SET};

  Aws::Utils::DateTime m_deliveredThrough{};

  Aws::Utils::DateTime m_lastDeliveryTime{};

  Aws::String m_deliveryStateMessage;

  InitialDeliveryProgress m_initialDeliveryProgress;
  bool m_dataSubscriptionIdentifierHasBeenSet = false;
  bool m_datasetNameHasBeenSet = false;
  bool m_deliveryStateHasBeenSet = false;
  bool m_deliveredThroughHasBeenSet = false;
  bool m_lastDeliveryTimeHasBeenSet = false;
  bool m_deliveryStateMessageHasBeenSet = false;
  bool m_initialDeliveryProgressHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
