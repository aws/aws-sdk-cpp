/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSAllocator.h>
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
class SettingDefinition;

/**
 * <p>Defines a configurable setting that an extension exposes to deployers.
 * Settings are part of an extension's declared configuration schema.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/Setting">AWS
 * API Reference</a></p>
 */
class Setting {
 public:
  AWS_CLOUDEXTENSIONS_API Setting() = default;
  AWS_CLOUDEXTENSIONS_API Setting(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Setting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A unique identifier for this setting within the extension's
   * configuration.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  Setting& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A short, human-readable label for this setting, suitable for display in a
   * UI.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  Setting& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of what this setting controls and how it affects the
   * extension's behavior.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  Setting& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether the deployer must provide a value for this setting. Defaults to
   * false.</p>
   */
  inline bool GetRequired() const { return m_required; }
  inline bool RequiredHasBeenSet() const { return m_requiredHasBeenSet; }
  inline void SetRequired(bool value) {
    m_requiredHasBeenSet = true;
    m_required = value;
  }
  inline Setting& WithRequired(bool value) {
    SetRequired(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A conditional expression referencing another setting's id. When specified,
   * this setting is only active (visible and applicable) when the referenced
   * condition is met.</p>
   */
  inline const Aws::String& GetActiveWhen() const { return m_activeWhen; }
  inline bool ActiveWhenHasBeenSet() const { return m_activeWhenHasBeenSet; }
  template <typename ActiveWhenT = Aws::String>
  void SetActiveWhen(ActiveWhenT&& value) {
    m_activeWhenHasBeenSet = true;
    m_activeWhen = std::forward<ActiveWhenT>(value);
  }
  template <typename ActiveWhenT = Aws::String>
  Setting& WithActiveWhen(ActiveWhenT&& value) {
    SetActiveWhen(std::forward<ActiveWhenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type and constraints for this setting's value.</p>
   */
  inline const SettingDefinition& GetDefinition() const { return *m_definition; }
  inline bool DefinitionHasBeenSet() const { return m_definitionHasBeenSet; }
  template <typename DefinitionT = SettingDefinition>
  void SetDefinition(DefinitionT&& value) {
    m_definitionHasBeenSet = true;
    m_definition = Aws::MakeShared<SettingDefinition>("Setting", std::forward<DefinitionT>(value));
  }
  template <typename DefinitionT = SettingDefinition>
  Setting& WithDefinition(DefinitionT&& value) {
    SetDefinition(std::forward<DefinitionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_displayName;

  Aws::String m_description;

  bool m_required{false};

  Aws::String m_activeWhen;

  std::shared_ptr<SettingDefinition> m_definition;
  bool m_idHasBeenSet = false;
  bool m_displayNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_requiredHasBeenSet = false;
  bool m_activeWhenHasBeenSet = false;
  bool m_definitionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
