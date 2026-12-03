/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ConnectionType.h>
#include <aws/context/model/DataFilter.h>
#include <aws/context/model/OntologyMapping.h>
#include <aws/context/model/PathSegment.h>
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
 * <p>A connection mapping entry on CreateAgentContext and UpdateAgentContext. Each
 * entry binds a connection to one or more ontologies within the agent context,
 * optionally scoped by a data filter, extraction depth, and path
 * segments.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/ConnectionMapping">AWS
 * API Reference</a></p>
 */
class ConnectionMapping {
 public:
  AWS_CONTEXT_API ConnectionMapping() = default;
  AWS_CONTEXT_API ConnectionMapping(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API ConnectionMapping& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The connection, by its ID (which starts with <code>conn-</code>) or its full
   * ARN. Required. AWS Context resolves an ID to an ARN in your account and the
   * current Region.</p>
   */
  inline const Aws::String& GetConnectionId() const { return m_connectionId; }
  inline bool ConnectionIdHasBeenSet() const { return m_connectionIdHasBeenSet; }
  template <typename ConnectionIdT = Aws::String>
  void SetConnectionId(ConnectionIdT&& value) {
    m_connectionIdHasBeenSet = true;
    m_connectionId = std::forward<ConnectionIdT>(value);
  }
  template <typename ConnectionIdT = Aws::String>
  ConnectionMapping& WithConnectionId(ConnectionIdT&& value) {
    SetConnectionId(std::forward<ConnectionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ontology mappings for this connection mapping. Each entry identifies an
   * ontology that this mapping targets. <code>BEDROCK_KNOWLEDGE_BASE</code> rejects
   * the AWS managed Data ontology. <code>GLUE_DATA_CATALOG</code> rejects the AWS
   * managed Enterprise and Business Process ontologies. AWS Context accepts a new or
   * changed mapping to a customer-owned ontology only on
   * <code>BEDROCK_KNOWLEDGE_BASE</code>. An incompatible mapping, or an ontology
   * that isn't <code>PUBLISHED</code>, fails with
   * <code>ValidationException</code>.</p>
   */
  inline const Aws::Vector<OntologyMapping>& GetOntologyMappings() const { return m_ontologyMappings; }
  inline bool OntologyMappingsHasBeenSet() const { return m_ontologyMappingsHasBeenSet; }
  template <typename OntologyMappingsT = Aws::Vector<OntologyMapping>>
  void SetOntologyMappings(OntologyMappingsT&& value) {
    m_ontologyMappingsHasBeenSet = true;
    m_ontologyMappings = std::forward<OntologyMappingsT>(value);
  }
  template <typename OntologyMappingsT = Aws::Vector<OntologyMapping>>
  ConnectionMapping& WithOntologyMappings(OntologyMappingsT&& value) {
    SetOntologyMappings(std::forward<OntologyMappingsT>(value));
    return *this;
  }
  template <typename OntologyMappingsT = OntologyMapping>
  ConnectionMapping& AddOntologyMappings(OntologyMappingsT&& value) {
    m_ontologyMappingsHasBeenSet = true;
    m_ontologyMappings.emplace_back(std::forward<OntologyMappingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional. The data filter for this connection mapping. A document matches if
   * it matches any filter in the list. Within a filter, all conditions must match.
   * If you omit it, every document matches.</p>
   */
  inline const DataFilter& GetDataFilter() const { return m_dataFilter; }
  inline bool DataFilterHasBeenSet() const { return m_dataFilterHasBeenSet; }
  template <typename DataFilterT = DataFilter>
  void SetDataFilter(DataFilterT&& value) {
    m_dataFilterHasBeenSet = true;
    m_dataFilter = std::forward<DataFilterT>(value);
  }
  template <typename DataFilterT = DataFilter>
  ConnectionMapping& WithDataFilter(DataFilterT&& value) {
    SetDataFilter(std::forward<DataFilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Optional extraction depth override for BEDROCK_KNOWLEDGE_BASE
   * connections.</p>
   */
  inline const Aws::String& GetExtractionDepth() const { return m_extractionDepth; }
  inline bool ExtractionDepthHasBeenSet() const { return m_extractionDepthHasBeenSet; }
  template <typename ExtractionDepthT = Aws::String>
  void SetExtractionDepth(ExtractionDepthT&& value) {
    m_extractionDepthHasBeenSet = true;
    m_extractionDepth = std::forward<ExtractionDepthT>(value);
  }
  template <typename ExtractionDepthT = Aws::String>
  ConnectionMapping& WithExtractionDepth(ExtractionDepthT&& value) {
    SetExtractionDepth(std::forward<ExtractionDepthT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The path segments that scope ingestion within the data source, 0–100
   * segments. Optional. An empty list is the same as omitting the field and matches
   * everything. The segments name levels from one branch of the connection type's
   * level hierarchy. The container levels form a contiguous prefix of that branch
   * that starts at its root, and a link can also name the table level. AWS Context
   * rejects a link that mixes branches. The branches are the following:</p> <ul>
   * <li> <p> <code>GLUE_DATA_CATALOG</code> - The native branch (<code>glueDatabase,
   * glueTable</code>) and one branch for each federated AWS data source:
   * <code>redshiftNamespace, redshiftDatabase, redshiftSchema, redshiftTable</code>,
   * <code>rdsInstance, rdsDatabase, rdsSchema, rdsTable</code>, <code>s3TableBucket,
   * s3Namespace, s3Table</code>, and <code>sagemakerModelGroup</code>.</p> </li>
   * <li> <p> <code>SNOWFLAKE</code> - <code>snowflakeDatabase, snowflakeSchema,
   * snowflakeTable</code>.</p> </li> <li> <p> <code>DATABRICKS</code> -
   * <code>databricksCatalog, databricksSchema, databricksTable</code>.</p> </li>
   * </ul> <p>The connection holds the source's identity, such as the account locator
   * or metastore ID, so it isn't a segment. AWS Context matches IDs as opaque
   * strings against the source's coordinate values.</p>
   */
  inline const Aws::Vector<PathSegment>& GetPathSegments() const { return m_pathSegments; }
  inline bool PathSegmentsHasBeenSet() const { return m_pathSegmentsHasBeenSet; }
  template <typename PathSegmentsT = Aws::Vector<PathSegment>>
  void SetPathSegments(PathSegmentsT&& value) {
    m_pathSegmentsHasBeenSet = true;
    m_pathSegments = std::forward<PathSegmentsT>(value);
  }
  template <typename PathSegmentsT = Aws::Vector<PathSegment>>
  ConnectionMapping& WithPathSegments(PathSegmentsT&& value) {
    SetPathSegments(std::forward<PathSegmentsT>(value));
    return *this;
  }
  template <typename PathSegmentsT = PathSegment>
  ConnectionMapping& AddPathSegments(PathSegmentsT&& value) {
    m_pathSegmentsHasBeenSet = true;
    m_pathSegments.emplace_back(std::forward<PathSegmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The connection's data source type. AWS Context sets it from the referenced
   * connection's data source type when you create or update the mapping.
   * Read-only.</p> <p>Valid values:</p> <ul> <li> <p> <code>GLUE_DATA_CATALOG</code>
   * - An AWS Glue Data Catalog, or an AWS Glue connection that fronts a federated
   * AWS data source.</p> </li> <li> <p> <code>BEDROCK_KNOWLEDGE_BASE</code> - An
   * Amazon Bedrock knowledge base.</p> </li> <li> <p> <code>DATABRICKS</code> - A
   * Databricks third-party catalog.</p> </li> <li> <p> <code>SNOWFLAKE</code> - A
   * Snowflake third-party catalog.</p> </li> </ul>
   */
  inline ConnectionType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(ConnectionType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline ConnectionMapping& WithType(ConnectionType value) {
    SetType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_connectionId;

  Aws::Vector<OntologyMapping> m_ontologyMappings;

  DataFilter m_dataFilter;

  Aws::String m_extractionDepth;

  Aws::Vector<PathSegment> m_pathSegments;

  ConnectionType m_type{ConnectionType::NOT_SET};
  bool m_connectionIdHasBeenSet = false;
  bool m_ontologyMappingsHasBeenSet = false;
  bool m_dataFilterHasBeenSet = false;
  bool m_extractionDepthHasBeenSet = false;
  bool m_pathSegmentsHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
