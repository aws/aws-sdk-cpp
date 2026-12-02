/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>Indicates that no source repository is configured.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/NoSource">AWS
 * API Reference</a></p>
 */
class NoSource {
 public:
  AWS_AMPLIFYGEN3_API NoSource() = default;
  AWS_AMPLIFYGEN3_API NoSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API NoSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
