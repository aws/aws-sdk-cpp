/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connecthealth/ConnectHealth_EXPORTS.h>
#include <aws/connecthealth/model/BaseSectionSelection.h>
#include <aws/connecthealth/model/CustomTemplateBase.h>
#include <aws/connecthealth/model/TemplateSectionInstruction.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ConnectHealth {
namespace Model {

/**
 * <p>Configuration for using a custom note template with specific
 * instructions</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connecthealth-2025-01-29/CustomTemplate">AWS
 * API Reference</a></p>
 */
class CustomTemplate {
 public:
  AWS_CONNECTHEALTH_API CustomTemplate() = default;
  AWS_CONNECTHEALTH_API CustomTemplate(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API CustomTemplate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The base template type to customize</p>
   */
  inline CustomTemplateBase GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  inline void SetTemplateType(CustomTemplateBase value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = value;
  }
  inline CustomTemplate& WithTemplateType(CustomTemplateBase value) {
    SetTemplateType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Custom instructions for each section of the template. If you provide
   * instructions, specify 1 to 20. If you omit them, you must set
   * <code>baseSectionsToInclude</code>, and the note contains only the standard
   * sections that you keep.</p> <p>Without <code>baseSectionsToInclude</code>, the
   * note contains exactly the sections that these instructions define.</p> <p>With
   * <code>baseSectionsToInclude</code>, an instruction whose
   * <code>sectionHeader</code> is the name of a standard section that you keep
   * rewrites that section. An instruction with any other header adds a section to
   * the note. The service rejects a header that names a standard section that you
   * don't keep. It also rejects a header that matches a standard section name except
   * for case or underscores, for example <code>plan</code> or
   * <code>HistoryOfPresentIllness</code>. Section headers must be unique.</p>
   */
  inline const Aws::Vector<TemplateSectionInstruction>& GetTemplateInstructions() const { return m_templateInstructions; }
  inline bool TemplateInstructionsHasBeenSet() const { return m_templateInstructionsHasBeenSet; }
  template <typename TemplateInstructionsT = Aws::Vector<TemplateSectionInstruction>>
  void SetTemplateInstructions(TemplateInstructionsT&& value) {
    m_templateInstructionsHasBeenSet = true;
    m_templateInstructions = std::forward<TemplateInstructionsT>(value);
  }
  template <typename TemplateInstructionsT = Aws::Vector<TemplateSectionInstruction>>
  CustomTemplate& WithTemplateInstructions(TemplateInstructionsT&& value) {
    SetTemplateInstructions(std::forward<TemplateInstructionsT>(value));
    return *this;
  }
  template <typename TemplateInstructionsT = TemplateSectionInstruction>
  CustomTemplate& AddTemplateInstructions(TemplateInstructionsT&& value) {
    m_templateInstructionsHasBeenSet = true;
    m_templateInstructions.emplace_back(std::forward<TemplateInstructionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Additive template customization is in preview release for Amazon Connect
   * Health and is subject to change. To request access to this feature, contact your
   * AWS account team.</p> <p>The standard sections of the base template
   * (<code>templateType</code>) to keep in the note. The service generates the
   * sections that you keep as it does for the base template, so you only need to
   * provide instructions for the sections that you add or rewrite. You can use this
   * only when <code>templateType</code> is <code>HISTORY_AND_PHYSICAL</code>.</p>
   */
  inline const BaseSectionSelection& GetBaseSectionsToInclude() const { return m_baseSectionsToInclude; }
  inline bool BaseSectionsToIncludeHasBeenSet() const { return m_baseSectionsToIncludeHasBeenSet; }
  template <typename BaseSectionsToIncludeT = BaseSectionSelection>
  void SetBaseSectionsToInclude(BaseSectionsToIncludeT&& value) {
    m_baseSectionsToIncludeHasBeenSet = true;
    m_baseSectionsToInclude = std::forward<BaseSectionsToIncludeT>(value);
  }
  template <typename BaseSectionsToIncludeT = BaseSectionSelection>
  CustomTemplate& WithBaseSectionsToInclude(BaseSectionsToIncludeT&& value) {
    SetBaseSectionsToInclude(std::forward<BaseSectionsToIncludeT>(value));
    return *this;
  }
  ///@}
 private:
  CustomTemplateBase m_templateType{CustomTemplateBase::NOT_SET};

  Aws::Vector<TemplateSectionInstruction> m_templateInstructions;

  BaseSectionSelection m_baseSectionsToInclude;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateInstructionsHasBeenSet = false;
  bool m_baseSectionsToIncludeHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
