/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/IdentityStoreConfig.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Updates the identity store configuration. Provide a new configuration or set
 * <code>disabled</code> to remove the current configuration.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/IdentityStoreUpdate">AWS
 * API Reference</a></p>
 */
class IdentityStoreUpdate {
 public:
  AWS_ASSURANCE_API IdentityStoreUpdate() = default;
  AWS_ASSURANCE_API IdentityStoreUpdate(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API IdentityStoreUpdate& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The new identity store configuration to apply.</p>
   */
  inline const IdentityStoreConfig& GetConfig() const { return m_config; }
  inline bool ConfigHasBeenSet() const { return m_configHasBeenSet; }
  template <typename ConfigT = IdentityStoreConfig>
  void SetConfig(ConfigT&& value) {
    m_configHasBeenSet = true;
    m_config = std::forward<ConfigT>(value);
  }
  template <typename ConfigT = IdentityStoreConfig>
  IdentityStoreUpdate& WithConfig(ConfigT&& value) {
    SetConfig(std::forward<ConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to disable or remove identity store configuration.</p>
   */
  inline bool GetDisabled() const { return m_disabled; }
  inline bool DisabledHasBeenSet() const { return m_disabledHasBeenSet; }
  inline void SetDisabled(bool value) {
    m_disabledHasBeenSet = true;
    m_disabled = value;
  }
  inline IdentityStoreUpdate& WithDisabled(bool value) {
    SetDisabled(value);
    return *this;
  }
  ///@}
 private:
  IdentityStoreConfig m_config;

  bool m_disabled{false};
  bool m_configHasBeenSet = false;
  bool m_disabledHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
