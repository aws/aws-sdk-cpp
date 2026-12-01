/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/ce/CostExplorer_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CostExplorer {
namespace Model {

/**
 * <p>The cost of the On-Demand Instance usage that reservations didn't
 * cover.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/ce-2017-10-25/CoverageCost">AWS API
 * Reference</a></p>
 */
class CoverageCost {
 public:
  AWS_COSTEXPLORER_API CoverageCost() = default;
  AWS_COSTEXPLORER_API CoverageCost(Aws::Utils::Json::JsonView jsonValue);
  AWS_COSTEXPLORER_API CoverageCost& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_COSTEXPLORER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The cost of the On-Demand Instance usage that reservations didn't cover (the
   * usage in <code>OnDemandHours</code>), at public On-Demand rates. It doesn't
   * include Spot usage or usage that Savings Plans covered. This isn't your billed
   * cost. It's 0 for usage that has no public On-Demand rate.</p>
   */
  inline const Aws::String& GetOnDemandCost() const { return m_onDemandCost; }
  inline bool OnDemandCostHasBeenSet() const { return m_onDemandCostHasBeenSet; }
  template <typename OnDemandCostT = Aws::String>
  void SetOnDemandCost(OnDemandCostT&& value) {
    m_onDemandCostHasBeenSet = true;
    m_onDemandCost = std::forward<OnDemandCostT>(value);
  }
  template <typename OnDemandCostT = Aws::String>
  CoverageCost& WithOnDemandCost(OnDemandCostT&& value) {
    SetOnDemandCost(std::forward<OnDemandCostT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_onDemandCost;
  bool m_onDemandCostHasBeenSet = false;
};

}  // namespace Model
}  // namespace CostExplorer
}  // namespace Aws
