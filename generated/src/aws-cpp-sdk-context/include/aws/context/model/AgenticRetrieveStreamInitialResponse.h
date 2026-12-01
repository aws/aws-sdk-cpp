/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/http/HttpTypes.h>
#include <aws/crt/cbor/Cbor.h>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

class AgenticRetrieveStreamInitialResponse {
 public:
  AWS_CONTEXT_API AgenticRetrieveStreamInitialResponse() = default;
  AWS_CONTEXT_API AgenticRetrieveStreamInitialResponse(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveStreamInitialResponse& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API AgenticRetrieveStreamInitialResponse(const Http::HeaderValueCollection& responseHeaders);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
