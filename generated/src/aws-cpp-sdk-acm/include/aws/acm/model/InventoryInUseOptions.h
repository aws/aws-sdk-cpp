/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Options for the IN_USE aggregate. This aggregate has no
 * options.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryInUseOptions">AWS
 * API Reference</a></p>
 */
class InventoryInUseOptions {
 public:
  AWS_ACM_API InventoryInUseOptions() = default;
  AWS_ACM_API InventoryInUseOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryInUseOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
