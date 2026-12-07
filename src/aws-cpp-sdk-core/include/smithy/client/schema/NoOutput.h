/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include <smithy/Smithy_EXPORTS.h>
#include <smithy/client/schema/Schema.h>
#include <smithy/client/schema/SerializableStruct.h>

#include <memory>

namespace smithy {
namespace schema {

/** The output of an operation that returns nothing: a structure without members, read like any other output. */
class SMITHY_API NoOutput final : public SerializableStruct {
 public:
  NoOutput();
  const Schema& GetSchema() const override;
  void SerializeMembers(ShapeSerializer&) const override {}
  void From(const Schema&, ShapeDeserializer&) override {}

 private:
  std::shared_ptr<const Schema> m_schema;
};

}  // namespace schema
}  // namespace smithy
