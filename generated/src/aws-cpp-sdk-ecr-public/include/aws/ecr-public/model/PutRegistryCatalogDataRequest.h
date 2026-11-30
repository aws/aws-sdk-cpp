/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Array.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/ecr-public/ECRPublicRequest.h>
#include <aws/ecr-public/ECRPublic_EXPORTS.h>

#include <utility>

namespace Aws {
namespace ECRPublic {
namespace Model {

/**
 */
class PutRegistryCatalogDataRequest : public ECRPublicRequest {
 public:
  AWS_ECRPUBLIC_API PutRegistryCatalogDataRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutRegistryCatalogData"; }

  AWS_ECRPUBLIC_API Aws::String SerializePayload() const override;

  AWS_ECRPUBLIC_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The display name for a public registry. The display name is shown as the
   * repository author in the Amazon ECR Public Gallery.</p>  <p>The registry
   * display name is only publicly visible in the Amazon ECR Public Gallery for
   * verified accounts.</p>
   */
  inline const Aws::String& GetDisplayName() const { return m_displayName; }
  inline bool DisplayNameHasBeenSet() const { return m_displayNameHasBeenSet; }
  template <typename DisplayNameT = Aws::String>
  void SetDisplayName(DisplayNameT&& value) {
    m_displayNameHasBeenSet = true;
    m_displayName = std::forward<DisplayNameT>(value);
  }
  template <typename DisplayNameT = Aws::String>
  PutRegistryCatalogDataRequest& WithDisplayName(DisplayNameT&& value) {
    SetDisplayName(std::forward<DisplayNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the public registry. This description is shown in the Amazon
   * ECR Public Gallery.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  PutRegistryCatalogDataRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The base64-encoded logo image for the public registry. This logo is shown in
   * the Amazon ECR Public Gallery.</p>
   */
  inline const Aws::Utils::ByteBuffer& GetLogoImageBlob() const { return m_logoImageBlob; }
  inline bool LogoImageBlobHasBeenSet() const { return m_logoImageBlobHasBeenSet; }
  template <typename LogoImageBlobT = Aws::Utils::ByteBuffer>
  void SetLogoImageBlob(LogoImageBlobT&& value) {
    m_logoImageBlobHasBeenSet = true;
    m_logoImageBlob = std::forward<LogoImageBlobT>(value);
  }
  template <typename LogoImageBlobT = Aws::Utils::ByteBuffer>
  PutRegistryCatalogDataRequest& WithLogoImageBlob(LogoImageBlobT&& value) {
    SetLogoImageBlob(std::forward<LogoImageBlobT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_displayName;

  Aws::String m_description;

  Aws::Utils::ByteBuffer m_logoImageBlob{};
  bool m_displayNameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_logoImageBlobHasBeenSet = false;
};

}  // namespace Model
}  // namespace ECRPublic
}  // namespace Aws
