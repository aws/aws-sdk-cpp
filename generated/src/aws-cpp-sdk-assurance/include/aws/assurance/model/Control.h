/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ControlType.h>
#include <aws/assurance/model/ReleaseStatus.h>
#include <aws/assurance/model/Requirement.h>
#include <aws/assurance/model/WorkflowType.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>A leaf control within a framework version, with its full attributes including
 * its requirements. To retrieve the attributes of the control group it belongs to,
 * use <code>GetControlGroup</code>. To retrieve the other controls in that group,
 * use <code>ListControls</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/Control">AWS
 * API Reference</a></p>
 */
class Control {
 public:
  AWS_ASSURANCE_API Control() = default;
  AWS_ASSURANCE_API Control(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API Control& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The type of the control.</p>
   */
  inline ControlType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(ControlType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline Control& WithType(ControlType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the compliance framework.</p>
   */
  inline const Aws::String& GetFramework() const { return m_framework; }
  inline bool FrameworkHasBeenSet() const { return m_frameworkHasBeenSet; }
  template <typename FrameworkT = Aws::String>
  void SetFramework(FrameworkT&& value) {
    m_frameworkHasBeenSet = true;
    m_framework = std::forward<FrameworkT>(value);
  }
  template <typename FrameworkT = Aws::String>
  Control& WithFramework(FrameworkT&& value) {
    SetFramework(std::forward<FrameworkT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control identifier. Optional. If omitted, the operation applies to the
   * full framework.</p>
   */
  inline const Aws::String& GetControlId() const { return m_controlId; }
  inline bool ControlIdHasBeenSet() const { return m_controlIdHasBeenSet; }
  template <typename ControlIdT = Aws::String>
  void SetControlId(ControlIdT&& value) {
    m_controlIdHasBeenSet = true;
    m_controlId = std::forward<ControlIdT>(value);
  }
  template <typename ControlIdT = Aws::String>
  Control& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the compliance framework.</p>
   */
  inline const Aws::String& GetFrameworkVersion() const { return m_frameworkVersion; }
  inline bool FrameworkVersionHasBeenSet() const { return m_frameworkVersionHasBeenSet; }
  template <typename FrameworkVersionT = Aws::String>
  void SetFrameworkVersion(FrameworkVersionT&& value) {
    m_frameworkVersionHasBeenSet = true;
    m_frameworkVersion = std::forward<FrameworkVersionT>(value);
  }
  template <typename FrameworkVersionT = Aws::String>
  Control& WithFrameworkVersion(FrameworkVersionT&& value) {
    SetFrameworkVersion(std::forward<FrameworkVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The parent group ID (for example, "A.2" for control "A.2.2").</p>
   */
  inline const Aws::String& GetGroupId() const { return m_groupId; }
  inline bool GroupIdHasBeenSet() const { return m_groupIdHasBeenSet; }
  template <typename GroupIdT = Aws::String>
  void SetGroupId(GroupIdT&& value) {
    m_groupIdHasBeenSet = true;
    m_groupId = std::forward<GroupIdT>(value);
  }
  template <typename GroupIdT = Aws::String>
  Control& WithGroupId(GroupIdT&& value) {
    SetGroupId(std::forward<GroupIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The human-readable title of the control.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  Control& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the control.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  Control& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The individual checks an assessment scores for this control. Absent when the
   * control has none.</p>
   */
  inline const Aws::Vector<Requirement>& GetRequirements() const { return m_requirements; }
  inline bool RequirementsHasBeenSet() const { return m_requirementsHasBeenSet; }
  template <typename RequirementsT = Aws::Vector<Requirement>>
  void SetRequirements(RequirementsT&& value) {
    m_requirementsHasBeenSet = true;
    m_requirements = std::forward<RequirementsT>(value);
  }
  template <typename RequirementsT = Aws::Vector<Requirement>>
  Control& WithRequirements(RequirementsT&& value) {
    SetRequirements(std::forward<RequirementsT>(value));
    return *this;
  }
  template <typename RequirementsT = Requirement>
  Control& AddRequirements(RequirementsT&& value) {
    m_requirementsHasBeenSet = true;
    m_requirements.emplace_back(std::forward<RequirementsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The technical control intents classify how an assessment evaluates this leaf
   * control. Leaf controls only.</p>
   */
  inline const Aws::Vector<Aws::String>& GetControlIntents() const { return m_controlIntents; }
  inline bool ControlIntentsHasBeenSet() const { return m_controlIntentsHasBeenSet; }
  template <typename ControlIntentsT = Aws::Vector<Aws::String>>
  void SetControlIntents(ControlIntentsT&& value) {
    m_controlIntentsHasBeenSet = true;
    m_controlIntents = std::forward<ControlIntentsT>(value);
  }
  template <typename ControlIntentsT = Aws::Vector<Aws::String>>
  Control& WithControlIntents(ControlIntentsT&& value) {
    SetControlIntents(std::forward<ControlIntentsT>(value));
    return *this;
  }
  template <typename ControlIntentsT = Aws::String>
  Control& AddControlIntents(ControlIntentsT&& value) {
    m_controlIntentsHasBeenSet = true;
    m_controlIntents.emplace_back(std::forward<ControlIntentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How AWS Assurance evaluates the control. Applies only to leaf controls. Valid
   * values:</p> <ul> <li> <p> <code>automated-scan</code> – Evaluates the
   * configuration of your AWS resources.</p> </li> <li> <p> <code>document</code> –
   * Evaluates the evidence documents that you provide.</p> </li> <li> <p>
   * <code>hybrid</code> – Evaluates both resource configuration and evidence
   * documents.</p> </li> </ul>
   */
  inline WorkflowType GetWorkflowType() const { return m_workflowType; }
  inline bool WorkflowTypeHasBeenSet() const { return m_workflowTypeHasBeenSet; }
  inline void SetWorkflowType(WorkflowType value) {
    m_workflowTypeHasBeenSet = true;
    m_workflowType = value;
  }
  inline Control& WithWorkflowType(WorkflowType value) {
    SetWorkflowType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The lifecycle status of the control.</p>
   */
  inline ReleaseStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ReleaseStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline Control& WithStatus(ReleaseStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when you created the control. The response includes it only for
   * controls in custom frameworks.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  Control& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the control was last modified. Returned for controls in custom
   * frameworks only.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  Control& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  ControlType m_type{ControlType::NOT_SET};

  Aws::String m_framework;

  Aws::String m_controlId;

  Aws::String m_frameworkVersion;

  Aws::String m_groupId;

  Aws::String m_title;

  Aws::String m_description;

  Aws::Vector<Requirement> m_requirements;

  Aws::Vector<Aws::String> m_controlIntents;

  WorkflowType m_workflowType{WorkflowType::NOT_SET};

  ReleaseStatus m_status{ReleaseStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_typeHasBeenSet = false;
  bool m_frameworkHasBeenSet = false;
  bool m_controlIdHasBeenSet = false;
  bool m_frameworkVersionHasBeenSet = false;
  bool m_groupIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_requirementsHasBeenSet = false;
  bool m_controlIntentsHasBeenSet = false;
  bool m_workflowTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
