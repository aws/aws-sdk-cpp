/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/interconnect/InterconnectRequest.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Interconnect {
namespace Model {

/**
 */
class GetPartnerAvailabilitySearchRequest : public InterconnectRequest {
 public:
  AWS_INTERCONNECT_API GetPartnerAvailabilitySearchRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetPartnerAvailabilitySearch"; }

  AWS_INTERCONNECT_API Aws::String SerializePayload() const override;

  AWS_INTERCONNECT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The identifier of the search, as returned by
   * <a>StartPartnerAvailabilitySearch</a>.</p>
   */
  inline const Aws::String& GetSearchIdentifier() const { return m_searchIdentifier; }
  inline bool SearchIdentifierHasBeenSet() const { return m_searchIdentifierHasBeenSet; }
  template <typename SearchIdentifierT = Aws::String>
  void SetSearchIdentifier(SearchIdentifierT&& value) {
    m_searchIdentifierHasBeenSet = true;
    m_searchIdentifier = std::forward<SearchIdentifierT>(value);
  }
  template <typename SearchIdentifierT = Aws::String>
  GetPartnerAvailabilitySearchRequest& WithSearchIdentifier(SearchIdentifierT&& value) {
    SetSearchIdentifier(std::forward<SearchIdentifierT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_searchIdentifier;
  bool m_searchIdentifierHasBeenSet = false;
};

}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
