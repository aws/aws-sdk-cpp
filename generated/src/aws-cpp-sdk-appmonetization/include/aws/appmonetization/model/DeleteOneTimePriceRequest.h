/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Http {
class URI;
}  // namespace Http
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for DeleteOneTimePrice.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/DeleteOneTimePriceRequest">AWS
 * API Reference</a></p>
 */
class DeleteOneTimePriceRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API DeleteOneTimePriceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteOneTimePrice"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  AWS_APPMONETIZATION_API void AddQueryStringParameters(Aws::Http::URI& uri) const override;

  ///@{
  /**
   * <p>The ID of the app the one-time price belongs to.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  DeleteOneTimePriceRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the one-time price to delete.</p>
   */
  inline const Aws::String& GetOneTimePriceId() const { return m_oneTimePriceId; }
  inline bool OneTimePriceIdHasBeenSet() const { return m_oneTimePriceIdHasBeenSet; }
  template <typename OneTimePriceIdT = Aws::String>
  void SetOneTimePriceId(OneTimePriceIdT&& value) {
    m_oneTimePriceIdHasBeenSet = true;
    m_oneTimePriceId = std::forward<OneTimePriceIdT>(value);
  }
  template <typename OneTimePriceIdT = Aws::String>
  DeleteOneTimePriceRequest& WithOneTimePriceId(OneTimePriceIdT&& value) {
    SetOneTimePriceId(std::forward<OneTimePriceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier to ensure that the operation completes no
   * more than one time. If this token matches a previous request, the service
   * ignores the request but does not return an error.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  DeleteOneTimePriceRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_oneTimePriceId;

  Aws::String m_clientToken;
  bool m_appIdHasBeenSet = false;
  bool m_oneTimePriceIdHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
