/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumRequest.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Continuum {
namespace Model {

/**
 * <p>Input for <code>GetPackageDecision</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/GetPackageDecisionRequest">AWS
 * API Reference</a></p>
 */
class GetPackageDecisionRequest : public ContinuumRequest {
 public:
  AWS_CONTINUUM_API GetPackageDecisionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetPackageDecision"; }

  AWS_CONTINUUM_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the decision, as returned by CreatePackageDecision.</p>
   */
  inline const Aws::String& GetDecisionId() const { return m_decisionId; }
  inline bool DecisionIdHasBeenSet() const { return m_decisionIdHasBeenSet; }
  template <typename DecisionIdT = Aws::String>
  void SetDecisionId(DecisionIdT&& value) {
    m_decisionIdHasBeenSet = true;
    m_decisionId = std::forward<DecisionIdT>(value);
  }
  template <typename DecisionIdT = Aws::String>
  GetPackageDecisionRequest& WithDecisionId(DecisionIdT&& value) {
    SetDecisionId(std::forward<DecisionIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_decisionId;
  bool m_decisionIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
