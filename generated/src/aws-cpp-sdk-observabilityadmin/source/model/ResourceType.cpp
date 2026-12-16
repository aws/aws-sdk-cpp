/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/observabilityadmin/model/ResourceType.h>

using namespace Aws::Utils;

namespace Aws {
namespace ObservabilityAdmin {
namespace Model {
namespace ResourceTypeMapper {

static const int AWS_EC2_Instance_HASH = HashingUtils::HashString("AWS::EC2::Instance");
static const int AWS_EC2_VPC_HASH = HashingUtils::HashString("AWS::EC2::VPC");
static const int AWS_Lambda_Function_HASH = HashingUtils::HashString("AWS::Lambda::Function");
static const int AWS_CloudTrail_HASH = HashingUtils::HashString("AWS::CloudTrail");
static const int AWS_EKS_Cluster_HASH = HashingUtils::HashString("AWS::EKS::Cluster");
static const int AWS_WAFv2_WebACL_HASH = HashingUtils::HashString("AWS::WAFv2::WebACL");
static const int AWS_ElasticLoadBalancingV2_LoadBalancer_HASH = HashingUtils::HashString("AWS::ElasticLoadBalancingV2::LoadBalancer");
static const int AWS_Route53Resolver_ResolverEndpoint_HASH = HashingUtils::HashString("AWS::Route53Resolver::ResolverEndpoint");
static const int AWS_BedrockAgentCore_Runtime_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::Runtime");
static const int AWS_BedrockAgentCore_Browser_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::Browser");
static const int AWS_BedrockAgentCore_CodeInterpreter_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::CodeInterpreter");
static const int AWS_BedrockAgentCore_Gateway_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::Gateway");
static const int AWS_BedrockAgentCore_Memory_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::Memory");
static const int AWS_BedrockAgentCore_WorkloadIdentity_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::WorkloadIdentity");
static const int AWS_BedrockAgentCore_PaymentManager_HASH = HashingUtils::HashString("AWS::BedrockAgentCore::PaymentManager");
static const int AWS_SecurityHub_Hub_HASH = HashingUtils::HashString("AWS::SecurityHub::Hub");
static const int AWS_CloudFront_Distribution_HASH = HashingUtils::HashString("AWS::CloudFront::Distribution");
static const int AWS_SecurityHub_HubV2_HASH = HashingUtils::HashString("AWS::SecurityHub::HubV2");
static const int AWS_CloudWatch_OTelEnrichment_HASH = HashingUtils::HashString("AWS::CloudWatch::OTelEnrichment");
static const int AWS_MSK_Cluster_HASH = HashingUtils::HashString("AWS::MSK::Cluster");
static const int AWS_S3_Bucket_HASH = HashingUtils::HashString("AWS::S3::Bucket");
static const int AWS_Bedrock_KnowledgeBase_HASH = HashingUtils::HashString("AWS::Bedrock::KnowledgeBase");
static const int AWS_XRay_TransactionSearchConfig_HASH = HashingUtils::HashString("AWS::XRay::TransactionSearchConfig");
static const int AWS_CloudWatchOmni_HASH = HashingUtils::HashString("AWS::CloudWatchOmni");
static const int AWS_NetworkFirewall_Firewall_HASH = HashingUtils::HashString("AWS::NetworkFirewall::Firewall");
static const int AWS_Config_ConfigurationRecorder_HASH = HashingUtils::HashString("AWS::Config::ConfigurationRecorder");

ResourceType GetResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AWS_EC2_Instance_HASH) {
    return ResourceType::AWS_EC2_Instance;
  } else if (hashCode == AWS_EC2_VPC_HASH) {
    return ResourceType::AWS_EC2_VPC;
  } else if (hashCode == AWS_Lambda_Function_HASH) {
    return ResourceType::AWS_Lambda_Function;
  } else if (hashCode == AWS_CloudTrail_HASH) {
    return ResourceType::AWS_CloudTrail;
  } else if (hashCode == AWS_EKS_Cluster_HASH) {
    return ResourceType::AWS_EKS_Cluster;
  } else if (hashCode == AWS_WAFv2_WebACL_HASH) {
    return ResourceType::AWS_WAFv2_WebACL;
  } else if (hashCode == AWS_ElasticLoadBalancingV2_LoadBalancer_HASH) {
    return ResourceType::AWS_ElasticLoadBalancingV2_LoadBalancer;
  } else if (hashCode == AWS_Route53Resolver_ResolverEndpoint_HASH) {
    return ResourceType::AWS_Route53Resolver_ResolverEndpoint;
  } else if (hashCode == AWS_BedrockAgentCore_Runtime_HASH) {
    return ResourceType::AWS_BedrockAgentCore_Runtime;
  } else if (hashCode == AWS_BedrockAgentCore_Browser_HASH) {
    return ResourceType::AWS_BedrockAgentCore_Browser;
  } else if (hashCode == AWS_BedrockAgentCore_CodeInterpreter_HASH) {
    return ResourceType::AWS_BedrockAgentCore_CodeInterpreter;
  } else if (hashCode == AWS_BedrockAgentCore_Gateway_HASH) {
    return ResourceType::AWS_BedrockAgentCore_Gateway;
  } else if (hashCode == AWS_BedrockAgentCore_Memory_HASH) {
    return ResourceType::AWS_BedrockAgentCore_Memory;
  } else if (hashCode == AWS_BedrockAgentCore_WorkloadIdentity_HASH) {
    return ResourceType::AWS_BedrockAgentCore_WorkloadIdentity;
  } else if (hashCode == AWS_BedrockAgentCore_PaymentManager_HASH) {
    return ResourceType::AWS_BedrockAgentCore_PaymentManager;
  } else if (hashCode == AWS_SecurityHub_Hub_HASH) {
    return ResourceType::AWS_SecurityHub_Hub;
  } else if (hashCode == AWS_CloudFront_Distribution_HASH) {
    return ResourceType::AWS_CloudFront_Distribution;
  } else if (hashCode == AWS_SecurityHub_HubV2_HASH) {
    return ResourceType::AWS_SecurityHub_HubV2;
  } else if (hashCode == AWS_CloudWatch_OTelEnrichment_HASH) {
    return ResourceType::AWS_CloudWatch_OTelEnrichment;
  } else if (hashCode == AWS_MSK_Cluster_HASH) {
    return ResourceType::AWS_MSK_Cluster;
  } else if (hashCode == AWS_S3_Bucket_HASH) {
    return ResourceType::AWS_S3_Bucket;
  } else if (hashCode == AWS_Bedrock_KnowledgeBase_HASH) {
    return ResourceType::AWS_Bedrock_KnowledgeBase;
  } else if (hashCode == AWS_XRay_TransactionSearchConfig_HASH) {
    return ResourceType::AWS_XRay_TransactionSearchConfig;
  } else if (hashCode == AWS_CloudWatchOmni_HASH) {
    return ResourceType::AWS_CloudWatchOmni;
  } else if (hashCode == AWS_NetworkFirewall_Firewall_HASH) {
    return ResourceType::AWS_NetworkFirewall_Firewall;
  } else if (hashCode == AWS_Config_ConfigurationRecorder_HASH) {
    return ResourceType::AWS_Config_ConfigurationRecorder;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ResourceType>(hashCode);
  }

  return ResourceType::NOT_SET;
}

Aws::String GetNameForResourceType(ResourceType enumValue) {
  switch (enumValue) {
    case ResourceType::NOT_SET:
      return {};
    case ResourceType::AWS_EC2_Instance:
      return "AWS::EC2::Instance";
    case ResourceType::AWS_EC2_VPC:
      return "AWS::EC2::VPC";
    case ResourceType::AWS_Lambda_Function:
      return "AWS::Lambda::Function";
    case ResourceType::AWS_CloudTrail:
      return "AWS::CloudTrail";
    case ResourceType::AWS_EKS_Cluster:
      return "AWS::EKS::Cluster";
    case ResourceType::AWS_WAFv2_WebACL:
      return "AWS::WAFv2::WebACL";
    case ResourceType::AWS_ElasticLoadBalancingV2_LoadBalancer:
      return "AWS::ElasticLoadBalancingV2::LoadBalancer";
    case ResourceType::AWS_Route53Resolver_ResolverEndpoint:
      return "AWS::Route53Resolver::ResolverEndpoint";
    case ResourceType::AWS_BedrockAgentCore_Runtime:
      return "AWS::BedrockAgentCore::Runtime";
    case ResourceType::AWS_BedrockAgentCore_Browser:
      return "AWS::BedrockAgentCore::Browser";
    case ResourceType::AWS_BedrockAgentCore_CodeInterpreter:
      return "AWS::BedrockAgentCore::CodeInterpreter";
    case ResourceType::AWS_BedrockAgentCore_Gateway:
      return "AWS::BedrockAgentCore::Gateway";
    case ResourceType::AWS_BedrockAgentCore_Memory:
      return "AWS::BedrockAgentCore::Memory";
    case ResourceType::AWS_BedrockAgentCore_WorkloadIdentity:
      return "AWS::BedrockAgentCore::WorkloadIdentity";
    case ResourceType::AWS_BedrockAgentCore_PaymentManager:
      return "AWS::BedrockAgentCore::PaymentManager";
    case ResourceType::AWS_SecurityHub_Hub:
      return "AWS::SecurityHub::Hub";
    case ResourceType::AWS_CloudFront_Distribution:
      return "AWS::CloudFront::Distribution";
    case ResourceType::AWS_SecurityHub_HubV2:
      return "AWS::SecurityHub::HubV2";
    case ResourceType::AWS_CloudWatch_OTelEnrichment:
      return "AWS::CloudWatch::OTelEnrichment";
    case ResourceType::AWS_MSK_Cluster:
      return "AWS::MSK::Cluster";
    case ResourceType::AWS_S3_Bucket:
      return "AWS::S3::Bucket";
    case ResourceType::AWS_Bedrock_KnowledgeBase:
      return "AWS::Bedrock::KnowledgeBase";
    case ResourceType::AWS_XRay_TransactionSearchConfig:
      return "AWS::XRay::TransactionSearchConfig";
    case ResourceType::AWS_CloudWatchOmni:
      return "AWS::CloudWatchOmni";
    case ResourceType::AWS_NetworkFirewall_Firewall:
      return "AWS::NetworkFirewall::Firewall";
    case ResourceType::AWS_Config_ConfigurationRecorder:
      return "AWS::Config::ConfigurationRecorder";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ResourceTypeMapper
}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
