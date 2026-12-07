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
class DeleteBusinessPlanAttachmentRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API DeleteBusinessPlanAttachmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteBusinessPlanAttachment"; }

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
  DeleteBusinessPlanAttachmentRequest& WithCatalog(CatalogT&& value) {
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
  DeleteBusinessPlanAttachmentRequest& WithPlanIdentifier(PlanIdentifierT&& value) {
    SetPlanIdentifier(std::forward<PlanIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The file name of the attachment to delete. To find it, call
   * <code>ListBusinessPlanAttachments</code> or
   * <code>GetBusinessPlanAttachmentImportTask</code>.</p>
   */
  inline const Aws::String& GetFileName() const { return m_fileName; }
  inline bool FileNameHasBeenSet() const { return m_fileNameHasBeenSet; }
  template <typename FileNameT = Aws::String>
  void SetFileName(FileNameT&& value) {
    m_fileNameHasBeenSet = true;
    m_fileName = std::forward<FileNameT>(value);
  }
  template <typename FileNameT = Aws::String>
  DeleteBusinessPlanAttachmentRequest& WithFileName(FileNameT&& value) {
    SetFileName(std::forward<FileNameT>(value));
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
  DeleteBusinessPlanAttachmentRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  Aws::String m_planIdentifier;

  Aws::String m_fileName;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_catalogHasBeenSet = false;
  bool m_planIdentifierHasBeenSet = false;
  bool m_fileNameHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
