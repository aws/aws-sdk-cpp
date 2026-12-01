/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/SqlTableReference.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>A SQL statement for ExecuteSql to run, and the AWS Glue tables that the
 * statement reads.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/SqlQuery">AWS
 * API Reference</a></p>
 */
class SqlQuery {
 public:
  AWS_CONTEXT_API SqlQuery() = default;
  AWS_CONTEXT_API SqlQuery(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API SqlQuery& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>One read-only SELECT or WITH statement, without a trailing <code>;</code>, in
   * PostgreSQL-compatible SQL as the query engine parses it. Double-quote every
   * identifier: unquoted identifiers are upper-cased and matching is case-sensitive.
   * Reference each table by its quoted, fully qualified AWS Glue table ARN, for
   * example <code>SELECT "order_id" FROM
   * "arn:aws:glue:us-east-1:111122223333:table/db/orders" LIMIT 10</code>. At most
   * 50,000 rows are returned whatever the statement's own LIMIT.</p>
   */
  inline const Aws::String& GetStatement() const { return m_statement; }
  inline bool StatementHasBeenSet() const { return m_statementHasBeenSet; }
  template <typename StatementT = Aws::String>
  void SetStatement(StatementT&& value) {
    m_statementHasBeenSet = true;
    m_statement = std::forward<StatementT>(value);
  }
  template <typename StatementT = Aws::String>
  SqlQuery& WithStatement(StatementT&& value) {
    SetStatement(std::forward<StatementT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Every table the statement reads. The service does not parse the SQL to find
   * tables, and the engine resolves only the tables listed here.</p>
   */
  inline const Aws::Vector<SqlTableReference>& GetTables() const { return m_tables; }
  inline bool TablesHasBeenSet() const { return m_tablesHasBeenSet; }
  template <typename TablesT = Aws::Vector<SqlTableReference>>
  void SetTables(TablesT&& value) {
    m_tablesHasBeenSet = true;
    m_tables = std::forward<TablesT>(value);
  }
  template <typename TablesT = Aws::Vector<SqlTableReference>>
  SqlQuery& WithTables(TablesT&& value) {
    SetTables(std::forward<TablesT>(value));
    return *this;
  }
  template <typename TablesT = SqlTableReference>
  SqlQuery& AddTables(TablesT&& value) {
    m_tablesHasBeenSet = true;
    m_tables.emplace_back(std::forward<TablesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_statement;

  Aws::Vector<SqlTableReference> m_tables;
  bool m_statementHasBeenSet = false;
  bool m_tablesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
