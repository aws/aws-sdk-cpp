/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACMRequest.h>
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryAggregateRequest.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace ACM {
namespace Model {

/**
 */
class GetInventoryInsightsRequest : public ACMRequest {
 public:
  AWS_ACM_API GetInventoryInsightsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetInventoryInsights"; }

  AWS_ACM_API Aws::String SerializePayload() const override;

  AWS_ACM_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  /**
   * Helper function to collect parameters (configurable and static hardcoded) required for endpoint computation.
   */
  AWS_ACM_API EndpointParameters GetEndpointContextParams() const override;

  ///@{
  /**
   * <p>The aggregates to return, 0 to 25 entries. CertificateCount is always
   * returned and needs no entry, so an empty list returns CertificateCount with an
   * empty Aggregates list. Each aggregate can appear at most once. A repeated
   * aggregate, or an aggregate the service does not support, returns
   * ValidationException.</p>
   */
  inline const Aws::Vector<InventoryAggregateRequest>& GetRequestedAggregates() const { return m_requestedAggregates; }
  inline bool RequestedAggregatesHasBeenSet() const { return m_requestedAggregatesHasBeenSet; }
  template <typename RequestedAggregatesT = Aws::Vector<InventoryAggregateRequest>>
  void SetRequestedAggregates(RequestedAggregatesT&& value) {
    m_requestedAggregatesHasBeenSet = true;
    m_requestedAggregates = std::forward<RequestedAggregatesT>(value);
  }
  template <typename RequestedAggregatesT = Aws::Vector<InventoryAggregateRequest>>
  GetInventoryInsightsRequest& WithRequestedAggregates(RequestedAggregatesT&& value) {
    SetRequestedAggregates(std::forward<RequestedAggregatesT>(value));
    return *this;
  }
  template <typename RequestedAggregatesT = InventoryAggregateRequest>
  GetInventoryInsightsRequest& AddRequestedAggregates(RequestedAggregatesT&& value) {
    m_requestedAggregatesHasBeenSet = true;
    m_requestedAggregates.emplace_back(std::forward<RequestedAggregatesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<InventoryAggregateRequest> m_requestedAggregates;
  bool m_requestedAggregatesHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
