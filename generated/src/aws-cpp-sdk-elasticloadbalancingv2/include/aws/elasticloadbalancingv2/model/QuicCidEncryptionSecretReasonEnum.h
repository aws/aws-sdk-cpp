/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/elasticloadbalancingv2/ElasticLoadBalancingv2_EXPORTS.h>

namespace Aws {
namespace ElasticLoadBalancingv2 {
namespace Model {
enum class QuicCidEncryptionSecretReasonEnum { NOT_SET, Secret_AccessDenied, Secret_Deleted };

namespace QuicCidEncryptionSecretReasonEnumMapper {
AWS_ELASTICLOADBALANCINGV2_API QuicCidEncryptionSecretReasonEnum GetQuicCidEncryptionSecretReasonEnumForName(const Aws::String& name);

AWS_ELASTICLOADBALANCINGV2_API Aws::String GetNameForQuicCidEncryptionSecretReasonEnum(QuicCidEncryptionSecretReasonEnum value);
}  // namespace QuicCidEncryptionSecretReasonEnumMapper
}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
