/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/mgn/Mgn_EXPORTS.h>
#include <aws/mgn/model/SubnetConfiguration.h>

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
 * <p>Details of the AWS resource that a mapper segment construct
 * represents.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mgn-2020-02-26/ResourceConfiguration">AWS
 * API Reference</a></p>
 */
class ResourceConfiguration {
 public:
  AWS_MGN_API ResourceConfiguration() = default;
  AWS_MGN_API ResourceConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_MGN_API ResourceConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MGN_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Details of the subnet, if the construct is a subnet.</p>
   */
  inline const SubnetConfiguration& GetSubnet() const { return m_subnet; }
  inline bool SubnetHasBeenSet() const { return m_subnetHasBeenSet; }
  template <typename SubnetT = SubnetConfiguration>
  void SetSubnet(SubnetT&& value) {
    m_subnetHasBeenSet = true;
    m_subnet = std::forward<SubnetT>(value);
  }
  template <typename SubnetT = SubnetConfiguration>
  ResourceConfiguration& WithSubnet(SubnetT&& value) {
    SetSubnet(std::forward<SubnetT>(value));
    return *this;
  }
  ///@}
 private:
  SubnetConfiguration m_subnet;
  bool m_subnetHasBeenSet = false;
};

}  // namespace Model
}  // namespace mgn
}  // namespace Aws
