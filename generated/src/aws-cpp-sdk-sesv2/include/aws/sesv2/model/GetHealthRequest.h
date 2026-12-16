/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 * <p>A request to retrieve the health of your account in the current Amazon Web
 * Services Region.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/GetHealthRequest">AWS
 * API Reference</a></p>
 */
class GetHealthRequest : public SESV2Request {
 public:
  AWS_SESV2_API GetHealthRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetHealth"; }

  AWS_SESV2_API Aws::String SerializePayload() const override;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
