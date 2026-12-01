/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/StatusOverrideType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 * <p>Input for <code>PutControlStatusOverride</code>.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PutControlStatusOverrideInput">AWS
 * API Reference</a></p>
 */
class PutControlStatusOverrideRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API PutControlStatusOverrideRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutControlStatusOverride"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  PutControlStatusOverrideRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the project.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  inline bool ProjectHasBeenSet() const { return m_projectHasBeenSet; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  PutControlStatusOverrideRequest& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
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
  PutControlStatusOverrideRequest& WithFramework(FrameworkT&& value) {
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
  PutControlStatusOverrideRequest& WithFrameworkVersion(FrameworkVersionT&& value) {
    SetFrameworkVersion(std::forward<FrameworkVersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the control. The control must exist in the framework
   * version.</p>
   */
  inline const Aws::String& GetControlId() const { return m_controlId; }
  inline bool ControlIdHasBeenSet() const { return m_controlIdHasBeenSet; }
  template <typename ControlIdT = Aws::String>
  void SetControlId(ControlIdT&& value) {
    m_controlIdHasBeenSet = true;
    m_controlId = std::forward<ControlIdT>(value);
  }
  template <typename ControlIdT = Aws::String>
  PutControlStatusOverrideRequest& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of a requirement of the control. Specify it to declare or
   * remove a decision on that requirement only. Omit it to apply the decision to the
   * whole control. If the requirement doesn't belong to the control, AWS Assurance
   * returns a <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetRequirementId() const { return m_requirementId; }
  inline bool RequirementIdHasBeenSet() const { return m_requirementIdHasBeenSet; }
  template <typename RequirementIdT = Aws::String>
  void SetRequirementId(RequirementIdT&& value) {
    m_requirementIdHasBeenSet = true;
    m_requirementId = std::forward<RequirementIdT>(value);
  }
  template <typename RequirementIdT = Aws::String>
  PutControlStatusOverrideRequest& WithRequirementId(RequirementIdT&& value) {
    SetRequirementId(std::forward<RequirementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The decision to declare. Specify one of the following values:</p> <ul> <li>
   * <p> <code>NOT_APPLICABLE</code> – Excludes the control or requirement from the
   * project's outcome. Requires a <code>justification</code>. If a decision already
   * exists, the new justification replaces it, and AWS Assurance updates
   * <code>declaredBy</code> and <code>declaredAt</code>.</p> </li> <li> <p>
   * <code>NONE</code> – Removes the current decision on the specified control or
   * requirement. If you remove the decision on a control, the decisions on its
   * individual requirements stay in place. A requirement stays not applicable while
   * its control is not applicable.</p> </li> </ul>
   */
  inline StatusOverrideType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(StatusOverrideType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline PutControlStatusOverrideRequest& WithType(StatusOverrideType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the control or requirement doesn't apply to the project. AWS
   * Assurance keeps it as evidence for the decision. Required when <code>type</code>
   * is <code>NOT_APPLICABLE</code>, and must contain 1–1,024 characters that aren't
   * all whitespace. Omit it when <code>type</code> is <code>NONE</code>.</p>
   */
  inline const Aws::String& GetJustification() const { return m_justification; }
  inline bool JustificationHasBeenSet() const { return m_justificationHasBeenSet; }
  template <typename JustificationT = Aws::String>
  void SetJustification(JustificationT&& value) {
    m_justificationHasBeenSet = true;
    m_justification = std::forward<JustificationT>(value);
  }
  template <typename JustificationT = Aws::String>
  PutControlStatusOverrideRequest& WithJustification(JustificationT&& value) {
    SetJustification(std::forward<JustificationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_project;

  Aws::String m_framework;

  Aws::String m_frameworkVersion;

  Aws::String m_controlId;

  Aws::String m_requirementId;

  StatusOverrideType m_type{StatusOverrideType::NOT_SET};

  Aws::String m_justification;
  bool m_environmentArnHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_frameworkHasBeenSet = false;
  bool m_frameworkVersionHasBeenSet = false;
  bool m_controlIdHasBeenSet = false;
  bool m_requirementIdHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_justificationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
