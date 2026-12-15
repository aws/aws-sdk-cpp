/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/http/HttpTypes.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <smithy/Smithy_EXPORTS.h>

#include <utility>

namespace smithy {
namespace schema {

struct SMITHY_API OperationRequestContext {
  OperationRequestContext() = default;
  OperationRequestContext(Aws::String actionName, Aws::String apiVersion, Aws::String httpUriPattern = {},
                          Aws::String endpointHostPrefix = {}, Aws::Http::HttpMethod httpMethod = Aws::Http::HttpMethod::HTTP_POST,
                          bool contentMd5Required = false)
      : action(std::move(actionName)),
        version(std::move(apiVersion)),
        uriPattern(std::move(httpUriPattern)),
        hostPrefix(std::move(endpointHostPrefix)),
        method(httpMethod),
        requestChecksumRequired(contentMd5Required) {}

  Aws::String action;
  Aws::String version;
  /** HTTP-binding protocols: the operation's {@code @http} URI pattern, e.g. {@code /items/{id}/{path+}?x-id=Get}. */
  Aws::String uriPattern;
  /** HTTP-binding protocols: the operation's {@code @endpoint} host prefix, e.g. {@code {label}.data.}; empty for none. */
  Aws::String hostPrefix;
  /** HTTP-binding protocols: the operation's {@code @http} method. RPC protocols always POST. */
  Aws::Http::HttpMethod method = Aws::Http::HttpMethod::HTTP_POST;
  /** The operation's {@code @httpChecksumRequired}: the request carries a Content-MD5 of its body. */
  bool requestChecksumRequired = false;
};

}  // namespace schema
}  // namespace smithy
