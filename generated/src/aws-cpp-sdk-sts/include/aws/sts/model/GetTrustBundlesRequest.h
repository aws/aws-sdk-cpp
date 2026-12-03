/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sts/STSRequest.h>
#include <aws/sts/STS_EXPORTS.h>

#include <utility>

namespace Aws {
namespace STS {
namespace Model {

/**
 */
class GetTrustBundlesRequest : public STSRequest {
 public:
  AWS_STS_API GetTrustBundlesRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetTrustBundles"; }

  AWS_STS_API Aws::String SerializePayload() const override;

 protected:
  AWS_STS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the workload identity provider. The ARN of
   * a provider that an account owns contains the account ID, and the ARN of a
   * provider that an organization owns contains the organization ID in place of the
   * account ID. For example:</p> <ul> <li> <p>
   * <code>arn:aws:iam::444455556666:workload-identity-provider/provider-id</code>
   * </p> </li> <li> <p>
   * <code>arn:aws:iam::o-a1b2c3d4e5:workload-identity-provider/provider-id</code>
   * </p> </li> </ul> <p>If the value isn't a valid workload identity provider ARN,
   * the request fails with a validation error.</p>
   */
  inline const Aws::String& GetProviderArn() const { return m_providerArn; }
  inline bool ProviderArnHasBeenSet() const { return m_providerArnHasBeenSet; }
  template <typename ProviderArnT = Aws::String>
  void SetProviderArn(ProviderArnT&& value) {
    m_providerArnHasBeenSet = true;
    m_providerArn = std::forward<ProviderArnT>(value);
  }
  template <typename ProviderArnT = Aws::String>
  GetTrustBundlesRequest& WithProviderArn(ProviderArnT&& value) {
    SetProviderArn(std::forward<ProviderArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_providerArn;
  bool m_providerArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace STS
}  // namespace Aws
