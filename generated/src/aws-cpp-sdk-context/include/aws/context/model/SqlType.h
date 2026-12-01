/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class SqlType {
  NOT_SET,
  BOOLEAN,
  TINYINT,
  SMALLINT,
  INTEGER,
  BIGINT,
  REAL,
  DOUBLE,
  DECIMAL,
  VARCHAR,
  VARBINARY,
  DATE,
  TIME,
  TIMESTAMP,
  INTERVAL,
  ARRAY,
  STRUCT,
  MAP,
  UNKNOWN
};

namespace SqlTypeMapper {
AWS_CONTEXT_API SqlType GetSqlTypeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForSqlType(SqlType value);
}  // namespace SqlTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
