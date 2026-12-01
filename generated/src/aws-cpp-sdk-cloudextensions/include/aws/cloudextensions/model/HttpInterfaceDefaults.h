/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/Authentication.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>Default options for the HTTP interfaces of the extensions in this
 * profile.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/HttpInterfaceDefaults">AWS
 * API Reference</a></p>
 */
class HttpInterfaceDefaults {
 public:
  AWS_CLOUDEXTENSIONS_API HttpInterfaceDefaults() = default;
  AWS_CLOUDEXTENSIONS_API HttpInterfaceDefaults(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API HttpInterfaceDefaults& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The default authentication for clients calling an HTTP interface. Applies
   * unless the profile entry sets authentication in that interface's options.</p>
   */
  inline const Authentication& GetAuthentication() const { return m_authentication; }
  inline bool AuthenticationHasBeenSet() const { return m_authenticationHasBeenSet; }
  template <typename AuthenticationT = Authentication>
  void SetAuthentication(AuthenticationT&& value) {
    m_authenticationHasBeenSet = true;
    m_authentication = std::forward<AuthenticationT>(value);
  }
  template <typename AuthenticationT = Authentication>
  HttpInterfaceDefaults& WithAuthentication(AuthenticationT&& value) {
    SetAuthentication(std::forward<AuthenticationT>(value));
    return *this;
  }
  ///@}
 private:
  Authentication m_authentication;
  bool m_authenticationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
