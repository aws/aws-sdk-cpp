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

class Unit {
 public:
  AWS_AMPLIFYGEN3_API Unit() = default;
  AWS_AMPLIFYGEN3_API Unit(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Unit& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
