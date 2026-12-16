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
enum class QuicCidEncryptionSecretStatusEnum { NOT_SET, active, impaired };

namespace QuicCidEncryptionSecretStatusEnumMapper {
AWS_ELASTICLOADBALANCINGV2_API QuicCidEncryptionSecretStatusEnum GetQuicCidEncryptionSecretStatusEnumForName(const Aws::String& name);

AWS_ELASTICLOADBALANCINGV2_API Aws::String GetNameForQuicCidEncryptionSecretStatusEnum(QuicCidEncryptionSecretStatusEnum value);
}  // namespace QuicCidEncryptionSecretStatusEnumMapper
}  // namespace Model
}  // namespace ElasticLoadBalancingv2
}  // namespace Aws
