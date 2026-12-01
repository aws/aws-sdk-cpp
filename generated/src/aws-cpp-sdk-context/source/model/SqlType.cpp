/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/SqlType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace SqlTypeMapper {

static const int BOOLEAN_HASH = HashingUtils::HashString("BOOLEAN");
static const int TINYINT_HASH = HashingUtils::HashString("TINYINT");
static const int SMALLINT_HASH = HashingUtils::HashString("SMALLINT");
static const int INTEGER_HASH = HashingUtils::HashString("INTEGER");
static const int BIGINT_HASH = HashingUtils::HashString("BIGINT");
static const int REAL_HASH = HashingUtils::HashString("REAL");
static const int DOUBLE_HASH = HashingUtils::HashString("DOUBLE");
static const int DECIMAL_HASH = HashingUtils::HashString("DECIMAL");
static const int VARCHAR_HASH = HashingUtils::HashString("VARCHAR");
static const int VARBINARY_HASH = HashingUtils::HashString("VARBINARY");
static const int DATE_HASH = HashingUtils::HashString("DATE");
static const int TIME_HASH = HashingUtils::HashString("TIME");
static const int TIMESTAMP_HASH = HashingUtils::HashString("TIMESTAMP");
static const int INTERVAL_HASH = HashingUtils::HashString("INTERVAL");
static const int ARRAY_HASH = HashingUtils::HashString("ARRAY");
static const int STRUCT_HASH = HashingUtils::HashString("STRUCT");
static const int MAP_HASH = HashingUtils::HashString("MAP");
static const int UNKNOWN_HASH = HashingUtils::HashString("UNKNOWN");

SqlType GetSqlTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BOOLEAN_HASH) {
    return SqlType::BOOLEAN;
  } else if (hashCode == TINYINT_HASH) {
    return SqlType::TINYINT;
  } else if (hashCode == SMALLINT_HASH) {
    return SqlType::SMALLINT;
  } else if (hashCode == INTEGER_HASH) {
    return SqlType::INTEGER;
  } else if (hashCode == BIGINT_HASH) {
    return SqlType::BIGINT;
  } else if (hashCode == REAL_HASH) {
    return SqlType::REAL;
  } else if (hashCode == DOUBLE_HASH) {
    return SqlType::DOUBLE;
  } else if (hashCode == DECIMAL_HASH) {
    return SqlType::DECIMAL;
  } else if (hashCode == VARCHAR_HASH) {
    return SqlType::VARCHAR;
  } else if (hashCode == VARBINARY_HASH) {
    return SqlType::VARBINARY;
  } else if (hashCode == DATE_HASH) {
    return SqlType::DATE;
  } else if (hashCode == TIME_HASH) {
    return SqlType::TIME;
  } else if (hashCode == TIMESTAMP_HASH) {
    return SqlType::TIMESTAMP;
  } else if (hashCode == INTERVAL_HASH) {
    return SqlType::INTERVAL;
  } else if (hashCode == ARRAY_HASH) {
    return SqlType::ARRAY;
  } else if (hashCode == STRUCT_HASH) {
    return SqlType::STRUCT;
  } else if (hashCode == MAP_HASH) {
    return SqlType::MAP;
  } else if (hashCode == UNKNOWN_HASH) {
    return SqlType::UNKNOWN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SqlType>(hashCode);
  }

  return SqlType::NOT_SET;
}

Aws::String GetNameForSqlType(SqlType enumValue) {
  switch (enumValue) {
    case SqlType::NOT_SET:
      return {};
    case SqlType::BOOLEAN:
      return "BOOLEAN";
    case SqlType::TINYINT:
      return "TINYINT";
    case SqlType::SMALLINT:
      return "SMALLINT";
    case SqlType::INTEGER:
      return "INTEGER";
    case SqlType::BIGINT:
      return "BIGINT";
    case SqlType::REAL:
      return "REAL";
    case SqlType::DOUBLE:
      return "DOUBLE";
    case SqlType::DECIMAL:
      return "DECIMAL";
    case SqlType::VARCHAR:
      return "VARCHAR";
    case SqlType::VARBINARY:
      return "VARBINARY";
    case SqlType::DATE:
      return "DATE";
    case SqlType::TIME:
      return "TIME";
    case SqlType::TIMESTAMP:
      return "TIMESTAMP";
    case SqlType::INTERVAL:
      return "INTERVAL";
    case SqlType::ARRAY:
      return "ARRAY";
    case SqlType::STRUCT:
      return "STRUCT";
    case SqlType::MAP:
      return "MAP";
    case SqlType::UNKNOWN:
      return "UNKNOWN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SqlTypeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
