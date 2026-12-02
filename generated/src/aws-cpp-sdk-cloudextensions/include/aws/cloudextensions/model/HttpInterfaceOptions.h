/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/Authentication.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>Options for an HTTP interface of an extension.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/HttpInterfaceOptions">AWS
 * API Reference</a></p>
 */
class HttpInterfaceOptions {
 public:
  AWS_CLOUDEXTENSIONS_API HttpInterfaceOptions() = default;
  AWS_CLOUDEXTENSIONS_API HttpInterfaceOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API HttpInterfaceOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>How clients authenticate when calling this interface. Overrides the
   * authentication in the profile's interfaceDefaults.</p>
   */
  inline const Authentication& GetAuthentication() const { return m_authentication; }
  inline bool AuthenticationHasBeenSet() const { return m_authenticationHasBeenSet; }
  template <typename AuthenticationT = Authentication>
  void SetAuthentication(AuthenticationT&& value) {
    m_authenticationHasBeenSet = true;
    m_authentication = std::forward<AuthenticationT>(value);
  }
  template <typename AuthenticationT = Authentication>
  HttpInterfaceOptions& WithAuthentication(AuthenticationT&& value) {
    SetAuthentication(std::forward<AuthenticationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The path prefix under which this interface is served. Set by the service; a
   * request that sets it is rejected.</p>
   */
  inline const Aws::String& GetBasePath() const { return m_basePath; }
  inline bool BasePathHasBeenSet() const { return m_basePathHasBeenSet; }
  template <typename BasePathT = Aws::String>
  void SetBasePath(BasePathT&& value) {
    m_basePathHasBeenSet = true;
    m_basePath = std::forward<BasePathT>(value);
  }
  template <typename BasePathT = Aws::String>
  HttpInterfaceOptions& WithBasePath(BasePathT&& value) {
    SetBasePath(std::forward<BasePathT>(value));
    return *this;
  }
  ///@}
 private:
  Authentication m_authentication;

  Aws::String m_basePath;
  bool m_authenticationHasBeenSet = false;
  bool m_basePathHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
