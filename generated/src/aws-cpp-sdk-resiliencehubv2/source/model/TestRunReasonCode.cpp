/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/resiliencehubv2/model/TestRunReasonCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace resiliencehubv2 {
namespace Model {
namespace TestRunReasonCodeMapper {

static const int SUCCESS_CRITERIA_NOT_MET_HASH = HashingUtils::HashString("SUCCESS_CRITERIA_NOT_MET");
static const int PERMISSION_DENIED_HASH = HashingUtils::HashString("PERMISSION_DENIED");
static const int INVALID_CONFIGURATION_HASH = HashingUtils::HashString("INVALID_CONFIGURATION");
static const int STOP_CONDITION_NOT_OK_HASH = HashingUtils::HashString("STOP_CONDITION_NOT_OK");
static const int TARGET_NOT_FOUND_HASH = HashingUtils::HashString("TARGET_NOT_FOUND");
static const int QUOTA_EXCEEDED_HASH = HashingUtils::HashString("QUOTA_EXCEEDED");
static const int POLICY_NOT_CONFIGURED_HASH = HashingUtils::HashString("POLICY_NOT_CONFIGURED");
static const int POLICY_RTO_MISMATCH_HASH = HashingUtils::HashString("POLICY_RTO_MISMATCH");
static const int TIMEOUT_HASH = HashingUtils::HashString("TIMEOUT");
static const int INTERNAL_ERROR_HASH = HashingUtils::HashString("INTERNAL_ERROR");

TestRunReasonCode GetTestRunReasonCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SUCCESS_CRITERIA_NOT_MET_HASH) {
    return TestRunReasonCode::SUCCESS_CRITERIA_NOT_MET;
  } else if (hashCode == PERMISSION_DENIED_HASH) {
    return TestRunReasonCode::PERMISSION_DENIED;
  } else if (hashCode == INVALID_CONFIGURATION_HASH) {
    return TestRunReasonCode::INVALID_CONFIGURATION;
  } else if (hashCode == STOP_CONDITION_NOT_OK_HASH) {
    return TestRunReasonCode::STOP_CONDITION_NOT_OK;
  } else if (hashCode == TARGET_NOT_FOUND_HASH) {
    return TestRunReasonCode::TARGET_NOT_FOUND;
  } else if (hashCode == QUOTA_EXCEEDED_HASH) {
    return TestRunReasonCode::QUOTA_EXCEEDED;
  } else if (hashCode == POLICY_NOT_CONFIGURED_HASH) {
    return TestRunReasonCode::POLICY_NOT_CONFIGURED;
  } else if (hashCode == POLICY_RTO_MISMATCH_HASH) {
    return TestRunReasonCode::POLICY_RTO_MISMATCH;
  } else if (hashCode == TIMEOUT_HASH) {
    return TestRunReasonCode::TIMEOUT;
  } else if (hashCode == INTERNAL_ERROR_HASH) {
    return TestRunReasonCode::INTERNAL_ERROR;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<TestRunReasonCode>(hashCode);
  }

  return TestRunReasonCode::NOT_SET;
}

Aws::String GetNameForTestRunReasonCode(TestRunReasonCode enumValue) {
  switch (enumValue) {
    case TestRunReasonCode::NOT_SET:
      return {};
    case TestRunReasonCode::SUCCESS_CRITERIA_NOT_MET:
      return "SUCCESS_CRITERIA_NOT_MET";
    case TestRunReasonCode::PERMISSION_DENIED:
      return "PERMISSION_DENIED";
    case TestRunReasonCode::INVALID_CONFIGURATION:
      return "INVALID_CONFIGURATION";
    case TestRunReasonCode::STOP_CONDITION_NOT_OK:
      return "STOP_CONDITION_NOT_OK";
    case TestRunReasonCode::TARGET_NOT_FOUND:
      return "TARGET_NOT_FOUND";
    case TestRunReasonCode::QUOTA_EXCEEDED:
      return "QUOTA_EXCEEDED";
    case TestRunReasonCode::POLICY_NOT_CONFIGURED:
      return "POLICY_NOT_CONFIGURED";
    case TestRunReasonCode::POLICY_RTO_MISMATCH:
      return "POLICY_RTO_MISMATCH";
    case TestRunReasonCode::TIMEOUT:
      return "TIMEOUT";
    case TestRunReasonCode::INTERNAL_ERROR:
      return "INTERNAL_ERROR";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace TestRunReasonCodeMapper
}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
