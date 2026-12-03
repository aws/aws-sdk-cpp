/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ControlReference.h>
#include <aws/assurance/model/LinkMode.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class UpdateEvidenceRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API UpdateEvidenceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateEvidence"; }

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
  UpdateEvidenceRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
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
  UpdateEvidenceRequest& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unique identifier of the evidence item.</p>
   */
  inline const Aws::String& GetEvidenceId() const { return m_evidenceId; }
  inline bool EvidenceIdHasBeenSet() const { return m_evidenceIdHasBeenSet; }
  template <typename EvidenceIdT = Aws::String>
  void SetEvidenceId(EvidenceIdT&& value) {
    m_evidenceIdHasBeenSet = true;
    m_evidenceId = std::forward<EvidenceIdT>(value);
  }
  template <typename EvidenceIdT = Aws::String>
  UpdateEvidenceRequest& WithEvidenceId(EvidenceIdT&& value) {
    SetEvidenceId(std::forward<EvidenceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional new title.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  UpdateEvidenceRequest& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional new description.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateEvidenceRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control links to add.</p>
   */
  inline const Aws::Vector<ControlReference>& GetAddControlReferenceLinks() const { return m_addControlReferenceLinks; }
  inline bool AddControlReferenceLinksHasBeenSet() const { return m_addControlReferenceLinksHasBeenSet; }
  template <typename AddControlReferenceLinksT = Aws::Vector<ControlReference>>
  void SetAddControlReferenceLinks(AddControlReferenceLinksT&& value) {
    m_addControlReferenceLinksHasBeenSet = true;
    m_addControlReferenceLinks = std::forward<AddControlReferenceLinksT>(value);
  }
  template <typename AddControlReferenceLinksT = Aws::Vector<ControlReference>>
  UpdateEvidenceRequest& WithAddControlReferenceLinks(AddControlReferenceLinksT&& value) {
    SetAddControlReferenceLinks(std::forward<AddControlReferenceLinksT>(value));
    return *this;
  }
  template <typename AddControlReferenceLinksT = ControlReference>
  UpdateEvidenceRequest& AddAddControlReferenceLinks(AddControlReferenceLinksT&& value) {
    m_addControlReferenceLinksHasBeenSet = true;
    m_addControlReferenceLinks.emplace_back(std::forward<AddControlReferenceLinksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The control links to remove. AWS Assurance doesn't suggest removed links
   * again.</p>
   */
  inline const Aws::Vector<ControlReference>& GetRemoveControlReferenceLinks() const { return m_removeControlReferenceLinks; }
  inline bool RemoveControlReferenceLinksHasBeenSet() const { return m_removeControlReferenceLinksHasBeenSet; }
  template <typename RemoveControlReferenceLinksT = Aws::Vector<ControlReference>>
  void SetRemoveControlReferenceLinks(RemoveControlReferenceLinksT&& value) {
    m_removeControlReferenceLinksHasBeenSet = true;
    m_removeControlReferenceLinks = std::forward<RemoveControlReferenceLinksT>(value);
  }
  template <typename RemoveControlReferenceLinksT = Aws::Vector<ControlReference>>
  UpdateEvidenceRequest& WithRemoveControlReferenceLinks(RemoveControlReferenceLinksT&& value) {
    SetRemoveControlReferenceLinks(std::forward<RemoveControlReferenceLinksT>(value));
    return *this;
  }
  template <typename RemoveControlReferenceLinksT = ControlReference>
  UpdateEvidenceRequest& AddRemoveControlReferenceLinks(RemoveControlReferenceLinksT&& value) {
    m_removeControlReferenceLinksHasBeenSet = true;
    m_removeControlReferenceLinks.emplace_back(std::forward<RemoveControlReferenceLinksT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Controls whether AWS Assurance analyzes the latest version of the evidence
   * again and suggests new control links. Specify one of the following values:</p>
   * <ul> <li> <p> <code>AUTO</code> – Starts an analysis. The analysis only adds
   * links. It keeps existing links, and it doesn't suggest links that you
   * removed.</p> </li> <li> <p> <code>MANUAL</code> – Doesn't run an analysis. This
   * is the default if you omit this parameter.</p> </li> </ul> <p>You can't specify
   * <code>DISABLED</code>. If an analysis that started less than 10 minutes ago is
   * still running, AWS Assurance returns a <code>ConflictException</code>. Other
   * changes in the same request might already be applied, so it's safe to retry.</p>
   */
  inline LinkMode GetLinkMode() const { return m_linkMode; }
  inline bool LinkModeHasBeenSet() const { return m_linkModeHasBeenSet; }
  inline void SetLinkMode(LinkMode value) {
    m_linkModeHasBeenSet = true;
    m_linkMode = value;
  }
  inline UpdateEvidenceRequest& WithLinkMode(LinkMode value) {
    SetLinkMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_project;

  Aws::String m_evidenceId;

  Aws::String m_title;

  Aws::String m_description;

  Aws::Vector<ControlReference> m_addControlReferenceLinks;

  Aws::Vector<ControlReference> m_removeControlReferenceLinks;

  LinkMode m_linkMode{LinkMode::NOT_SET};
  bool m_environmentArnHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_evidenceIdHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_addControlReferenceLinksHasBeenSet = false;
  bool m_removeControlReferenceLinksHasBeenSet = false;
  bool m_linkModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
