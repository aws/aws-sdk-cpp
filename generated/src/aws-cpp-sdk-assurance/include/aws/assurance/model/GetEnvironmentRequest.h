/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/EnvironmentLookup.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class GetEnvironmentRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API GetEnvironmentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetEnvironment"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The lookup criteria used to resolve the item.</p>
   */
  inline const EnvironmentLookup& GetLookup() const { return m_lookup; }
  inline bool LookupHasBeenSet() const { return m_lookupHasBeenSet; }
  template <typename LookupT = EnvironmentLookup>
  void SetLookup(LookupT&& value) {
    m_lookupHasBeenSet = true;
    m_lookup = std::forward<LookupT>(value);
  }
  template <typename LookupT = EnvironmentLookup>
  GetEnvironmentRequest& WithLookup(LookupT&& value) {
    SetLookup(std::forward<LookupT>(value));
    return *this;
  }
  ///@}
 private:
  EnvironmentLookup m_lookup;
  bool m_lookupHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
