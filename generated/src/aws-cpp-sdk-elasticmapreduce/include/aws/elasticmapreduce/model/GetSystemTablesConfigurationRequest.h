/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/elasticmapreduce/EMRRequest.h>
#include <aws/elasticmapreduce/EMR_EXPORTS.h>
#include <aws/elasticmapreduce/model/SystemTablesPlatform.h>

#include <utility>

namespace Aws {
namespace EMR {
namespace Model {

/**
 * <p>Input to the <code>GetSystemTablesConfiguration</code>
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticmapreduce-2009-03-31/GetSystemTablesConfigurationInput">AWS
 * API Reference</a></p>
 */
class GetSystemTablesConfigurationRequest : public EMRRequest {
 public:
  AWS_EMR_API GetSystemTablesConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSystemTablesConfiguration"; }

  AWS_EMR_API Aws::String SerializePayload() const override;

  AWS_EMR_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The platform to return. If you omit it, the response includes every
   * platform.</p>
   */
  inline SystemTablesPlatform GetPlatform() const { return m_platform; }
  inline bool PlatformHasBeenSet() const { return m_platformHasBeenSet; }
  inline void SetPlatform(SystemTablesPlatform value) {
    m_platformHasBeenSet = true;
    m_platform = value;
  }
  inline GetSystemTablesConfigurationRequest& WithPlatform(SystemTablesPlatform value) {
    SetPlatform(value);
    return *this;
  }
  ///@}
 private:
  SystemTablesPlatform m_platform{SystemTablesPlatform::NOT_SET};
  bool m_platformHasBeenSet = false;
};

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
