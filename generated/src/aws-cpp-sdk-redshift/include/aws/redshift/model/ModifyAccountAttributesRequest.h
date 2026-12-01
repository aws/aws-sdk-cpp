/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/redshift/RedshiftRequest.h>
#include <aws/redshift/Redshift_EXPORTS.h>
#include <aws/redshift/model/AccountIdentityConfiguration.h>

#include <utility>

namespace Aws {
namespace Redshift {
namespace Model {

/**
 * <p>The account-level settings to change.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/redshift-2012-12-01/ModifyAccountAttributesMessage">AWS
 * API Reference</a></p>
 */
class ModifyAccountAttributesRequest : public RedshiftRequest {
 public:
  AWS_REDSHIFT_API ModifyAccountAttributesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ModifyAccountAttributes"; }

  AWS_REDSHIFT_API Aws::String SerializePayload() const override;

 protected:
  AWS_REDSHIFT_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The identity configuration to apply to the account.</p>
   */
  inline const AccountIdentityConfiguration& GetIdentityConfiguration() const { return m_identityConfiguration; }
  inline bool IdentityConfigurationHasBeenSet() const { return m_identityConfigurationHasBeenSet; }
  template <typename IdentityConfigurationT = AccountIdentityConfiguration>
  void SetIdentityConfiguration(IdentityConfigurationT&& value) {
    m_identityConfigurationHasBeenSet = true;
    m_identityConfiguration = std::forward<IdentityConfigurationT>(value);
  }
  template <typename IdentityConfigurationT = AccountIdentityConfiguration>
  ModifyAccountAttributesRequest& WithIdentityConfiguration(IdentityConfigurationT&& value) {
    SetIdentityConfiguration(std::forward<IdentityConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  AccountIdentityConfiguration m_identityConfiguration;
  bool m_identityConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Redshift
}  // namespace Aws
