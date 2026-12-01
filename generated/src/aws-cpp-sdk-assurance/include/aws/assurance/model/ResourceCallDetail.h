/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/assurance/model/ResourceAccessType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Assurance {
namespace Model {

/**
 * <p>Shows how many calls the agent made to one AWS resource, the kind of access,
 * and how many of those calls succeeded and failed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/assurance-2022-07-26/ResourceCallDetail">AWS
 * API Reference</a></p>
 */
class ResourceCallDetail {
 public:
  AWS_ASSURANCE_API ResourceCallDetail() = default;
  AWS_ASSURANCE_API ResourceCallDetail(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API ResourceCallDetail& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_ASSURANCE_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The AWS CloudFormation resource type of the resource, such as
   * <code>AWS::DynamoDB::Table</code>. The response omits this field when the type
   * isn't known.</p>
   */
  inline const Aws::String& GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  template <typename ResourceTypeT = Aws::String>
  void SetResourceType(ResourceTypeT&& value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = std::forward<ResourceTypeT>(value);
  }
  template <typename ResourceTypeT = Aws::String>
  ResourceCallDetail& WithResourceType(ResourceTypeT&& value) {
    SetResourceType(std::forward<ResourceTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the resource.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  ResourceCallDetail& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of access that the agent had to the resource. Valid values:</p> <ul>
   * <li> <p> <code>READ</code> – The agent only read the resource.</p> </li> <li>
   * <p> <code>WRITE</code> – The agent made at least one call that changed the
   * resource.</p> </li> </ul>
   */
  inline ResourceAccessType GetAccessType() const { return m_accessType; }
  inline bool AccessTypeHasBeenSet() const { return m_accessTypeHasBeenSet; }
  inline void SetAccessType(ResourceAccessType value) {
    m_accessTypeHasBeenSet = true;
    m_accessType = value;
  }
  inline ResourceCallDetail& WithAccessType(ResourceAccessType value) {
    SetAccessType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of calls to the resource that succeeded.</p>
   */
  inline int64_t GetSuccessCount() const { return m_successCount; }
  inline bool SuccessCountHasBeenSet() const { return m_successCountHasBeenSet; }
  inline void SetSuccessCount(int64_t value) {
    m_successCountHasBeenSet = true;
    m_successCount = value;
  }
  inline ResourceCallDetail& WithSuccessCount(int64_t value) {
    SetSuccessCount(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of calls to the resource that failed.</p>
   */
  inline int64_t GetFailureCount() const { return m_failureCount; }
  inline bool FailureCountHasBeenSet() const { return m_failureCountHasBeenSet; }
  inline void SetFailureCount(int64_t value) {
    m_failureCountHasBeenSet = true;
    m_failureCount = value;
  }
  inline ResourceCallDetail& WithFailureCount(int64_t value) {
    SetFailureCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_resourceType;

  Aws::String m_arn;

  ResourceAccessType m_accessType{ResourceAccessType::NOT_SET};

  int64_t m_successCount{0};

  int64_t m_failureCount{0};
  bool m_resourceTypeHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_accessTypeHasBeenSet = false;
  bool m_successCountHasBeenSet = false;
  bool m_failureCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
