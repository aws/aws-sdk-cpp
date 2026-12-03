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
enum class Activity {
  NOT_SET,
  DATA_SOURCE_EXTRACTION,
  DATA_SOURCE_INGESTION,
  ENTITY_RESOLUTION,
  ONTOLOGY_GROUNDING,
  TRACE_ANALYSIS,
  IMPORT_DATA_DICTIONARY_TASK,
  IMPORT_VERIFIED_QUERIES_TASK,
  IMPORT_ONTOLOGY_TASK,
  DIRECT_MODIFICATION
};

namespace ActivityMapper {
AWS_CONTEXT_API Activity GetActivityForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForActivity(Activity value);
}  // namespace ActivityMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
