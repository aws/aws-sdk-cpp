/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/observabilityadmin/ObservabilityAdmin_EXPORTS.h>
#include <aws/observabilityadmin/model/VPCFlowLogTagFieldResourceType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ObservabilityAdmin {
namespace Model {

/**
 * <p> Specifies the tag keys to include in the flow log records for one resource
 * type. The <code>ResourceType</code> field identifies the resource type, and the
 * <code>TagKeys</code> field lists the tag keys whose values are included.
 * </p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/observabilityadmin-2018-05-10/VPCFlowLogTagFieldSpecification">AWS
 * API Reference</a></p>
 */
class VPCFlowLogTagFieldSpecification {
 public:
  AWS_OBSERVABILITYADMIN_API VPCFlowLogTagFieldSpecification() = default;
  AWS_OBSERVABILITYADMIN_API VPCFlowLogTagFieldSpecification(Aws::Utils::Json::JsonView jsonValue);
  AWS_OBSERVABILITYADMIN_API VPCFlowLogTagFieldSpecification& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_OBSERVABILITYADMIN_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p> Specify the resource type whose tags are included in the flow log records.
   * Each resource type can appear only once. Valid values are the following: </p>
   * <ul> <li> <p> <code>network-interface</code> - Used for
   * <code>${interface-tag}</code> and <code>${interface-tag-2}</code>. </p> </li>
   * <li> <p> <code>instance</code> - Used for <code>${instance-tag}</code> and
   * <code>${instance-tag-2}</code>. </p> </li> <li> <p>
   * <code>auto-scaling-group</code> - Used for <code>${asg-tag}</code> and
   * <code>${asg-tag-2}</code>. </p> </li> </ul>
   */
  inline VPCFlowLogTagFieldResourceType GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  inline void SetResourceType(VPCFlowLogTagFieldResourceType value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = value;
  }
  inline VPCFlowLogTagFieldSpecification& WithResourceType(VPCFlowLogTagFieldResourceType value) {
    SetResourceType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p> Specify one or two tag keys whose values are included in the flow log
   * records. The first key populates the first tag field of the resource type, for
   * example <code>${instance-tag}</code>. The second key populates the second tag
   * field, for example <code>${instance-tag-2}</code>. </p> <p> The number of keys
   * must equal the number of tag fields for the resource type in
   * <code>LogFormat</code>. You can use the second tag field only together with the
   * first. Each key must be unique within the entry. </p>
   */
  inline const Aws::Vector<Aws::String>& GetTagKeys() const { return m_tagKeys; }
  inline bool TagKeysHasBeenSet() const { return m_tagKeysHasBeenSet; }
  template <typename TagKeysT = Aws::Vector<Aws::String>>
  void SetTagKeys(TagKeysT&& value) {
    m_tagKeysHasBeenSet = true;
    m_tagKeys = std::forward<TagKeysT>(value);
  }
  template <typename TagKeysT = Aws::Vector<Aws::String>>
  VPCFlowLogTagFieldSpecification& WithTagKeys(TagKeysT&& value) {
    SetTagKeys(std::forward<TagKeysT>(value));
    return *this;
  }
  template <typename TagKeysT = Aws::String>
  VPCFlowLogTagFieldSpecification& AddTagKeys(TagKeysT&& value) {
    m_tagKeysHasBeenSet = true;
    m_tagKeys.emplace_back(std::forward<TagKeysT>(value));
    return *this;
  }
  ///@}
 private:
  VPCFlowLogTagFieldResourceType m_resourceType{VPCFlowLogTagFieldResourceType::NOT_SET};

  Aws::Vector<Aws::String> m_tagKeys;
  bool m_resourceTypeHasBeenSet = false;
  bool m_tagKeysHasBeenSet = false;
};

}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
