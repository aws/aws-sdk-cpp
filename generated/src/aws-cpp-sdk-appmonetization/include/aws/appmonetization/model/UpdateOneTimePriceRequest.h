/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/OneTimePriceDefinition.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for UpdateOneTimePrice.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateOneTimePriceRequest">AWS
 * API Reference</a></p>
 */
class UpdateOneTimePriceRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API UpdateOneTimePriceRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateOneTimePrice"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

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
  UpdateOneTimePriceRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the one-time price to update.</p>
   */
  inline const Aws::String& GetOneTimePriceId() const { return m_oneTimePriceId; }
  inline bool OneTimePriceIdHasBeenSet() const { return m_oneTimePriceIdHasBeenSet; }
  template <typename OneTimePriceIdT = Aws::String>
  void SetOneTimePriceId(OneTimePriceIdT&& value) {
    m_oneTimePriceIdHasBeenSet = true;
    m_oneTimePriceId = std::forward<OneTimePriceIdT>(value);
  }
  template <typename OneTimePriceIdT = Aws::String>
  UpdateOneTimePriceRequest& WithOneTimePriceId(OneTimePriceIdT&& value) {
    SetOneTimePriceId(std::forward<OneTimePriceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The new definition to apply to the one-time price, including its display
   * name, price, metric, and credited capacity.</p>
   */
  inline const OneTimePriceDefinition& GetDefinition() const { return m_definition; }
  inline bool DefinitionHasBeenSet() const { return m_definitionHasBeenSet; }
  template <typename DefinitionT = OneTimePriceDefinition>
  void SetDefinition(DefinitionT&& value) {
    m_definitionHasBeenSet = true;
    m_definition = std::forward<DefinitionT>(value);
  }
  template <typename DefinitionT = OneTimePriceDefinition>
  UpdateOneTimePriceRequest& WithDefinition(DefinitionT&& value) {
    SetDefinition(std::forward<DefinitionT>(value));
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
  UpdateOneTimePriceRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_oneTimePriceId;

  OneTimePriceDefinition m_definition;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_appIdHasBeenSet = false;
  bool m_oneTimePriceIdHasBeenSet = false;
  bool m_definitionHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
