/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/ContinuumRequest.h>
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Continuum {
namespace Model {

/**
 * <p>Input for <code>CreatePackageDecision</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/CreatePackageDecisionRequest">AWS
 * API Reference</a></p>
 */
class CreatePackageDecisionRequest : public ContinuumRequest {
 public:
  AWS_CONTINUUM_API CreatePackageDecisionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreatePackageDecision"; }

  AWS_CONTINUUM_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The package URL (purl) of the package version to evaluate, such as
   * <code>pkg:npm/lodash@4.17.21</code>.</p>
   */
  inline const Aws::String& GetPurl() const { return m_purl; }
  inline bool PurlHasBeenSet() const { return m_purlHasBeenSet; }
  template <typename PurlT = Aws::String>
  void SetPurl(PurlT&& value) {
    m_purlHasBeenSet = true;
    m_purl = std::forward<PurlT>(value);
  }
  template <typename PurlT = Aws::String>
  CreatePackageDecisionRequest& WithPurl(PurlT&& value) {
    SetPurl(std::forward<PurlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Idempotency token. Generated SDKs fill it automatically. Within one hour, the
   * same token with the same parameters returns the original decision, and the same
   * token with different parameters returns ValidationException. Requests without a
   * token are rejected with ValidationException.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreatePackageDecisionRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_purl;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_purlHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
