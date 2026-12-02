/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/CostTrackingConfiguration.h>
#include <aws/appmonetization/model/RequestScope.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for UpdateApp.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateAppRequest">AWS
 * API Reference</a></p>
 */
class UpdateAppRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API UpdateAppRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateApp"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  AWS_APPMONETIZATION_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the app to update. You can identify the app by either its ID or its
   * Amazon Resource Name (ARN). If you provide both, they must refer to the same
   * app.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  UpdateAppRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable display name for the app.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateAppRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new description. An empty string clears it; omitting the member keeps the
   * current one.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateAppRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the app. You can identify the app by either
   * its ID or its ARN. If you provide both, they must refer to the same app. A
   * sandbox ARN names the app's sandbox; if you also send scope, the two must name
   * the same environment.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  UpdateAppRequest& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The environment to act on: live or sandbox. Optional. You can name the
   * environment with this member, with a sandbox resource ARN, or both; if you send
   * both they must name the same environment, or the request is rejected.</p>
   */
  inline RequestScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(RequestScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline UpdateAppRequest& WithScope(RequestScope value) {
    SetScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional cost-tracking configuration: the IAM role AWS App Monetization uses
   * to track this app's AWS costs. Passing a role also requires permission for
   * iam:PassRole on it. You can send it with or without a new name or
   * description.</p>
   */
  inline const CostTrackingConfiguration& GetCostTracking() const { return m_costTracking; }
  inline bool CostTrackingHasBeenSet() const { return m_costTrackingHasBeenSet; }
  template <typename CostTrackingT = CostTrackingConfiguration>
  void SetCostTracking(CostTrackingT&& value) {
    m_costTrackingHasBeenSet = true;
    m_costTracking = std::forward<CostTrackingT>(value);
  }
  template <typename CostTrackingT = CostTrackingConfiguration>
  UpdateAppRequest& WithCostTracking(CostTrackingT&& value) {
    SetCostTracking(std::forward<CostTrackingT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_identifier;

  RequestScope m_scope{RequestScope::NOT_SET};

  CostTrackingConfiguration m_costTracking;
  bool m_appIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_identifierHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
  bool m_costTrackingHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
