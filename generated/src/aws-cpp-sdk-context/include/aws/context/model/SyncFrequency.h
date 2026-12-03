/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class SyncFrequency { NOT_SET, HOURLY, DAILY, WEEKLY, MONTHLY };

namespace SyncFrequencyMapper {
AWS_CONTEXT_API SyncFrequency GetSyncFrequencyForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForSyncFrequency(SyncFrequency value);
}  // namespace SyncFrequencyMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
