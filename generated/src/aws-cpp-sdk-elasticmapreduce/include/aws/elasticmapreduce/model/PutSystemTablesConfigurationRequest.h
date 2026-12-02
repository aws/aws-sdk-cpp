/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/elasticmapreduce/EMRRequest.h>
#include <aws/elasticmapreduce/EMR_EXPORTS.h>
#include <aws/elasticmapreduce/model/SystemTablesConfiguration.h>

#include <utility>

namespace Aws {
namespace EMR {
namespace Model {

/**
 * <p>Input to the <code>PutSystemTablesConfiguration</code>
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticmapreduce-2009-03-31/PutSystemTablesConfigurationInput">AWS
 * API Reference</a></p>
 */
class PutSystemTablesConfigurationRequest : public EMRRequest {
 public:
  AWS_EMR_API PutSystemTablesConfigurationRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutSystemTablesConfiguration"; }

  AWS_EMR_API Aws::String SerializePayload() const override;

  AWS_EMR_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The system tables configuration to apply to each platform. Specify each
   * platform at most once.</p>
   */
  inline const Aws::Vector<SystemTablesConfiguration>& GetPlatforms() const { return m_platforms; }
  inline bool PlatformsHasBeenSet() const { return m_platformsHasBeenSet; }
  template <typename PlatformsT = Aws::Vector<SystemTablesConfiguration>>
  void SetPlatforms(PlatformsT&& value) {
    m_platformsHasBeenSet = true;
    m_platforms = std::forward<PlatformsT>(value);
  }
  template <typename PlatformsT = Aws::Vector<SystemTablesConfiguration>>
  PutSystemTablesConfigurationRequest& WithPlatforms(PlatformsT&& value) {
    SetPlatforms(std::forward<PlatformsT>(value));
    return *this;
  }
  template <typename PlatformsT = SystemTablesConfiguration>
  PutSystemTablesConfigurationRequest& AddPlatforms(PlatformsT&& value) {
    m_platformsHasBeenSet = true;
    m_platforms.emplace_back(std::forward<PlatformsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<SystemTablesConfiguration> m_platforms;
  bool m_platformsHasBeenSet = false;
};

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
