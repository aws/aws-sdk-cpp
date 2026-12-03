/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/AliasRouting.h>
#include <aws/amplifygen3/model/RedirectRouting.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The routing configuration for a domain.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/Routing">AWS
 * API Reference</a></p>
 */
class Routing {
 public:
  AWS_AMPLIFYGEN3_API Routing() = default;
  AWS_AMPLIFYGEN3_API Routing(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Routing& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Routes traffic for the domain to an alias.</p>
   */
  inline const AliasRouting& GetAlias() const { return m_alias; }
  inline bool AliasHasBeenSet() const { return m_aliasHasBeenSet; }
  template <typename AliasT = AliasRouting>
  void SetAlias(AliasT&& value) {
    m_aliasHasBeenSet = true;
    m_alias = std::forward<AliasT>(value);
  }
  template <typename AliasT = AliasRouting>
  Routing& WithAlias(AliasT&& value) {
    SetAlias(std::forward<AliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Redirects traffic for the domain to another URL.</p>
   */
  inline const RedirectRouting& GetRedirect() const { return m_redirect; }
  inline bool RedirectHasBeenSet() const { return m_redirectHasBeenSet; }
  template <typename RedirectT = RedirectRouting>
  void SetRedirect(RedirectT&& value) {
    m_redirectHasBeenSet = true;
    m_redirect = std::forward<RedirectT>(value);
  }
  template <typename RedirectT = RedirectRouting>
  Routing& WithRedirect(RedirectT&& value) {
    SetRedirect(std::forward<RedirectT>(value));
    return *this;
  }
  ///@}
 private:
  AliasRouting m_alias;

  RedirectRouting m_redirect;
  bool m_aliasHasBeenSet = false;
  bool m_redirectHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
