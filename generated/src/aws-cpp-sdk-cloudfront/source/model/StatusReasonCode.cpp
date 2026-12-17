/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudfront/model/StatusReasonCode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudFront {
namespace Model {
namespace StatusReasonCodeMapper {

static const int domain_control_not_established_HASH = HashingUtils::HashString("domain-control-not-established");
static const int http_only_no_covering_certificate_HASH = HashingUtils::HashString("http-only-no-covering-certificate");
static const int http_only_expired_tenant_certificate_HASH = HashingUtils::HashString("http-only-expired-tenant-certificate");
static const int http_only_expired_distribution_certificate_HASH = HashingUtils::HashString("http-only-expired-distribution-certificate");
static const int https_distribution_certificate_HASH = HashingUtils::HashString("https-distribution-certificate");
static const int https_tenant_certificate_HASH = HashingUtils::HashString("https-tenant-certificate");
static const int not_evaluated_HASH = HashingUtils::HashString("not-evaluated");

StatusReasonCode GetStatusReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == domain_control_not_established_HASH) {
    return StatusReasonCode::domain_control_not_established;
  } else if (hashCode == http_only_no_covering_certificate_HASH) {
    return StatusReasonCode::http_only_no_covering_certificate;
  } else if (hashCode == http_only_expired_tenant_certificate_HASH) {
    return StatusReasonCode::http_only_expired_tenant_certificate;
  } else if (hashCode == http_only_expired_distribution_certificate_HASH) {
    return StatusReasonCode::http_only_expired_distribution_certificate;
  } else if (hashCode == https_distribution_certificate_HASH) {
    return StatusReasonCode::https_distribution_certificate;
  } else if (hashCode == https_tenant_certificate_HASH) {
    return StatusReasonCode::https_tenant_certificate;
  } else if (hashCode == not_evaluated_HASH) {
    return StatusReasonCode::not_evaluated;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<StatusReasonCode>(hashCode);
  }

  return StatusReasonCode::NOT_SET;
}

Aws::String GetNameForStatusReasonCode(StatusReasonCode enumValue) {
  switch (enumValue) {
    case StatusReasonCode::NOT_SET:
      return {};
    case StatusReasonCode::domain_control_not_established:
      return "domain-control-not-established";
    case StatusReasonCode::http_only_no_covering_certificate:
      return "http-only-no-covering-certificate";
    case StatusReasonCode::http_only_expired_tenant_certificate:
      return "http-only-expired-tenant-certificate";
    case StatusReasonCode::http_only_expired_distribution_certificate:
      return "http-only-expired-distribution-certificate";
    case StatusReasonCode::https_distribution_certificate:
      return "https-distribution-certificate";
    case StatusReasonCode::https_tenant_certificate:
      return "https-tenant-certificate";
    case StatusReasonCode::not_evaluated:
      return "not-evaluated";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace StatusReasonCodeMapper
}  // namespace Model
}  // namespace CloudFront
}  // namespace Aws
