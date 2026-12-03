/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/Activity.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ActivityMapper {

static const int DATA_SOURCE_EXTRACTION_HASH = HashingUtils::HashString("DATA_SOURCE_EXTRACTION");
static const int DATA_SOURCE_INGESTION_HASH = HashingUtils::HashString("DATA_SOURCE_INGESTION");
static const int ENTITY_RESOLUTION_HASH = HashingUtils::HashString("ENTITY_RESOLUTION");
static const int ONTOLOGY_GROUNDING_HASH = HashingUtils::HashString("ONTOLOGY_GROUNDING");
static const int TRACE_ANALYSIS_HASH = HashingUtils::HashString("TRACE_ANALYSIS");
static const int IMPORT_DATA_DICTIONARY_TASK_HASH = HashingUtils::HashString("IMPORT_DATA_DICTIONARY_TASK");
static const int IMPORT_VERIFIED_QUERIES_TASK_HASH = HashingUtils::HashString("IMPORT_VERIFIED_QUERIES_TASK");
static const int IMPORT_ONTOLOGY_TASK_HASH = HashingUtils::HashString("IMPORT_ONTOLOGY_TASK");
static const int DIRECT_MODIFICATION_HASH = HashingUtils::HashString("DIRECT_MODIFICATION");

Activity GetActivityForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DATA_SOURCE_EXTRACTION_HASH) {
    return Activity::DATA_SOURCE_EXTRACTION;
  } else if (hashCode == DATA_SOURCE_INGESTION_HASH) {
    return Activity::DATA_SOURCE_INGESTION;
  } else if (hashCode == ENTITY_RESOLUTION_HASH) {
    return Activity::ENTITY_RESOLUTION;
  } else if (hashCode == ONTOLOGY_GROUNDING_HASH) {
    return Activity::ONTOLOGY_GROUNDING;
  } else if (hashCode == TRACE_ANALYSIS_HASH) {
    return Activity::TRACE_ANALYSIS;
  } else if (hashCode == IMPORT_DATA_DICTIONARY_TASK_HASH) {
    return Activity::IMPORT_DATA_DICTIONARY_TASK;
  } else if (hashCode == IMPORT_VERIFIED_QUERIES_TASK_HASH) {
    return Activity::IMPORT_VERIFIED_QUERIES_TASK;
  } else if (hashCode == IMPORT_ONTOLOGY_TASK_HASH) {
    return Activity::IMPORT_ONTOLOGY_TASK;
  } else if (hashCode == DIRECT_MODIFICATION_HASH) {
    return Activity::DIRECT_MODIFICATION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<Activity>(hashCode);
  }

  return Activity::NOT_SET;
}

Aws::String GetNameForActivity(Activity enumValue) {
  switch (enumValue) {
    case Activity::NOT_SET:
      return {};
    case Activity::DATA_SOURCE_EXTRACTION:
      return "DATA_SOURCE_EXTRACTION";
    case Activity::DATA_SOURCE_INGESTION:
      return "DATA_SOURCE_INGESTION";
    case Activity::ENTITY_RESOLUTION:
      return "ENTITY_RESOLUTION";
    case Activity::ONTOLOGY_GROUNDING:
      return "ONTOLOGY_GROUNDING";
    case Activity::TRACE_ANALYSIS:
      return "TRACE_ANALYSIS";
    case Activity::IMPORT_DATA_DICTIONARY_TASK:
      return "IMPORT_DATA_DICTIONARY_TASK";
    case Activity::IMPORT_VERIFIED_QUERIES_TASK:
      return "IMPORT_VERIFIED_QUERIES_TASK";
    case Activity::IMPORT_ONTOLOGY_TASK:
      return "IMPORT_ONTOLOGY_TASK";
    case Activity::DIRECT_MODIFICATION:
      return "DIRECT_MODIFICATION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ActivityMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
