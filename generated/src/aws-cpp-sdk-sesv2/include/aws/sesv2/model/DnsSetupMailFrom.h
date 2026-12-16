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
 * <p>Requests the MX and SPF records for the identity's custom MAIL FROM domain.
 * To request these records, include this empty structure in the
 * request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/DnsSetupMailFrom">AWS
 * API Reference</a></p>
 */
class DnsSetupMailFrom {
 public:
  AWS_SESV2_API DnsSetupMailFrom() = default;
  AWS_SESV2_API DnsSetupMailFrom(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API DnsSetupMailFrom& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
