/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/budgets/Budgets_EXPORTS.h>
#include <aws/budgets/model/BlockedService.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Budgets {
namespace Model {

/**
 * <p>The block service action definition details. A <code>BLOCK_SERVICE</code>
 * action blocks new requests to the specified service when the action runs. You
 * can use this action only with a <code>COST</code> budget whose metric is
 * <code>PublicOnDemandCost</code> or
 * <code>EstimatedContractedCost</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/budgets-2016-10-20/BlockServiceActionDefinition">AWS
 * API Reference</a></p>
 */
class BlockServiceActionDefinition {
 public:
  AWS_BUDGETS_API BlockServiceActionDefinition() = default;
  AWS_BUDGETS_API BlockServiceActionDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API BlockServiceActionDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BUDGETS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The service to block.</p>
   */
  inline BlockedService GetService() const { return m_service; }
  inline bool ServiceHasBeenSet() const { return m_serviceHasBeenSet; }
  inline void SetService(BlockedService value) {
    m_serviceHasBeenSet = true;
    m_service = value;
  }
  inline BlockServiceActionDefinition& WithService(BlockedService value) {
    SetService(value);
    return *this;
  }
  ///@}
 private:
  BlockedService m_service{BlockedService::NOT_SET};
  bool m_serviceHasBeenSet = false;
};

}  // namespace Model
}  // namespace Budgets
}  // namespace Aws
