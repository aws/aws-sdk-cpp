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
enum class OntologySourceFormat { NOT_SET, TURTLE };

namespace OntologySourceFormatMapper {
AWS_CONTEXT_API OntologySourceFormat GetOntologySourceFormatForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForOntologySourceFormat(OntologySourceFormat value);
}  // namespace OntologySourceFormatMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
