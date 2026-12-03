/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumRequest.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/SupplyChainPolicyException.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Continuum {
namespace Model {

/**
 * <p>Input for <code>UpdateSupplyChainPolicyException</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateSupplyChainPolicyExceptionRequest">AWS
 * API Reference</a></p>
 */
class UpdateSupplyChainPolicyExceptionRequest : public ContinuumRequest {
 public:
  AWS_CONTINUUM_API UpdateSupplyChainPolicyExceptionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateSupplyChainPolicyException"; }

  AWS_CONTINUUM_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the policy exception to update.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  UpdateSupplyChainPolicyExceptionRequest& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated policy exception. The name and policyArn must match the existing
   * exception.</p>
   */
  inline const SupplyChainPolicyException& GetException() const { return m_exception; }
  inline bool ExceptionHasBeenSet() const { return m_exceptionHasBeenSet; }
  template <typename ExceptionT = SupplyChainPolicyException>
  void SetException(ExceptionT&& value) {
    m_exceptionHasBeenSet = true;
    m_exception = std::forward<ExceptionT>(value);
  }
  template <typename ExceptionT = SupplyChainPolicyException>
  UpdateSupplyChainPolicyExceptionRequest& WithException(ExceptionT&& value) {
    SetException(std::forward<ExceptionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  SupplyChainPolicyException m_exception;
  bool m_idHasBeenSet = false;
  bool m_exceptionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
