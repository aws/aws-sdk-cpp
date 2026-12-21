/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connecthealth/ConnectHealth_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ConnectHealth {
namespace Model {

/**
 * <p>An empty structure. Set <code>allSections</code> to this structure to keep
 * every standard section of the base template without listing the sections by
 * name.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connecthealth-2025-01-29/AllBaseSections">AWS
 * API Reference</a></p>
 */
class AllBaseSections {
 public:
  AWS_CONNECTHEALTH_API AllBaseSections() = default;
  AWS_CONNECTHEALTH_API AllBaseSections(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API AllBaseSections& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTHEALTH_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
