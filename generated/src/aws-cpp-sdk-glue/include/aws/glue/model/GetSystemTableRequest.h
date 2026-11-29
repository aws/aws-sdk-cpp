/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/GlueRequest.h>
#include <aws/glue/Glue_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Glue {
namespace Model {

/**
 */
class GetSystemTableRequest : public GlueRequest {
 public:
  AWS_GLUE_API GetSystemTableRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetSystemTable"; }

  AWS_GLUE_API Aws::String SerializePayload() const override;

  AWS_GLUE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The type of the system table to retrieve. Valid values are
   * <code>GLUE_JOB_RUNS</code> and <code>GLUE_SESSIONS</code>.</p>
   */
  inline const Aws::String& GetSystemTableType() const { return m_systemTableType; }
  inline bool SystemTableTypeHasBeenSet() const { return m_systemTableTypeHasBeenSet; }
  template <typename SystemTableTypeT = Aws::String>
  void SetSystemTableType(SystemTableTypeT&& value) {
    m_systemTableTypeHasBeenSet = true;
    m_systemTableType = std::forward<SystemTableTypeT>(value);
  }
  template <typename SystemTableTypeT = Aws::String>
  GetSystemTableRequest& WithSystemTableType(SystemTableTypeT&& value) {
    SetSystemTableType(std::forward<SystemTableTypeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_systemTableType;
  bool m_systemTableTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
