/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/ExtensionKey.h>
#include <aws/cloudextensions/model/RuntimeCredentials.h>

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
 * <p>Controls how clients identify themselves when interacting with an
 * extension.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/Authentication">AWS
 * API Reference</a></p>
 */
class Authentication {
 public:
  AWS_CLOUDEXTENSIONS_API Authentication() = default;
  AWS_CLOUDEXTENSIONS_API Authentication(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Authentication& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether clients may interact with the extension interface without
   * authenticating.</p>
   */
  inline bool GetNone() const { return m_none; }
  inline bool NoneHasBeenSet() const { return m_noneHasBeenSet; }
  inline void SetNone(bool value) {
    m_noneHasBeenSet = true;
    m_none = value;
  }
  inline Authentication& WithNone(bool value) {
    SetNone(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Clients sign requests with SigV4 using the AWS credentials the Cloud
   * Extensions Runtime gets from its environment.</p>
   */
  inline const RuntimeCredentials& GetRuntimeCredentials() const { return m_runtimeCredentials; }
  inline bool RuntimeCredentialsHasBeenSet() const { return m_runtimeCredentialsHasBeenSet; }
  template <typename RuntimeCredentialsT = RuntimeCredentials>
  void SetRuntimeCredentials(RuntimeCredentialsT&& value) {
    m_runtimeCredentialsHasBeenSet = true;
    m_runtimeCredentials = std::forward<RuntimeCredentialsT>(value);
  }
  template <typename RuntimeCredentialsT = RuntimeCredentials>
  Authentication& WithRuntimeCredentials(RuntimeCredentialsT&& value) {
    SetRuntimeCredentials(std::forward<RuntimeCredentialsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Clients sign requests with SigV4 using a key the service issues.</p>
   */
  inline const ExtensionKey& GetExtensionKey() const { return m_extensionKey; }
  inline bool ExtensionKeyHasBeenSet() const { return m_extensionKeyHasBeenSet; }
  template <typename ExtensionKeyT = ExtensionKey>
  void SetExtensionKey(ExtensionKeyT&& value) {
    m_extensionKeyHasBeenSet = true;
    m_extensionKey = std::forward<ExtensionKeyT>(value);
  }
  template <typename ExtensionKeyT = ExtensionKey>
  Authentication& WithExtensionKey(ExtensionKeyT&& value) {
    SetExtensionKey(std::forward<ExtensionKeyT>(value));
    return *this;
  }
  ///@}
 private:
  bool m_none{false};

  RuntimeCredentials m_runtimeCredentials;

  ExtensionKey m_extensionKey;
  bool m_noneHasBeenSet = false;
  bool m_runtimeCredentialsHasBeenSet = false;
  bool m_extensionKeyHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
