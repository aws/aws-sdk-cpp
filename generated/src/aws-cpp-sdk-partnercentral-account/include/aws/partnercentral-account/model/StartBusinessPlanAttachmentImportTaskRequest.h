/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class StartBusinessPlanAttachmentImportTaskRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API StartBusinessPlanAttachmentImportTaskRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "StartBusinessPlanAttachmentImportTask"; }

  AWS_PARTNERCENTRALACCOUNT_API Aws::String SerializePayload() const override;

  AWS_PARTNERCENTRALACCOUNT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The catalog of the business plan. Use one of the following values:</p> <ul>
   * <li> <p> <code>AWS</code> - For production.</p> </li> <li> <p>
   * <code>Sandbox</code> - For testing.</p> </li> </ul>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  StartBusinessPlanAttachmentImportTaskRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The business plan. Specify one of the following:</p> <ul> <li> <p>The plan
   * ID, for example <code>bp-a1b2c3d4e5f6g</code>.</p> </li> <li> <p>The plan's
   * Amazon Resource Name (ARN). Its catalog must match <code>Catalog</code>.</p>
   * </li> </ul>
   */
  inline const Aws::String& GetPlanIdentifier() const { return m_planIdentifier; }
  inline bool PlanIdentifierHasBeenSet() const { return m_planIdentifierHasBeenSet; }
  template <typename PlanIdentifierT = Aws::String>
  void SetPlanIdentifier(PlanIdentifierT&& value) {
    m_planIdentifierHasBeenSet = true;
    m_planIdentifier = std::forward<PlanIdentifierT>(value);
  }
  template <typename PlanIdentifierT = Aws::String>
  StartBusinessPlanAttachmentImportTaskRequest& WithPlanIdentifier(PlanIdentifierT&& value) {
    SetPlanIdentifier(std::forward<PlanIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The HTTPS URL of the file to attach. AWS Partner Central must be able to
   * download the file from this URL without credentials, for example from a
   * presigned Amazon S3 URL. Responses don't include this value.</p> <p>The file
   * must be a PDF, Word (.docx), Excel (.xlsx), PowerPoint (.pptx), PNG, JPEG, or
   * CSV file, and it can be up to 25 MB. The file's content, not its extension,
   * determines its type. The file name of the attachment is the last segment of the
   * URL path.</p>
   */
  inline const Aws::String& GetFileUrl() const { return m_fileUrl; }
  inline bool FileUrlHasBeenSet() const { return m_fileUrlHasBeenSet; }
  template <typename FileUrlT = Aws::String>
  void SetFileUrl(FileUrlT&& value) {
    m_fileUrlHasBeenSet = true;
    m_fileUrl = std::forward<FileUrlT>(value);
  }
  template <typename FileUrlT = Aws::String>
  StartBusinessPlanAttachmentImportTaskRequest& WithFileUrl(FileUrlT&& value) {
    SetFileUrl(std::forward<FileUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the business plan item that the attachment relates to. If you don't
   * provide it, the attachment relates to the whole plan.</p>
   */
  inline const Aws::String& GetPlanItemId() const { return m_planItemId; }
  inline bool PlanItemIdHasBeenSet() const { return m_planItemIdHasBeenSet; }
  template <typename PlanItemIdT = Aws::String>
  void SetPlanItemId(PlanItemIdT&& value) {
    m_planItemIdHasBeenSet = true;
    m_planItemId = std::forward<PlanItemIdT>(value);
  }
  template <typename PlanItemIdT = Aws::String>
  StartBusinessPlanAttachmentImportTaskRequest& WithPlanItemId(PlanItemIdT&& value) {
    SetPlanItemId(std::forward<PlanItemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If you retry a request with the same
   * token and the same parameters, the operation doesn't make the change again and
   * returns the result of the first request. If you use the same token with
   * different parameters, the operation returns a <code>ConflictException</code>. If
   * you use an AWS SDK and don't provide a token, the SDK generates one.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  StartBusinessPlanAttachmentImportTaskRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_planIdentifier;

  Aws::String m_fileUrl;

  Aws::String m_planItemId;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_catalogHasBeenSet = false;
  bool m_planIdentifierHasBeenSet = false;
  bool m_fileUrlHasBeenSet = false;
  bool m_planItemIdHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
