/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include <smithy/client/schema/NoOutput.h>
#include <smithy/client/schema/SchemaBuilder.h>

namespace smithy {
namespace schema {

NoOutput::NoOutput() : m_schema(Schema::StructureBuilder("Unit").Build()) {}

const Schema& NoOutput::GetSchema() const { return *m_schema; }

}  // namespace schema
}  // namespace smithy
