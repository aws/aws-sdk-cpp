/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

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
 * <p>Progress of the initial delivery, which is the first fill of the dataset's
 * history. Present while deliveryState is INITIAL_DELIVERY. Delivery is complete
 * when daysDelivered equals daysTotal.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-analytics-2018-05-10/InitialDeliveryProgress">AWS
 * API Reference</a></p>
 */
class InitialDeliveryProgress {
 public:
  AWS_PARTNERCENTRALANALYTICS_API InitialDeliveryProgress() = default;
  AWS_PARTNERCENTRALANALYTICS_API InitialDeliveryProgress(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALANALYTICS_API InitialDeliveryProgress& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALANALYTICS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The number of days of history delivered to your bucket so far. Zero before
   * the first day is delivered.</p>
   */
  inline int GetDaysDelivered() const { return m_daysDelivered; }
  inline bool DaysDeliveredHasBeenSet() const { return m_daysDeliveredHasBeenSet; }
  inline void SetDaysDelivered(int value) {
    m_daysDeliveredHasBeenSet = true;
    m_daysDelivered = value;
  }
  inline InitialDeliveryProgress& WithDaysDelivered(int value) {
    SetDaysDelivered(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of days of history the initial delivery covers, from the
   * dataset's first available date up to the most recent complete day.</p>
   */
  inline int GetDaysTotal() const { return m_daysTotal; }
  inline bool DaysTotalHasBeenSet() const { return m_daysTotalHasBeenSet; }
  inline void SetDaysTotal(int value) {
    m_daysTotalHasBeenSet = true;
    m_daysTotal = value;
  }
  inline InitialDeliveryProgress& WithDaysTotal(int value) {
    SetDaysTotal(value);
    return *this;
  }
  ///@}
 private:
  int m_daysDelivered{0};

  int m_daysTotal{0};
  bool m_daysDeliveredHasBeenSet = false;
  bool m_daysTotalHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
