/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ControlReference.h>
#include <aws/assurance/model/EvidencePurpose.h>
#include <aws/assurance/model/LinkMode.h>
#include <aws/core/utils/Array.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 * <p>Input for <code>PutEvidence</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/PutEvidenceInput">AWS
 * API Reference</a></p>
 */
class PutEvidenceRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API PutEvidenceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutEvidence"; }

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
  PutEvidenceRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The file content. Required for a direct upload. You can't specify both
   * <code>content</code> and <code>reference</code>.</p>
   */
  inline const Aws::Utils::CryptoBuffer& GetContent() const { return m_content; }
  inline bool ContentHasBeenSet() const { return m_contentHasBeenSet; }
  template <typename ContentT = Aws::Utils::CryptoBuffer>
  void SetContent(ContentT&& value) {
    m_contentHasBeenSet = true;
    m_content = std::forward<ContentT>(value);
  }
  template <typename ContentT = Aws::Utils::CryptoBuffer>
  PutEvidenceRequest& WithContent(ContentT&& value) {
    SetContent(std::forward<ContentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The title of the evidence. When you create new evidence, AWS Assurance
   * derives the evidence ID from the title, in the form
   * <code>assurance://{sanitized-title}</code>.</p> <p>Required when you specify
   * <code>content</code>. Optional when you specify <code>reference</code>. If you
   * omit it, AWS Assurance uses the name of the referenced document.</p>
   */
  inline const Aws::String& GetTitle() const { return m_title; }
  inline bool TitleHasBeenSet() const { return m_titleHasBeenSet; }
  template <typename TitleT = Aws::String>
  void SetTitle(TitleT&& value) {
    m_titleHasBeenSet = true;
    m_title = std::forward<TitleT>(value);
  }
  template <typename TitleT = Aws::String>
  PutEvidenceRequest& WithTitle(TitleT&& value) {
    SetTitle(std::forward<TitleT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The optional description of the evidence.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  PutEvidenceRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of existing evidence. Specify it to add a new version of that
   * evidence. Omit it to create new evidence.</p>
   */
  inline const Aws::String& GetEvidenceId() const { return m_evidenceId; }
  inline bool EvidenceIdHasBeenSet() const { return m_evidenceIdHasBeenSet; }
  template <typename EvidenceIdT = Aws::String>
  void SetEvidenceId(EvidenceIdT&& value) {
    m_evidenceIdHasBeenSet = true;
    m_evidenceId = std::forward<EvidenceIdT>(value);
  }
  template <typename EvidenceIdT = Aws::String>
  PutEvidenceRequest& WithEvidenceId(EvidenceIdT&& value) {
    SetEvidenceId(std::forward<EvidenceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The declared Multipurpose Internet Mail Extensions (MIME) type of the file,
   * for example <code>application/pdf</code>. AWS Assurance checks the declared type
   * against the actual file content. For the list of registered types, see <a
   * href="https://www.iana.org/assignments/media-types/media-types.xhtml">Media
   * Types</a> on the IANA website.</p>
   */
  inline const Aws::String& GetContentMIMEType() const { return m_contentMIMEType; }
  inline bool ContentMIMETypeHasBeenSet() const { return m_contentMIMETypeHasBeenSet; }
  template <typename ContentMIMETypeT = Aws::String>
  void SetContentMIMEType(ContentMIMETypeT&& value) {
    m_contentMIMETypeHasBeenSet = true;
    m_contentMIMEType = std::forward<ContentMIMETypeT>(value);
  }
  template <typename ContentMIMETypeT = Aws::String>
  PutEvidenceRequest& WithContentMIMEType(ContentMIMETypeT&& value) {
    SetContentMIMEType(std::forward<ContentMIMETypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Project scope for the evidence.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  inline bool ProjectHasBeenSet() const { return m_projectHasBeenSet; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  PutEvidenceRequest& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A link to the document. You can't specify both <code>reference</code> and
   * <code>content</code>. Supported formats:</p> <ul> <li> <p>For a file in GitHub,
   * a link in the form https://github.com/{owner}/{repo}/blob/{ref}/{path}.</p>
   * </li> <li> <p>For a document in SharePoint, any link to the document in the form
   * https://{tenant}.sharepoint.com/{path}, including a sharing link.</p> </li> <li>
   * <p>For an object in Amazon S3, a URI in the form s3://{bucket}/{key}. The bucket
   * must be the evidence bucket configured for the environment.</p> </li> </ul>
   */
  inline const Aws::String& GetReference() const { return m_reference; }
  inline bool ReferenceHasBeenSet() const { return m_referenceHasBeenSet; }
  template <typename ReferenceT = Aws::String>
  void SetReference(ReferenceT&& value) {
    m_referenceHasBeenSet = true;
    m_reference = std::forward<ReferenceT>(value);
  }
  template <typename ReferenceT = Aws::String>
  PutEvidenceRequest& WithReference(ReferenceT&& value) {
    SetReference(std::forward<ReferenceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the connection to read <code>reference</code> through, as returned
   * by <code>ListEnvironmentConnections</code>. Each new version of the document
   * uses this connection too.</p> <p>Use this parameter only with
   * <code>reference</code>.</p> <p>If you omit this parameter, the operation uses
   * the single connection that can read the document. If the environment has more
   * than one connection to the same provider, specify this parameter.</p>
   */
  inline const Aws::String& GetConnectionId() const { return m_connectionId; }
  inline bool ConnectionIdHasBeenSet() const { return m_connectionIdHasBeenSet; }
  template <typename ConnectionIdT = Aws::String>
  void SetConnectionId(ConnectionIdT&& value) {
    m_connectionIdHasBeenSet = true;
    m_connectionId = std::forward<ConnectionIdT>(value);
  }
  template <typename ConnectionIdT = Aws::String>
  PutEvidenceRequest& WithConnectionId(ConnectionIdT&& value) {
    SetConnectionId(std::forward<ConnectionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The controls to link the evidence to when you add it. You can specify control
   * links only when <code>purpose</code> is <code>CONTROL_EVIDENCE</code>.</p>
   */
  inline const Aws::Vector<ControlReference>& GetControlReferences() const { return m_controlReferences; }
  inline bool ControlReferencesHasBeenSet() const { return m_controlReferencesHasBeenSet; }
  template <typename ControlReferencesT = Aws::Vector<ControlReference>>
  void SetControlReferences(ControlReferencesT&& value) {
    m_controlReferencesHasBeenSet = true;
    m_controlReferences = std::forward<ControlReferencesT>(value);
  }
  template <typename ControlReferencesT = Aws::Vector<ControlReference>>
  PutEvidenceRequest& WithControlReferences(ControlReferencesT&& value) {
    SetControlReferences(std::forward<ControlReferencesT>(value));
    return *this;
  }
  template <typename ControlReferencesT = ControlReference>
  PutEvidenceRequest& AddControlReferences(ControlReferencesT&& value) {
    m_controlReferencesHasBeenSet = true;
    m_controlReferences.emplace_back(std::forward<ControlReferencesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether AWS Assurance analyzes the evidence and links it to
   * relevant controls. A link shows that the evidence is relevant to a control, not
   * that you meet the control. An assessment determines whether you meet the
   * control. Specify one of the following values:</p> <ul> <li> <p>
   * <code>AUTO</code> – AWS Assurance analyzes the evidence and adds control
   * links.</p> </li> <li> <p> <code>MANUAL</code> – AWS Assurance doesn't analyze
   * the evidence. You add control links yourself.</p> </li> </ul> <p>Automatic
   * linking is available only to some accounts during the preview. If you omit this
   * parameter, the default is <code>AUTO</code> for those accounts and
   * <code>MANUAL</code> for all other accounts. Evidence whose <code>purpose</code>
   * isn't <code>CONTROL_EVIDENCE</code> always has the mode <code>DISABLED</code>,
   * which means that it can't be linked to controls. You can't specify
   * <code>AUTO</code> for that evidence.</p>
   */
  inline LinkMode GetLinkMode() const { return m_linkMode; }
  inline bool LinkModeHasBeenSet() const { return m_linkModeHasBeenSet; }
  inline void SetLinkMode(LinkMode value) {
    m_linkModeHasBeenSet = true;
    m_linkMode = value;
  }
  inline PutEvidenceRequest& WithLinkMode(LinkMode value) {
    SetLinkMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What the evidence is for. Specify one of the following values:</p> <ul> <li>
   * <p> <code>CONTROL_EVIDENCE</code> – Evidence that supports controls.</p> </li>
   * <li> <p> <code>FRAMEWORK_SOURCE</code> – The document that you create a custom
   * framework from. AWS Assurance never links this evidence to controls.</p> </li>
   * </ul> <p>You can't specify <code>SCAN_EVIDENCE</code>. If you omit this
   * parameter, a new version keeps the purpose of the existing evidence, and new
   * evidence uses <code>CONTROL_EVIDENCE</code>. You can't change the purpose in a
   * new version.</p>
   */
  inline EvidencePurpose GetPurpose() const { return m_purpose; }
  inline bool PurposeHasBeenSet() const { return m_purposeHasBeenSet; }
  inline void SetPurpose(EvidencePurpose value) {
    m_purposeHasBeenSet = true;
    m_purpose = value;
  }
  inline PutEvidenceRequest& WithPurpose(EvidencePurpose value) {
    SetPurpose(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::Utils::CryptoBuffer m_content{};

  Aws::String m_title;

  Aws::String m_description;

  Aws::String m_evidenceId;

  Aws::String m_contentMIMEType;

  Aws::String m_project;

  Aws::String m_reference;

  Aws::String m_connectionId;

  Aws::Vector<ControlReference> m_controlReferences;

  LinkMode m_linkMode{LinkMode::NOT_SET};

  EvidencePurpose m_purpose{EvidencePurpose::NOT_SET};
  bool m_environmentArnHasBeenSet = false;
  bool m_contentHasBeenSet = false;
  bool m_titleHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_evidenceIdHasBeenSet = false;
  bool m_contentMIMETypeHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_referenceHasBeenSet = false;
  bool m_connectionIdHasBeenSet = false;
  bool m_controlReferencesHasBeenSet = false;
  bool m_linkModeHasBeenSet = false;
  bool m_purposeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
