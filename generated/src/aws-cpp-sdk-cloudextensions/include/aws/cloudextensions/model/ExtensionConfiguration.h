/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/Capability.h>
#include <aws/cloudextensions/model/Interface.h>
#include <aws/cloudextensions/model/Setting.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>The configuration schema declared by an extension, defining settings the
 * deployer can customize and capabilities the extension requires from the host
 * environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ExtensionConfiguration">AWS
 * API Reference</a></p>
 */
class ExtensionConfiguration {
 public:
  AWS_CLOUDEXTENSIONS_API ExtensionConfiguration() = default;
  AWS_CLOUDEXTENSIONS_API ExtensionConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ExtensionConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The configurable settings exposed by this extension.</p>
   */
  inline const Aws::Vector<Setting>& GetSettings() const { return m_settings; }
  inline bool SettingsHasBeenSet() const { return m_settingsHasBeenSet; }
  template <typename SettingsT = Aws::Vector<Setting>>
  void SetSettings(SettingsT&& value) {
    m_settingsHasBeenSet = true;
    m_settings = std::forward<SettingsT>(value);
  }
  template <typename SettingsT = Aws::Vector<Setting>>
  ExtensionConfiguration& WithSettings(SettingsT&& value) {
    SetSettings(std::forward<SettingsT>(value));
    return *this;
  }
  template <typename SettingsT = Setting>
  ExtensionConfiguration& AddSettings(SettingsT&& value) {
    m_settingsHasBeenSet = true;
    m_settings.emplace_back(std::forward<SettingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The host capabilities this extension requires to function (filesystem access,
   * AWS service calls, exec permissions).</p>
   */
  inline const Aws::Vector<Capability>& GetCapabilities() const { return m_capabilities; }
  inline bool CapabilitiesHasBeenSet() const { return m_capabilitiesHasBeenSet; }
  template <typename CapabilitiesT = Aws::Vector<Capability>>
  void SetCapabilities(CapabilitiesT&& value) {
    m_capabilitiesHasBeenSet = true;
    m_capabilities = std::forward<CapabilitiesT>(value);
  }
  template <typename CapabilitiesT = Aws::Vector<Capability>>
  ExtensionConfiguration& WithCapabilities(CapabilitiesT&& value) {
    SetCapabilities(std::forward<CapabilitiesT>(value));
    return *this;
  }
  template <typename CapabilitiesT = Capability>
  ExtensionConfiguration& AddCapabilities(CapabilitiesT&& value) {
    m_capabilitiesHasBeenSet = true;
    m_capabilities.emplace_back(std::forward<CapabilitiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The interfaces this extension serves to clients.</p>
   */
  inline const Aws::Vector<Interface>& GetInterfaces() const { return m_interfaces; }
  inline bool InterfacesHasBeenSet() const { return m_interfacesHasBeenSet; }
  template <typename InterfacesT = Aws::Vector<Interface>>
  void SetInterfaces(InterfacesT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces = std::forward<InterfacesT>(value);
  }
  template <typename InterfacesT = Aws::Vector<Interface>>
  ExtensionConfiguration& WithInterfaces(InterfacesT&& value) {
    SetInterfaces(std::forward<InterfacesT>(value));
    return *this;
  }
  template <typename InterfacesT = Interface>
  ExtensionConfiguration& AddInterfaces(InterfacesT&& value) {
    m_interfacesHasBeenSet = true;
    m_interfaces.emplace_back(std::forward<InterfacesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Setting> m_settings;

  Aws::Vector<Capability> m_capabilities;

  Aws::Vector<Interface> m_interfaces;
  bool m_settingsHasBeenSet = false;
  bool m_capabilitiesHasBeenSet = false;
  bool m_interfacesHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
