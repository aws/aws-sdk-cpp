/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/marketplace-reporting/MarketplaceReportingRequest.h>
#include <aws/marketplace-reporting/MarketplaceReporting_EXPORTS.h>

#include <utility>

namespace Aws {
namespace MarketplaceReporting {
namespace Model {

/**
 */
class GetDataSubscriptionRequest : public MarketplaceReportingRequest {
 public:
  AWS_MARKETPLACEREPORTING_API GetDataSubscriptionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetDataSubscription"; }

  AWS_MARKETPLACEREPORTING_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ARN of the data subscription.</p>
   */
  inline const Aws::String& GetDataSubscriptionIdentifier() const { return m_dataSubscriptionIdentifier; }
  inline bool DataSubscriptionIdentifierHasBeenSet() const { return m_dataSubscriptionIdentifierHasBeenSet; }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  void SetDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    m_dataSubscriptionIdentifierHasBeenSet = true;
    m_dataSubscriptionIdentifier = std::forward<DataSubscriptionIdentifierT>(value);
  }
  template <typename DataSubscriptionIdentifierT = Aws::String>
  GetDataSubscriptionRequest& WithDataSubscriptionIdentifier(DataSubscriptionIdentifierT&& value) {
    SetDataSubscriptionIdentifier(std::forward<DataSubscriptionIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_dataSubscriptionIdentifier;
  bool m_dataSubscriptionIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace MarketplaceReporting
}  // namespace Aws
