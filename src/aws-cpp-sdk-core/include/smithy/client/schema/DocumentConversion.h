/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <aws/core/utils/Document.h>
#include <smithy/Smithy_EXPORTS.h>
#include <smithy/client/schema/Document.h>

#include <memory>

namespace smithy {
namespace schema {

/** Converts the Aws::Utils::Document that generated shapes expose to the schema-serde Document. */
SMITHY_API std::shared_ptr<const Document> ToSchemaDocument(const Aws::Utils::DocumentView& view);

/** Inverse of ToSchemaDocument. Aws::Utils::Document is JSON, so a blob becomes base64 text and a timestamp epoch seconds. */
SMITHY_API Aws::Utils::Document ToUtilsDocument(const Document& document);

}  // namespace schema
}  // namespace smithy
