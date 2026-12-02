/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>Settings for the AgentCore evaluation role to create in an organization
 * member account. Setting this structure requests an AgentCore evaluation role;
 * omit it to create none.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/AgentCoreEvaluationRoleConfiguration">AWS
 * API Reference</a></p>
 */
class AgentCoreEvaluationRoleConfiguration {
 public:
  AWS_CLOUDWATCHOMNI_API AgentCoreEvaluationRoleConfiguration() = default;
  AWS_CLOUDWATCHOMNI_API AgentCoreEvaluationRoleConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API AgentCoreEvaluationRoleConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
