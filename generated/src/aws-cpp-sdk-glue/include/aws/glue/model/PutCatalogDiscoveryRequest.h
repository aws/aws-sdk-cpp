/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/glue/GlueRequest.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/CatalogDiscoveryMode.h>

#include <utility>

namespace Aws {
namespace Glue {
namespace Model {

/**
 */
class PutCatalogDiscoveryRequest : public GlueRequest {
 public:
  AWS_GLUE_API PutCatalogDiscoveryRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutCatalogDiscovery"; }

  AWS_GLUE_API Aws::String SerializePayload() const override;

  AWS_GLUE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The catalog discovery mode to set. Valid values are <code>OPTED_IN</code> and
   * <code>OPTED_OUT</code>. This field is required.</p>
   */
  inline CatalogDiscoveryMode GetMode() const { return m_mode; }
  inline bool ModeHasBeenSet() const { return m_modeHasBeenSet; }
  inline void SetMode(CatalogDiscoveryMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline PutCatalogDiscoveryRequest& WithMode(CatalogDiscoveryMode value) {
    SetMode(value);
    return *this;
  }
  ///@}
 private:
  CatalogDiscoveryMode m_mode{CatalogDiscoveryMode::NOT_SET};
  bool m_modeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
