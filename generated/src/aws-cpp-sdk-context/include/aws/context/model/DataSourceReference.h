/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ConnectionType.h>
#include <aws/context/model/DataSourceLocation.h>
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
 * <p>Typed reference to the external data source a connection binds to: its
 * <code>type</code> and its <code>location</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/DataSourceReference">AWS
 * API Reference</a></p>
 */
class DataSourceReference {
 public:
  AWS_CONTEXT_API DataSourceReference() = default;
  AWS_CONTEXT_API DataSourceReference(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API DataSourceReference& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The kind of data source.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>GLUE_DATA_CATALOG</code> - An AWS Glue Data Catalog, or an AWS Glue
   * connection that fronts a federated AWS data source.</p> </li> <li> <p>
   * <code>BEDROCK_KNOWLEDGE_BASE</code> - An Amazon Bedrock knowledge base.</p>
   * </li> <li> <p> <code>DATABRICKS</code> - A Databricks third-party catalog.</p>
   * </li> <li> <p> <code>SNOWFLAKE</code> - A Snowflake third-party catalog.</p>
   * </li> </ul>
   */
  inline ConnectionType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(ConnectionType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline DataSourceReference& WithType(ConnectionType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the data source lives. For this scope, an AWS ARN only.</p>
   */
  inline const DataSourceLocation& GetLocation() const { return m_location; }
  inline bool LocationHasBeenSet() const { return m_locationHasBeenSet; }
  template <typename LocationT = DataSourceLocation>
  void SetLocation(LocationT&& value) {
    m_locationHasBeenSet = true;
    m_location = std::forward<LocationT>(value);
  }
  template <typename LocationT = DataSourceLocation>
  DataSourceReference& WithLocation(LocationT&& value) {
    SetLocation(std::forward<LocationT>(value));
    return *this;
  }
  ///@}
 private:
  ConnectionType m_type{ConnectionType::NOT_SET};

  DataSourceLocation m_location;
  bool m_typeHasBeenSet = false;
  bool m_locationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
