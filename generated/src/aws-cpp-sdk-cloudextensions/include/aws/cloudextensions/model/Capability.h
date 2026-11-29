/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/CapabilityDefinition.h>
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
 * <p>Declares a host capability that an extension requires. Capabilities must be
 * explicitly approved by the deployer before the extension can use
 * them.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/Capability">AWS
 * API Reference</a></p>
 */
class Capability {
 public:
  AWS_CLOUDEXTENSIONS_API Capability() = default;
  AWS_CLOUDEXTENSIONS_API Capability(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Capability& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A unique identifier for this capability within the extension's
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
  Capability& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of why the extension needs this capability and how it will be
   * used.</p>
   */
  inline const Aws::String& GetPurpose() const { return m_purpose; }
  inline bool PurposeHasBeenSet() const { return m_purposeHasBeenSet; }
  template <typename PurposeT = Aws::String>
  void SetPurpose(PurposeT&& value) {
    m_purposeHasBeenSet = true;
    m_purpose = std::forward<PurposeT>(value);
  }
  template <typename PurposeT = Aws::String>
  Capability& WithPurpose(PurposeT&& value) {
    SetPurpose(std::forward<PurposeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether this capability is mandatory for the extension to function. Defaults
   * to false.</p>
   */
  inline bool GetRequired() const { return m_required; }
  inline bool RequiredHasBeenSet() const { return m_requiredHasBeenSet; }
  inline void SetRequired(bool value) {
    m_requiredHasBeenSet = true;
    m_required = value;
  }
  inline Capability& WithRequired(bool value) {
    SetRequired(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type-specific details of the requested capability.</p>
   */
  inline const CapabilityDefinition& GetDefinition() const { return m_definition; }
  inline bool DefinitionHasBeenSet() const { return m_definitionHasBeenSet; }
  template <typename DefinitionT = CapabilityDefinition>
  void SetDefinition(DefinitionT&& value) {
    m_definitionHasBeenSet = true;
    m_definition = std::forward<DefinitionT>(value);
  }
  template <typename DefinitionT = CapabilityDefinition>
  Capability& WithDefinition(DefinitionT&& value) {
    SetDefinition(std::forward<DefinitionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_purpose;

  bool m_required{false};

  CapabilityDefinition m_definition;
  bool m_idHasBeenSet = false;
  bool m_purposeHasBeenSet = false;
  bool m_requiredHasBeenSet = false;
  bool m_definitionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
