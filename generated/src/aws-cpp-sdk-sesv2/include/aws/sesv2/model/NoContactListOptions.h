/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>Specifies that Amazon SES applies no contact list or topic to emails that you
 * send using a configuration set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/NoContactListOptions">AWS
 * API Reference</a></p>
 */
class NoContactListOptions {
 public:
  AWS_SESV2_API NoContactListOptions() = default;
  AWS_SESV2_API NoContactListOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API NoContactListOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
