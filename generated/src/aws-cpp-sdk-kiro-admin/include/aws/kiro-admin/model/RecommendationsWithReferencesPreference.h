/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>

namespace Aws {
namespace KiroAdmin {
namespace Model {
enum class RecommendationsWithReferencesPreference { NOT_SET, BLOCK, ALLOW };

namespace RecommendationsWithReferencesPreferenceMapper {
AWS_KIROADMIN_API RecommendationsWithReferencesPreference GetRecommendationsWithReferencesPreferenceForName(const Aws::String& name);

AWS_KIROADMIN_API Aws::String GetNameForRecommendationsWithReferencesPreference(RecommendationsWithReferencesPreference value);
}  // namespace RecommendationsWithReferencesPreferenceMapper
}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
