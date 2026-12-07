/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/AttachmentSource.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {

/**
 * <p>Contains summary information about an attachment in a business plan. When you
 * list attachments, each summary includes the ID, ARN, and catalog of the business
 * plan. When you delete an attachment, the summary omits them.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/AttachmentSummary">AWS
 * API Reference</a></p>
 */
class AttachmentSummary {
 public:
  AWS_PARTNERCENTRALACCOUNT_API AttachmentSummary() = default;
  AWS_PARTNERCENTRALACCOUNT_API AttachmentSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API AttachmentSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the business plan that contains the attachment.</p>
   */
  inline const Aws::String& GetPlanId() const { return m_planId; }
  inline bool PlanIdHasBeenSet() const { return m_planIdHasBeenSet; }
  template <typename PlanIdT = Aws::String>
  void SetPlanId(PlanIdT&& value) {
    m_planIdHasBeenSet = true;
    m_planId = std::forward<PlanIdT>(value);
  }
  template <typename PlanIdT = Aws::String>
  AttachmentSummary& WithPlanId(PlanIdT&& value) {
    SetPlanId(std::forward<PlanIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the business plan that contains the
   * attachment.</p>
   */
  inline const Aws::String& GetPlanArn() const { return m_planArn; }
  inline bool PlanArnHasBeenSet() const { return m_planArnHasBeenSet; }
  template <typename PlanArnT = Aws::String>
  void SetPlanArn(PlanArnT&& value) {
    m_planArnHasBeenSet = true;
    m_planArn = std::forward<PlanArnT>(value);
  }
  template <typename PlanArnT = Aws::String>
  AttachmentSummary& WithPlanArn(PlanArnT&& value) {
    SetPlanArn(std::forward<PlanArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The catalog of the business plan: <code>AWS</code> for production or
   * <code>Sandbox</code> for testing.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  AttachmentSummary& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The file name of the attachment, which identifies it in the plan.</p>
   */
  inline const Aws::String& GetFileName() const { return m_fileName; }
  inline bool FileNameHasBeenSet() const { return m_fileNameHasBeenSet; }
  template <typename FileNameT = Aws::String>
  void SetFileName(FileNameT&& value) {
    m_fileNameHasBeenSet = true;
    m_fileName = std::forward<FileNameT>(value);
  }
  template <typename FileNameT = Aws::String>
  AttachmentSummary& WithFileName(FileNameT&& value) {
    SetFileName(std::forward<FileNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates who added the attachment: you (<code>PARTNER</code>) or AWS
   * (<code>AWS</code>).</p>
   */
  inline AttachmentSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(AttachmentSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline AttachmentSummary& WithSource(AttachmentSource value) {
    SetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the business plan item that the attachment relates to. The response
   * doesn't include this field if the attachment relates to the whole plan.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  AttachmentSummary& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the file, in bytes.</p>
   */
  inline long long GetSizeBytes() const { return m_sizeBytes; }
  inline bool SizeBytesHasBeenSet() const { return m_sizeBytesHasBeenSet; }
  inline void SetSizeBytes(long long value) {
    m_sizeBytesHasBeenSet = true;
    m_sizeBytes = value;
  }
  inline AttachmentSummary& WithSizeBytes(long long value) {
    SetSizeBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The media type of the file, detected when the file was scanned.</p>
   */
  inline const Aws::String& GetContentType() const { return m_contentType; }
  inline bool ContentTypeHasBeenSet() const { return m_contentTypeHasBeenSet; }
  template <typename ContentTypeT = Aws::String>
  void SetContentType(ContentTypeT&& value) {
    m_contentTypeHasBeenSet = true;
    m_contentType = std::forward<ContentTypeT>(value);
  }
  template <typename ContentTypeT = Aws::String>
  AttachmentSummary& WithContentType(ContentTypeT&& value) {
    SetContentType(std::forward<ContentTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the attachment was added or last replaced, in ISO 8601
   * format (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AttachmentSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_planId;

  Aws::String m_planArn;

  Aws::String m_catalog;

  Aws::String m_fileName;

  AttachmentSource m_source{AttachmentSource::NOT_SET};

  Aws::String m_planItemId;

  long long m_sizeBytes{0};

  Aws::String m_contentType;

  Aws::Utils::DateTime m_createdAt{};
  bool m_planIdHasBeenSet = false;
  bool m_planArnHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_fileNameHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_sizeBytesHasBeenSet = false;
  bool m_contentTypeHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
