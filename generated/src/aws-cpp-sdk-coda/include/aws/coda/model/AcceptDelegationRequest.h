/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODARequest.h>
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/DelegationAcknowledgment.h>
#include <aws/coda/model/DelegationCapabilityParameter.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace CODA {
namespace Model {

/**
 */
class AcceptDelegationRequest : public CODARequest {
 public:
  AWS_CODA_API AcceptDelegationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "AcceptDelegation"; }

  AWS_CODA_API Aws::String SerializePayload() const override;

  AWS_CODA_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  AcceptDelegationRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the delegation to accept.</p>
   */
  inline const Aws::String& GetDelegationArn() const { return m_delegationArn; }
  inline bool DelegationArnHasBeenSet() const { return m_delegationArnHasBeenSet; }
  template <typename DelegationArnT = Aws::String>
  void SetDelegationArn(DelegationArnT&& value) {
    m_delegationArnHasBeenSet = true;
    m_delegationArn = std::forward<DelegationArnT>(value);
  }
  template <typename DelegationArnT = Aws::String>
  AcceptDelegationRequest& WithDelegationArn(DelegationArnT&& value) {
    SetDelegationArn(std::forward<DelegationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The acknowledgments that you make when accepting the delegation. The list
   * must contain <code>POLICY_AND_SCOPE_REVIEWED</code>; otherwise, the request
   * fails. By providing this value, you confirm that you have reviewed the request
   * description and the underlying policies, and that you understand the scope of
   * access being granted. You understand that you are responsible for all actions
   * taken by the delegated party using credentials issued under this delegation.</p>
   */
  inline const Aws::Vector<DelegationAcknowledgment>& GetAcknowledgments() const { return m_acknowledgments; }
  inline bool AcknowledgmentsHasBeenSet() const { return m_acknowledgmentsHasBeenSet; }
  template <typename AcknowledgmentsT = Aws::Vector<DelegationAcknowledgment>>
  void SetAcknowledgments(AcknowledgmentsT&& value) {
    m_acknowledgmentsHasBeenSet = true;
    m_acknowledgments = std::forward<AcknowledgmentsT>(value);
  }
  template <typename AcknowledgmentsT = Aws::Vector<DelegationAcknowledgment>>
  AcceptDelegationRequest& WithAcknowledgments(AcknowledgmentsT&& value) {
    SetAcknowledgments(std::forward<AcknowledgmentsT>(value));
    return *this;
  }
  inline AcceptDelegationRequest& AddAcknowledgments(DelegationAcknowledgment value) {
    m_acknowledgmentsHasBeenSet = true;
    m_acknowledgments.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Per-capability inputs, keyed by capability ARN. You can set only
   * <code>RoleName</code>, which replaces the role name set on CreateDelegation.
   * <code>RoleName</code> is required for a capability that provisions an IAM role
   * and has no role name set, and is not allowed for a capability that provisions no
   * IAM role. If an entry sets <code>Parameters</code> or sets neither member, the
   * request fails.</p>
   */
  inline const Aws::Vector<DelegationCapabilityParameter>& GetCapabilityParameters() const { return m_capabilityParameters; }
  inline bool CapabilityParametersHasBeenSet() const { return m_capabilityParametersHasBeenSet; }
  template <typename CapabilityParametersT = Aws::Vector<DelegationCapabilityParameter>>
  void SetCapabilityParameters(CapabilityParametersT&& value) {
    m_capabilityParametersHasBeenSet = true;
    m_capabilityParameters = std::forward<CapabilityParametersT>(value);
  }
  template <typename CapabilityParametersT = Aws::Vector<DelegationCapabilityParameter>>
  AcceptDelegationRequest& WithCapabilityParameters(CapabilityParametersT&& value) {
    SetCapabilityParameters(std::forward<CapabilityParametersT>(value));
    return *this;
  }
  template <typename CapabilityParametersT = DelegationCapabilityParameter>
  AcceptDelegationRequest& AddCapabilityParameters(CapabilityParametersT&& value) {
    m_capabilityParametersHasBeenSet = true;
    m_capabilityParameters.emplace_back(std::forward<CapabilityParametersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_delegationArn;

  Aws::Vector<DelegationAcknowledgment> m_acknowledgments;

  Aws::Vector<DelegationCapabilityParameter> m_capabilityParameters;
  bool m_clientTokenHasBeenSet = true;
  bool m_delegationArnHasBeenSet = false;
  bool m_acknowledgmentsHasBeenSet = false;
  bool m_capabilityParametersHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
