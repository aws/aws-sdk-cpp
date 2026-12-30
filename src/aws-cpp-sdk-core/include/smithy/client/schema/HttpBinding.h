/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <smithy/Smithy_EXPORTS.h>

#include <cstdint>

namespace smithy {
namespace schema {

class Schema;

/** Where a member travels in an HTTP-binding protocol message (Smithy HTTP binding traits). */
enum class HttpBinding : uint8_t { Body, Header, PrefixHeaders, Query, QueryParams, Label, Payload, Status };

enum class HttpBindingDirection : uint8_t { Request, Response };

/**
 * Classifies a member by its HTTP binding trait. First match wins: header, query, prefix headers, label,
 * query params, payload, response code, else body. Bindings that do not exist in a direction fold into
 * the body: a response's query / label / query params, and a request's response code.
 */
SMITHY_API HttpBinding ClassifyHttpMember(const Schema& member, HttpBindingDirection direction);

}  // namespace schema
}  // namespace smithy
