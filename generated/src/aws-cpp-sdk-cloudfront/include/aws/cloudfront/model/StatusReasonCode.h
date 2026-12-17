/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudfront/CloudFront_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudFront {
namespace Model {
enum class StatusReasonCode {
  NOT_SET,
  domain_control_not_established,
  http_only_no_covering_certificate,
  http_only_expired_tenant_certificate,
  http_only_expired_distribution_certificate,
  https_distribution_certificate,
  https_tenant_certificate,
  not_evaluated
};

namespace StatusReasonCodeMapper {
AWS_CLOUDFRONT_API StatusReasonCode GetStatusReasonCodeForName(const Aws::String& name);

AWS_CLOUDFRONT_API Aws::String GetNameForStatusReasonCode(StatusReasonCode value);
}  // namespace StatusReasonCodeMapper
}  // namespace Model
}  // namespace CloudFront
}  // namespace Aws
