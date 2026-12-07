/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/AwsEngagement.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class PutBusinessPlanSettingsRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API PutBusinessPlanSettingsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutBusinessPlanSettings"; }

  AWS_PARTNERCENTRALACCOUNT_API Aws::String SerializePayload() const override;

  AWS_PARTNERCENTRALACCOUNT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The catalog to update the settings for. The setting applies only to this
   * catalog. Use one of the following values:</p> <ul> <li> <p> <code>AWS</code> -
   * For production.</p> </li> <li> <p> <code>Sandbox</code> - For testing.</p> </li>
   * </ul>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  PutBusinessPlanSettingsRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether you allow AWS to make changes to your business plans in the
   * catalog. If you don't provide a value, the current value doesn't change.</p>
   */
  inline AwsEngagement GetAllowAwsEngagement() const { return m_allowAwsEngagement; }
  inline bool AllowAwsEngagementHasBeenSet() const { return m_allowAwsEngagementHasBeenSet; }
  inline void SetAllowAwsEngagement(AwsEngagement value) {
    m_allowAwsEngagementHasBeenSet = true;
    m_allowAwsEngagement = value;
  }
  inline PutBusinessPlanSettingsRequest& WithAllowAwsEngagement(AwsEngagement value) {
    SetAllowAwsEngagement(value);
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
  PutBusinessPlanSettingsRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  AwsEngagement m_allowAwsEngagement{AwsEngagement::NOT_SET};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_catalogHasBeenSet = false;
  bool m_allowAwsEngagementHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
