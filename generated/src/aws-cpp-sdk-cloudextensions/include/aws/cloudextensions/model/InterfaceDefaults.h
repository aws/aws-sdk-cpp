/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/HttpInterfaceDefaults.h>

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
 * <p>Default interface options, with one member per interface type. Each member
 * applies to every interface of that type unless the profile entry sets the same
 * option in that interface's options.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/InterfaceDefaults">AWS
 * API Reference</a></p>
 */
class InterfaceDefaults {
 public:
  AWS_CLOUDEXTENSIONS_API InterfaceDefaults() = default;
  AWS_CLOUDEXTENSIONS_API InterfaceDefaults(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API InterfaceDefaults& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Default options for HTTP interfaces.</p>
   */
  inline const HttpInterfaceDefaults& GetHttp() const { return m_http; }
  inline bool HttpHasBeenSet() const { return m_httpHasBeenSet; }
  template <typename HttpT = HttpInterfaceDefaults>
  void SetHttp(HttpT&& value) {
    m_httpHasBeenSet = true;
    m_http = std::forward<HttpT>(value);
  }
  template <typename HttpT = HttpInterfaceDefaults>
  InterfaceDefaults& WithHttp(HttpT&& value) {
    SetHttp(std::forward<HttpT>(value));
    return *this;
  }
  ///@}
 private:
  HttpInterfaceDefaults m_http;
  bool m_httpHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
