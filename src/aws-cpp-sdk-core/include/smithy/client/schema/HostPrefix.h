/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/client/AWSError.h>
#include <aws/core/client/CoreErrors.h>
#include <aws/core/utils/Outcome.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <smithy/Smithy_EXPORTS.h>

namespace smithy {
namespace schema {

class SerializableStruct;

using HostPrefixOutcome = Aws::Utils::Outcome<Aws::String, Aws::Client::AWSError<Aws::Client::CoreErrors>>;

/** Fills an operation's {@code @endpoint} host prefix, e.g. {@code {Bucket}.data.}, with the input's {@code @hostLabel} members. */
SMITHY_API HostPrefixOutcome ExpandHostPrefix(const Aws::String& hostPrefix, const SerializableStruct& input);

}  // namespace schema
}  // namespace smithy
