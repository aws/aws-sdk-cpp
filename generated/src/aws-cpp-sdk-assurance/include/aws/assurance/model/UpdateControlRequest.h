/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/Requirement.h>
#include <aws/assurance/model/WorkflowType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class UpdateControlRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API UpdateControlRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateControl"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  UpdateControlRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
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
  UpdateControlRequest& WithFramework(FrameworkT&& value) {
    SetFramework(std::forward<FrameworkT>(value));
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
  UpdateControlRequest& WithFrameworkVersion(FrameworkVersionT&& value) {
    SetFrameworkVersion(std::forward<FrameworkVersionT>(value));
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
  UpdateControlRequest& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the parent control group.</p>
   */
  inline const Aws::String& GetParentControlId() const { return m_parentControlId; }
  inline bool ParentControlIdHasBeenSet() const { return m_parentControlIdHasBeenSet; }
  template <typename ParentControlIdT = Aws::String>
  void SetParentControlId(ParentControlIdT&& value) {
    m_parentControlIdHasBeenSet = true;
    m_parentControlId = std::forward<ParentControlIdT>(value);
  }
  template <typename ParentControlIdT = Aws::String>
  UpdateControlRequest& WithParentControlId(ParentControlIdT&& value) {
    SetParentControlId(std::forward<ParentControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new display name for the control. Omit to leave it unchanged.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  UpdateControlRequest& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description for the control. Omit to leave it unchanged.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateControlRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The replacement set of requirements. Supplying this replaces the control's
   * existing requirements in full; omit to leave them unchanged.</p>
   */
  inline const Aws::Vector<Requirement>& GetRequirements() const { return m_requirements; }
  inline bool RequirementsHasBeenSet() const { return m_requirementsHasBeenSet; }
  template <typename RequirementsT = Aws::Vector<Requirement>>
  void SetRequirements(RequirementsT&& value) {
    m_requirementsHasBeenSet = true;
    m_requirements = std::forward<RequirementsT>(value);
  }
  template <typename RequirementsT = Aws::Vector<Requirement>>
  UpdateControlRequest& WithRequirements(RequirementsT&& value) {
    SetRequirements(std::forward<RequirementsT>(value));
    return *this;
  }
  template <typename RequirementsT = Requirement>
  UpdateControlRequest& AddRequirements(RequirementsT&& value) {
    m_requirementsHasBeenSet = true;
    m_requirements.emplace_back(std::forward<RequirementsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ordering key that determines the display sequence within the
   * framework.</p>
   */
  inline int GetDisplayOrder() const { return m_displayOrder; }
  inline bool DisplayOrderHasBeenSet() const { return m_displayOrderHasBeenSet; }
  inline void SetDisplayOrder(int value) {
    m_displayOrderHasBeenSet = true;
    m_displayOrder = value;
  }
  inline UpdateControlRequest& WithDisplayOrder(int value) {
    SetDisplayOrder(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The technical control intents that classify how an assessment evaluates this
   * leaf control. Supplying at least one intent makes the control eligible for
   * automated scanning. Leaf controls only.</p>
   */
  inline const Aws::Vector<Aws::String>& GetControlIntents() const { return m_controlIntents; }
  inline bool ControlIntentsHasBeenSet() const { return m_controlIntentsHasBeenSet; }
  template <typename ControlIntentsT = Aws::Vector<Aws::String>>
  void SetControlIntents(ControlIntentsT&& value) {
    m_controlIntentsHasBeenSet = true;
    m_controlIntents = std::forward<ControlIntentsT>(value);
  }
  template <typename ControlIntentsT = Aws::Vector<Aws::String>>
  UpdateControlRequest& WithControlIntents(ControlIntentsT&& value) {
    SetControlIntents(std::forward<ControlIntentsT>(value));
    return *this;
  }
  template <typename ControlIntentsT = Aws::String>
  UpdateControlRequest& AddControlIntents(ControlIntentsT&& value) {
    m_controlIntentsHasBeenSet = true;
    m_controlIntents.emplace_back(std::forward<ControlIntentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional evaluation workflow type. When omitted and controlIntents are
   * present, the service defaults this to automated-scan. Leaf controls only.</p>
   */
  inline WorkflowType GetWorkflowType() const { return m_workflowType; }
  inline bool WorkflowTypeHasBeenSet() const { return m_workflowTypeHasBeenSet; }
  inline void SetWorkflowType(WorkflowType value) {
    m_workflowTypeHasBeenSet = true;
    m_workflowType = value;
  }
  inline UpdateControlRequest& WithWorkflowType(WorkflowType value) {
    SetWorkflowType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_framework;

  Aws::String m_frameworkVersion;

  Aws::String m_controlId;

  Aws::String m_parentControlId;

  Aws::String m_title;

  Aws::String m_description;

  Aws::Vector<Requirement> m_requirements;

  int m_displayOrder{0};

  Aws::Vector<Aws::String> m_controlIntents;

  WorkflowType m_workflowType{WorkflowType::NOT_SET};
  bool m_environmentArnHasBeenSet = false;
  bool m_frameworkHasBeenSet = false;
  bool m_frameworkVersionHasBeenSet = false;
  bool m_controlIdHasBeenSet = false;
  bool m_parentControlIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_requirementsHasBeenSet = false;
  bool m_displayOrderHasBeenSet = false;
  bool m_controlIntentsHasBeenSet = false;
  bool m_workflowTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
