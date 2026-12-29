/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mgn/Mgn_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace mgn {
namespace Model {

/**
 * <p>Details of a subnet construct.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mgn-2020-02-26/SubnetConfiguration">AWS
 * API Reference</a></p>
 */
class SubnetConfiguration {
 public:
  AWS_MGN_API SubnetConfiguration() = default;
  AWS_MGN_API SubnetConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MGN_API SubnetConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MGN_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the subnet's Availability Zone.</p>
   */
  inline const Aws::String& GetAvailabilityZoneID() const { return m_availabilityZoneID; }
  inline bool AvailabilityZoneIDHasBeenSet() const { return m_availabilityZoneIDHasBeenSet; }
  template <typename AvailabilityZoneIDT = Aws::String>
  void SetAvailabilityZoneID(AvailabilityZoneIDT&& value) {
    m_availabilityZoneIDHasBeenSet = true;
    m_availabilityZoneID = std::forward<AvailabilityZoneIDT>(value);
  }
  template <typename AvailabilityZoneIDT = Aws::String>
  SubnetConfiguration& WithAvailabilityZoneID(AvailabilityZoneIDT&& value) {
    SetAvailabilityZoneID(std::forward<AvailabilityZoneIDT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_availabilityZoneID;
  bool m_availabilityZoneIDHasBeenSet = false;
};

}  // namespace Model
}  // namespace mgn
}  // namespace Aws
