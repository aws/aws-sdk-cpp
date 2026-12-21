/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connecthealth/ConnectHealth_EXPORTS.h>
#include <aws/connecthealth/model/AllBaseSections.h>
#include <aws/connecthealth/model/BaseSectionName.h>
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
 * <p>The standard sections of the base template to keep in the note. Specify
 * exactly one of <code>allSections</code> or <code>sectionNames</code>. Neither
 * member has a default. If you omit <code>baseSectionsToInclude</code>, the note
 * contains only the sections that <code>templateInstructions</code>
 * define.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connecthealth-2025-01-29/BaseSectionSelection">AWS
 * API Reference</a></p>
 */
class BaseSectionSelection {
 public:
  AWS_CONNECTHEALTH_API BaseSectionSelection() = default;
  AWS_CONNECTHEALTH_API BaseSectionSelection(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API BaseSectionSelection& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies that the note keeps every standard section of the base
   * template.</p>
   */
  inline const AllBaseSections& GetAllSections() const { return m_allSections; }
  inline bool AllSectionsHasBeenSet() const { return m_allSectionsHasBeenSet; }
  template <typename AllSectionsT = AllBaseSections>
  void SetAllSections(AllSectionsT&& value) {
    m_allSectionsHasBeenSet = true;
    m_allSections = std::forward<AllSectionsT>(value);
  }
  template <typename AllSectionsT = AllBaseSections>
  BaseSectionSelection& WithAllSections(AllSectionsT&& value) {
    SetAllSections(std::forward<AllSectionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The standard sections of the base template to keep in the note. The note
   * leaves out the standard sections that you don't list. Specify 1 to 50 names,
   * with no duplicates. Names are case sensitive.</p> <p>Each name must be a
   * standard section of <code>HISTORY_AND_PHYSICAL</code>:
   * <code>CHIEF_COMPLAINT</code>, <code>HISTORY_OF_PRESENT_ILLNESS</code>,
   * <code>REVIEW_OF_SYSTEMS</code>, <code>PAST_MEDICAL_HISTORY</code>,
   * <code>PAST_FAMILY_HISTORY</code>, <code>PAST_SOCIAL_HISTORY</code>,
   * <code>PHYSICAL_EXAMINATION</code>, <code>DIAGNOSTIC_TESTING</code>,
   * <code>ASSESSMENT</code>, or <code>PLAN</code>.</p>
   */
  inline const Aws::Vector<BaseSectionName>& GetSectionNames() const { return m_sectionNames; }
  inline bool SectionNamesHasBeenSet() const { return m_sectionNamesHasBeenSet; }
  template <typename SectionNamesT = Aws::Vector<BaseSectionName>>
  void SetSectionNames(SectionNamesT&& value) {
    m_sectionNamesHasBeenSet = true;
    m_sectionNames = std::forward<SectionNamesT>(value);
  }
  template <typename SectionNamesT = Aws::Vector<BaseSectionName>>
  BaseSectionSelection& WithSectionNames(SectionNamesT&& value) {
    SetSectionNames(std::forward<SectionNamesT>(value));
    return *this;
  }
  inline BaseSectionSelection& AddSectionNames(BaseSectionName value) {
    m_sectionNamesHasBeenSet = true;
    m_sectionNames.push_back(value);
    return *this;
  }
  ///@}
 private:
  AllBaseSections m_allSections;

  Aws::Vector<BaseSectionName> m_sectionNames;
  bool m_allSectionsHasBeenSet = false;
  bool m_sectionNamesHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
