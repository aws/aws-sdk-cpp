/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ControlType.h>
#include <aws/assurance/model/ReleaseStatus.h>
#include <aws/assurance/model/WorkflowType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>A summary of a leaf control returned by <code>ListControls</code>, including
 * identity and display attributes. To retrieve requirements and control intents,
 * use <code>GetControl</code> or <code>BatchGetControl</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ControlSummary">AWS
 * API Reference</a></p>
 */
class ControlSummary {
 public:
  AWS_ASSURANCE_API ControlSummary() = default;
  AWS_ASSURANCE_API ControlSummary(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ControlSummary& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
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
  inline ControlSummary& WithType(ControlType value) {
    SetType(value);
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
  ControlSummary& WithControlId(ControlIdT&& value) {
    SetControlId(std::forward<ControlIdT>(value));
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
  ControlSummary& WithTitle(TitleT&& value) {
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
  ControlSummary& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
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
  inline ControlSummary& WithWorkflowType(WorkflowType value) {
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
  inline ControlSummary& WithStatus(ReleaseStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  ControlType m_type{ControlType::NOT_SET};

  Aws::String m_controlId;

  Aws::String m_title;

  Aws::String m_description;

  WorkflowType m_workflowType{WorkflowType::NOT_SET};

  ReleaseStatus m_status{ReleaseStatus::NOT_SET};
  bool m_typeHasBeenSet = false;
  bool m_controlIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_workflowTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
