/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/DeletionMode.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class DeleteConnectionRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API DeleteConnectionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteConnection"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The connection to delete, by its ID (which starts with <code>conn-</code>) or
   * its ARN.</p>
   */
  inline const Aws::String& GetConnectionId() const { return m_connectionId; }
  inline bool ConnectionIdHasBeenSet() const { return m_connectionIdHasBeenSet; }
  template <typename ConnectionIdT = Aws::String>
  void SetConnectionId(ConnectionIdT&& value) {
    m_connectionIdHasBeenSet = true;
    m_connectionId = std::forward<ConnectionIdT>(value);
  }
  template <typename ConnectionIdT = Aws::String>
  DeleteConnectionRequest& WithConnectionId(ConnectionIdT&& value) {
    SetConnectionId(std::forward<ConnectionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies what happens to the connectivity resources behind the connection:
   * the AWS Glue connection, whether AWS Context created it or you specified an
   * existing one. AWS Context keeps the AWS Glue connections named in
   * <code>glueConnectionMappings</code>. This member doesn't affect agent context
   * content. To remove the connection's content from an agent context, remove the
   * connection from the agent context with UpdateAgentContext. AWS Context never
   * changes your source data. If you omit it, the default is <code>RETAIN</code>. It
   * has no effect on <code>GLUE_DATA_CATALOG</code> and
   * <code>BEDROCK_KNOWLEDGE_BASE</code> connections.</p>
   */
  inline DeletionMode GetDeletionMode() const { return m_deletionMode; }
  inline bool DeletionModeHasBeenSet() const { return m_deletionModeHasBeenSet; }
  inline void SetDeletionMode(DeletionMode value) {
    m_deletionModeHasBeenSet = true;
    m_deletionMode = value;
  }
  inline DeleteConnectionRequest& WithDeletionMode(DeletionMode value) {
    SetDeletionMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_connectionId;

  DeletionMode m_deletionMode{DeletionMode::NOT_SET};
  bool m_connectionIdHasBeenSet = false;
  bool m_deletionModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
