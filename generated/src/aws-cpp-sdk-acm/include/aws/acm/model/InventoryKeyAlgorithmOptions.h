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
 * <p>Options for the KEY_ALGORITHM aggregate. This aggregate has no
 * options.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryKeyAlgorithmOptions">AWS
 * API Reference</a></p>
 */
class InventoryKeyAlgorithmOptions {
 public:
  AWS_ACM_API InventoryKeyAlgorithmOptions() = default;
  AWS_ACM_API InventoryKeyAlgorithmOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryKeyAlgorithmOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
