/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>A resource that a dependency's DNS queries are attributed to.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/AttributedResource">AWS
 * API Reference</a></p>
 */
class AttributedResource {
 public:
  AWS_RESILIENCEHUBV2_API AttributedResource() = default;
  AWS_RESILIENCEHUBV2_API AttributedResource(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API AttributedResource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the resource, such as its ARN. For a VPC, this is the VPC
   * ID.</p>
   */
  inline const Aws::String& GetIdentifier() const { return m_identifier; }
  inline bool IdentifierHasBeenSet() const { return m_identifierHasBeenSet; }
  template <typename IdentifierT = Aws::String>
  void SetIdentifier(IdentifierT&& value) {
    m_identifierHasBeenSet = true;
    m_identifier = std::forward<IdentifierT>(value);
  }
  template <typename IdentifierT = Aws::String>
  AttributedResource& WithIdentifier(IdentifierT&& value) {
    SetIdentifier(std::forward<IdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The CloudFormation resource type of the resource, such as
   * <code>AWS::Lambda::Function</code>.</p>
   */
  inline const Aws::String& GetResourceType() const { return m_resourceType; }
  inline bool ResourceTypeHasBeenSet() const { return m_resourceTypeHasBeenSet; }
  template <typename ResourceTypeT = Aws::String>
  void SetResourceType(ResourceTypeT&& value) {
    m_resourceTypeHasBeenSet = true;
    m_resourceType = std::forward<ResourceTypeT>(value);
  }
  template <typename ResourceTypeT = Aws::String>
  AttributedResource& WithResourceType(ResourceTypeT&& value) {
    SetResourceType(std::forward<ResourceTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The AWS Region of the resource.</p>
   */
  inline const Aws::String& GetAwsRegion() const { return m_awsRegion; }
  inline bool AwsRegionHasBeenSet() const { return m_awsRegionHasBeenSet; }
  template <typename AwsRegionT = Aws::String>
  void SetAwsRegion(AwsRegionT&& value) {
    m_awsRegionHasBeenSet = true;
    m_awsRegion = std::forward<AwsRegionT>(value);
  }
  template <typename AwsRegionT = Aws::String>
  AttributedResource& WithAwsRegion(AwsRegionT&& value) {
    SetAwsRegion(std::forward<AwsRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the resource. The response includes this member only for the
   * following resource types:</p> <ul> <li> <p>For an
   * <code>AWS::AutoScaling::AutoScalingGroup</code> resource, this member contains
   * the name of the Auto Scaling group.</p> </li> <li> <p>For an
   * <code>AWS::EC2::Instance</code> resource, this member contains the ID of the
   * Amazon EC2 instance.</p> </li> <li> <p>For an <code>AWS::EC2::VPC</code>
   * resource, this member contains the ID of the VPC.</p> </li> <li> <p>For an
   * <code>AWS::Lambda::Function</code> resource, this member contains the name of
   * the AWS Lambda function.</p> </li> </ul>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  AttributedResource& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of DNS queries for the dependency that are attributed to the
   * resource over the query range.</p>
   */
  inline long long GetQueryCount() const { return m_queryCount; }
  inline bool QueryCountHasBeenSet() const { return m_queryCountHasBeenSet; }
  inline void SetQueryCount(long long value) {
    m_queryCountHasBeenSet = true;
    m_queryCount = value;
  }
  inline AttributedResource& WithQueryCount(long long value) {
    SetQueryCount(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_identifier;

  Aws::String m_resourceType;

  Aws::String m_awsRegion;

  Aws::String m_name;

  long long m_queryCount{0};
  bool m_identifierHasBeenSet = false;
  bool m_resourceTypeHasBeenSet = false;
  bool m_awsRegionHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_queryCountHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
