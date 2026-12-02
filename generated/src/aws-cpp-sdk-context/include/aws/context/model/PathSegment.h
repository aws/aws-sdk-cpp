/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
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
 * <p>One segment of a resource hierarchy path: the hierarchy <code>level</code>,
 * such as <code>database</code> or <code>table</code>, and the <code>id</code> of
 * the resource at that level. Both are required.</p> <p>In a
 * <code>GLUE_DATA_CATALOG</code> connection's scope, the level
 * <code>glueService</code> names a service instead of a resource. Its
 * <code>id</code> is one of the following:</p> <ul> <li> <p> <code>GLUE</code> -
 * AWS Glue databases and tables.</p> </li> <li> <p> <code>SAGEMAKER_AI</code> -
 * Amazon SageMaker AI resources.</p> </li> <li> <p> <code>REDSHIFT</code> - Amazon
 * Redshift resources.</p> </li> <li> <p> <code>RDS</code> - Amazon RDS
 * resources.</p> </li> <li> <p> <code>MSK</code> - Amazon Managed Streaming for
 * Apache Kafka (Amazon MSK) resources.</p> </li> <li> <p> <code>KINESIS</code> -
 * Amazon Kinesis Data Streams resources.</p> </li> <li> <p> <code>FIREHOSE</code>
 * - Amazon Data Firehose resources.</p> </li> <li> <p> <code>DYNAMODB</code> -
 * Amazon DynamoDB resources.</p> </li> <li> <p> <code>KEYSPACES</code> - Amazon
 * Keyspaces (for Apache Cassandra) resources.</p> </li> <li> <p>
 * <code>ELASTICACHE</code> - Amazon ElastiCache resources.</p> </li> <li> <p>
 * <code>OPENSEARCH</code> - Amazon OpenSearch Service resources.</p> </li> <li>
 * <p> <code>NEPTUNE</code> - Amazon Neptune resources.</p> </li> <li> <p>
 * <code>TIMESTREAM</code> - Amazon Timestream resources.</p> </li> <li> <p>
 * <code>ATHENA</code> - Amazon Athena resources.</p> </li> <li> <p>
 * <code>GLUE_SCHEMA_REGISTRY</code> - AWS Glue Schema Registry resources.</p>
 * </li> <li> <p> <code>S3</code> - Amazon S3 resources.</p> </li> <li> <p>
 * <code>S3_VECTORS</code> - Amazon S3 Vectors resources.</p> </li> </ul> <p>Every
 * later segment of the selector must name a level of that service. Any other
 * value, a second <code>glueService</code> segment, or a <code>glueService</code>
 * segment in any other position returns <code>ValidationException</code>. A
 * resource path never contains <code>glueService</code>.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/PathSegment">AWS
 * API Reference</a></p>
 */
class PathSegment {
 public:
  AWS_CONTEXT_API PathSegment() = default;
  AWS_CONTEXT_API PathSegment(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API PathSegment& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The hierarchy level name for this segment (for example, "database", "table").
   * Non-blank, no whitespace.</p>
   */
  inline const Aws::String& GetLevel() const { return m_level; }
  inline bool LevelHasBeenSet() const { return m_levelHasBeenSet; }
  template <typename LevelT = Aws::String>
  void SetLevel(LevelT&& value) {
    m_levelHasBeenSet = true;
    m_level = std::forward<LevelT>(value);
  }
  template <typename LevelT = Aws::String>
  PathSegment& WithLevel(LevelT&& value) {
    SetLevel(std::forward<LevelT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the resource at this level. Non-blank. Can contain spaces,
   * backticks, and <code>%</code> (it is a resource name), but no control
   * characters. AWS Context matches it exactly.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  PathSegment& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_level;

  Aws::String m_id;
  bool m_levelHasBeenSet = false;
  bool m_idHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
