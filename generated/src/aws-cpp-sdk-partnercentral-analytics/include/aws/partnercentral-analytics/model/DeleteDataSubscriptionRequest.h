/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalyticsRequest.h>
#include <aws/partnercentral-analytics/PartnerCentralAnalytics_EXPORTS.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAnalytics {
namespace Model {

/**
 */
class DeleteDataSubscriptionRequest : public PartnerCentralAnalyticsRequest {
 public:
  AWS_PARTNERCENTRALANALYTICS_API DeleteDataSubscriptionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteDataSubscription"; }

  AWS_PARTNERCENTRALANALYTICS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The catalog the subscription belongs to.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  DeleteDataSubscriptionRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the data subscription to delete.</p>
   */
  inline const Aws::String& GetDataSubscriptionIdentifier() const { return m_dataSubscriptionIdentifier; }
  inline bool DataSubscriptionIdentifierHasBeenSet() const { return m_dataSubscriptionIdentifierHasBeenSet; }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  void SetDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    m_dataSubscriptionIdentifierHasBeenSet = true;
    m_dataSubscriptionIdentifier = std::forward<DataSubscriptionIdentifierT>(value);
  }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  DeleteDataSubscriptionRequest& WithDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    SetDataSubscriptionIdentifier(std::forward<DataSubscriptionIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_dataSubscriptionIdentifier;
  bool m_catalogHasBeenSet = false;
  bool m_dataSubscriptionIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAnalytics
}  // namespace Aws
