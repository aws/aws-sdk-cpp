/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/HttpInterfaceOptions.h>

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
 * <p>Options for one interface of an extension. Exactly one member must be
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/InterfaceOptions">AWS
 * API Reference</a></p>
 */
class InterfaceOptions {
 public:
  AWS_CLOUDEXTENSIONS_API InterfaceOptions() = default;
  AWS_CLOUDEXTENSIONS_API InterfaceOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API InterfaceOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Options for an HTTP interface.</p>
   */
  inline const HttpInterfaceOptions& GetHttp() const { return m_http; }
  inline bool HttpHasBeenSet() const { return m_httpHasBeenSet; }
  template <typename HttpT = HttpInterfaceOptions>
  void SetHttp(HttpT&& value) {
    m_httpHasBeenSet = true;
    m_http = std::forward<HttpT>(value);
  }
  template <typename HttpT = HttpInterfaceOptions>
  InterfaceOptions& WithHttp(HttpT&& value) {
    SetHttp(std::forward<HttpT>(value));
    return *this;
  }
  ///@}
 private:
  HttpInterfaceOptions m_http;
  bool m_httpHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
