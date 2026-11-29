/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/InterfaceDefaults.h>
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
 * <p>Default runtime settings for the profile entries in this
 * profile.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ExtensionDefaults">AWS
 * API Reference</a></p>
 */
class ExtensionDefaults {
 public:
  AWS_CLOUDEXTENSIONS_API ExtensionDefaults() = default;
  AWS_CLOUDEXTENSIONS_API ExtensionDefaults(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ExtensionDefaults& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The IAM role an extension should assume when calling AWS services. This role
   * must be assumable by the Cloud Extensions Runtime's principal. On update, an
   * empty string removes the default role.</p>
   */
  inline const Aws::String& GetExecutionRole() const { return m_executionRole; }
  inline bool ExecutionRoleHasBeenSet() const { return m_executionRoleHasBeenSet; }
  template <typename ExecutionRoleT = Aws::String>
  void SetExecutionRole(ExecutionRoleT&& value) {
    m_executionRoleHasBeenSet = true;
    m_executionRole = std::forward<ExecutionRoleT>(value);
  }
  template <typename ExecutionRoleT = Aws::String>
  ExtensionDefaults& WithExecutionRole(ExecutionRoleT&& value) {
    SetExecutionRole(std::forward<ExecutionRoleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Default options for the interfaces of the extensions in this profile, by
   * interface type.</p>
   */
  inline const InterfaceDefaults& GetInterfaceDefaults() const { return m_interfaceDefaults; }
  inline bool InterfaceDefaultsHasBeenSet() const { return m_interfaceDefaultsHasBeenSet; }
  template <typename InterfaceDefaultsT = InterfaceDefaults>
  void SetInterfaceDefaults(InterfaceDefaultsT&& value) {
    m_interfaceDefaultsHasBeenSet = true;
    m_interfaceDefaults = std::forward<InterfaceDefaultsT>(value);
  }
  template <typename InterfaceDefaultsT = InterfaceDefaults>
  ExtensionDefaults& WithInterfaceDefaults(InterfaceDefaultsT&& value) {
    SetInterfaceDefaults(std::forward<InterfaceDefaultsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_executionRole;

  InterfaceDefaults m_interfaceDefaults;
  bool m_executionRoleHasBeenSet = false;
  bool m_interfaceDefaultsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
