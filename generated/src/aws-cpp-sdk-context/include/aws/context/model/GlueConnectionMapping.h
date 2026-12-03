/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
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
 * <p>A GlueConnectionMapping binds one resource in the connection's
 * <code>scope</code> to an existing AWS Glue connection that you specify for it.
 * The mapping covers every scope selector that names that resource. For a
 * <code>redshiftNamespace</code>, AWS Context does not check which resource your
 * AWS Glue connection targets. AWS Context does not revalidate an update that
 * resends the stored list unchanged. A response does not return a status for each
 * mapping.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GlueConnectionMapping">AWS
 * API Reference</a></p>
 */
class GlueConnectionMapping {
 public:
  AWS_CONTEXT_API GlueConnectionMapping() = default;
  AWS_CONTEXT_API GlueConnectionMapping(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API GlueConnectionMapping& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The resource that this mapping binds, root first, in the same form as
   * <code>scope.selectors[].path</code>. Required. Contains 1–2 segments:</p> <ul>
   * <li> <p>On a <code>GLUE_DATA_CATALOG</code> connection, either a
   * <code>redshiftNamespace</code> segment whose ID is an Amazon Redshift namespace
   * ARN (<code>namespace:&lt;id&gt;</code>, or <code>namespace/&lt;id&gt;</code> for
   * Amazon Redshift Serverless), or an <code>rdsInstance</code> segment whose ID is
   * an Amazon RDS DB cluster or DB instance ARN (<code>cluster:&lt;id&gt;</code> or
   * <code>db:&lt;id&gt;</code>) followed by an <code>rdsDatabase</code> segment
   * whose ID is the database name. The ARN must be in your account and Region.</p>
   * </li> <li> <p>On a <code>SNOWFLAKE</code> connection whose
   * <code>dataSource</code> is an AWS Glue connection, a
   * <code>snowflakeDatabase</code> segment whose ID is the database name, at most
   * 255 characters.</p> </li> </ul>
   */
  inline const Aws::Vector<PathSegment>& GetPath() const { return m_path; }
  inline bool PathHasBeenSet() const { return m_pathHasBeenSet; }
  template <typename PathT = Aws::Vector<PathSegment>>
  void SetPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path = std::forward<PathT>(value);
  }
  template <typename PathT = Aws::Vector<PathSegment>>
  GlueConnectionMapping& WithPath(PathT&& value) {
    SetPath(std::forward<PathT>(value));
    return *this;
  }
  template <typename PathT = PathSegment>
  GlueConnectionMapping& AddPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path.emplace_back(std::forward<PathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of your AWS Glue connection for <code>path</code>, in your account
   * and Region. Required. The connection type must be one that <code>path</code>
   * accepts:</p> <ul> <li> <p> <code>redshiftNamespace</code> - A
   * <code>REDSHIFT</code> unified connection (ConnectionSchemaVersion 2).</p> </li>
   * <li> <p> <code>rdsInstance</code> and <code>rdsDatabase</code> - A
   * <code>POSTGRESQL</code> unified connection, or, for an RDS DB instance, also
   * <code>ORACLE</code>, with its <code>DATABASE</code> property set to that
   * <code>rdsDatabase</code>.</p> </li> <li> <p> <code>snowflakeDatabase</code> - A
   * <code>SNOWFLAKE</code> connection with a <code>ROLE_ARN</code> and its
   * <code>DATABASE</code> property set to that database. The <code>ROLE_ARN</code>
   * must allow <code>glue:GetConnection</code> on that connection.</p> </li> </ul>
   * <p>AWS Context synchronizes the database through this connection. It doesn't
   * change <code>DATABASE</code> on a connection that it didn't create. If AWS Glue
   * is still validating the connection, the request fails with
   * <code>ConflictException</code>. If its validation failed, the request fails with
   * <code>AccessDeniedException</code>.</p>
   */
  inline const Aws::String& GetGlueConnectionArn() const { return m_glueConnectionArn; }
  inline bool GlueConnectionArnHasBeenSet() const { return m_glueConnectionArnHasBeenSet; }
  template <typename GlueConnectionArnT = Aws::String>
  void SetGlueConnectionArn(GlueConnectionArnT&& value) {
    m_glueConnectionArnHasBeenSet = true;
    m_glueConnectionArn = std::forward<GlueConnectionArnT>(value);
  }
  template <typename GlueConnectionArnT = Aws::String>
  GlueConnectionMapping& WithGlueConnectionArn(GlueConnectionArnT&& value) {
    SetGlueConnectionArn(std::forward<GlueConnectionArnT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<PathSegment> m_path;

  Aws::String m_glueConnectionArn;
  bool m_pathHasBeenSet = false;
  bool m_glueConnectionArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
