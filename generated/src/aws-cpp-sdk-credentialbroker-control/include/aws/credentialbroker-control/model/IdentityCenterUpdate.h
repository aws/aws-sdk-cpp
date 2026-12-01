/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/IdentityCenterConfiguration.h>
#include <aws/credentialbroker-control/model/Unit.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {

/**
 * <p>Union describing the Identity Center action to take during
 * UpdateCredentialProviderPool. Omit the field entirely to preserve the existing
 * binding (no-op).</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/IdentityCenterUpdate">AWS
 * API Reference</a></p>
 */
class IdentityCenterUpdate {
 public:
  AWS_CREDENTIALBROKERCONTROL_API IdentityCenterUpdate() = default;
  AWS_CREDENTIALBROKERCONTROL_API IdentityCenterUpdate(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API IdentityCenterUpdate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Associate Identity Center with the pool using the provided configuration.</p>
   */
  inline const IdentityCenterConfiguration& GetAssociate() const { return m_associate; }
  inline bool AssociateHasBeenSet() const { return m_associateHasBeenSet; }
  template <typename AssociateT = IdentityCenterConfiguration>
  void SetAssociate(AssociateT&& value) {
    m_associateHasBeenSet = true;
    m_associate = std::forward<AssociateT>(value);
  }
  template <typename AssociateT = IdentityCenterConfiguration>
  IdentityCenterUpdate& WithAssociate(AssociateT&& value) {
    SetAssociate(std::forward<AssociateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Disassociate Identity Center from the pool. The existing application is
   * deleted.</p>
   */
  inline const Unit& GetDisassociate() const { return m_disassociate; }
  inline bool DisassociateHasBeenSet() const { return m_disassociateHasBeenSet; }
  template <typename DisassociateT = Unit>
  void SetDisassociate(DisassociateT&& value) {
    m_disassociateHasBeenSet = true;
    m_disassociate = std::forward<DisassociateT>(value);
  }
  template <typename DisassociateT = Unit>
  IdentityCenterUpdate& WithDisassociate(DisassociateT&& value) {
    SetDisassociate(std::forward<DisassociateT>(value));
    return *this;
  }
  ///@}
 private:
  IdentityCenterConfiguration m_associate;

  Unit m_disassociate;
  bool m_associateHasBeenSet = false;
  bool m_disassociateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
