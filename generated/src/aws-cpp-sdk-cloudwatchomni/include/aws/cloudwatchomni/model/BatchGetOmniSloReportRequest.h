/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmniRequest.h>
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/SloReportBurnRateInput.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {

/**
 */
class BatchGetOmniSloReportRequest : public CloudWatchOmniRequest {
 public:
  AWS_CLOUDWATCHOMNI_API BatchGetOmniSloReportRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "BatchGetOmniSloReport"; }

  AWS_CLOUDWATCHOMNI_API Aws::String SerializePayload() const override;

  AWS_CLOUDWATCHOMNI_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The unique ID of the space that owns the SLOs.</p>
   */
  inline const Aws::String& GetSpaceId() const { return m_spaceId; }
  inline bool SpaceIdHasBeenSet() const { return m_spaceIdHasBeenSet; }
  template <typename SpaceIdT = Aws::String>
  void SetSpaceId(SpaceIdT&& value) {
    m_spaceIdHasBeenSet = true;
    m_spaceId = std::forward<SpaceIdT>(value);
  }
  template <typename SpaceIdT = Aws::String>
  BatchGetOmniSloReportRequest& WithSpaceId(SpaceIdT&& value) {
    SetSpaceId(std::forward<SpaceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The SLOs to report on: 1 to 50 identifiers, each at most once.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSloIds() const { return m_sloIds; }
  inline bool SloIdsHasBeenSet() const { return m_sloIdsHasBeenSet; }
  template <typename SloIdsT = Aws::Vector<Aws::String>>
  void SetSloIds(SloIdsT&& value) {
    m_sloIdsHasBeenSet = true;
    m_sloIds = std::forward<SloIdsT>(value);
  }
  template <typename SloIdsT = Aws::Vector<Aws::String>>
  BatchGetOmniSloReportRequest& WithSloIds(SloIdsT&& value) {
    SetSloIds(std::forward<SloIdsT>(value));
    return *this;
  }
  template <typename SloIdsT = Aws::String>
  BatchGetOmniSloReportRequest& AddSloIds(SloIdsT&& value) {
    m_sloIdsHasBeenSet = true;
    m_sloIds.emplace_back(std::forward<SloIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The burn-rate window. Omitted means a 60-minute window.</p>
   */
  inline const SloReportBurnRateInput& GetBurnRate() const { return m_burnRate; }
  inline bool BurnRateHasBeenSet() const { return m_burnRateHasBeenSet; }
  template <typename BurnRateT = SloReportBurnRateInput>
  void SetBurnRate(BurnRateT&& value) {
    m_burnRateHasBeenSet = true;
    m_burnRate = std::forward<BurnRateT>(value);
  }
  template <typename BurnRateT = SloReportBurnRateInput>
  BatchGetOmniSloReportRequest& WithBurnRate(BurnRateT&& value) {
    SetBurnRate(std::forward<BurnRateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_spaceId;

  Aws::Vector<Aws::String> m_sloIds;

  SloReportBurnRateInput m_burnRate;
  bool m_spaceIdHasBeenSet = false;
  bool m_sloIdsHasBeenSet = false;
  bool m_burnRateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
