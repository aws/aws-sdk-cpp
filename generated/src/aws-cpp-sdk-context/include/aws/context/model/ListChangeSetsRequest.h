/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/AccessControl.h>
#include <aws/context/model/Activity.h>
#include <aws/context/model/ChangeSetStatus.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class ListChangeSetsRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API ListChangeSetsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListChangeSets"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The agent context whose change sets you want to list, by its ID or ARN.</p>
   */
  inline const Aws::String& GetAgentContextId() const { return m_agentContextId; }
  inline bool AgentContextIdHasBeenSet() const { return m_agentContextIdHasBeenSet; }
  template <typename AgentContextIdT = Aws::String>
  void SetAgentContextId(AgentContextIdT&& value) {
    m_agentContextIdHasBeenSet = true;
    m_agentContextId = std::forward<AgentContextIdT>(value);
  }
  template <typename AgentContextIdT = Aws::String>
  ListChangeSetsRequest& WithAgentContextId(AgentContextIdT&& value) {
    SetAgentContextId(std::forward<AgentContextIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the change sets to list, for example <code>PUBLISHED</code>.
   * Required. A request lists one status, so to list several statuses, make one
   * request for each. If you specify a value that isn't listed, the request fails
   * with <code>ValidationException</code>.</p>
   */
  inline ChangeSetStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ChangeSetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListChangeSetsRequest& WithStatus(ChangeSetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>accessControl</code> value to list change sets for. If you omit it,
   * every change set in the status is listed, each with its
   * <code>accessControl</code>. If you specify a value that isn't listed, the
   * request fails with <code>ValidationException</code>.</p> <p>Valid values:</p>
   * <ul> <li> <p> <code>ACL_RESTRICTED</code> - Only an allowed end user can read
   * the content (its operations), and the change set can't be edited. Every caller
   * can read its metadata, and its proposal's <code>title</code> names no nodes or
   * edges.</p> </li> <li> <p> <code>NO_ACL</code> - Every caller can read the
   * content.</p> </li> </ul>
   */
  inline AccessControl GetAccessControl() const { return m_accessControl; }
  inline bool AccessControlHasBeenSet() const { return m_accessControlHasBeenSet; }
  inline void SetAccessControl(AccessControl value) {
    m_accessControlHasBeenSet = true;
    m_accessControl = value;
  }
  inline ListChangeSetsRequest& WithAccessControl(AccessControl value) {
    SetAccessControl(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The activity that generated the change sets to list, for example
   * <code>ENTITY_RESOLUTION</code>. If you omit it, change sets from every activity
   * are listed. If you specify a value that isn't listed, the request fails with
   * <code>ValidationException</code>. A change set without a
   * <code>generatedBy</code>, for example one that AWS Context wrote when it loaded
   * an ontology's schema, matches no value.</p> <p>Valid values:</p> <ul> <li> <p>
   * <code>DATA_SOURCE_EXTRACTION</code> - AWS Context extracted the content from a
   * connected data source with a model, for example from the documents of an Amazon
   * Bedrock knowledge base.</p> </li> <li> <p> <code>DATA_SOURCE_INGESTION</code> -
   * AWS Context ingested content from a connected data source as a repeatable
   * projection of the source, such as an AWS Glue Data Catalog sync.</p> </li> <li>
   * <p> <code>ENTITY_RESOLUTION</code> - AWS Context merged duplicate entities into
   * one canonical entity.</p> </li> <li> <p> <code>ONTOLOGY_GROUNDING</code> - AWS
   * Context linked an ontology class to the data entities that instantiate it.</p>
   * </li> <li> <p> <code>TRACE_ANALYSIS</code> - AWS Context derived skills and
   * instructions from recorded agent sessions.</p> </li> <li> <p>
   * <code>IMPORT_DATA_DICTIONARY_TASK</code> - An
   * <code>IMPORT_DATA_DICTIONARY</code> task wrote the content. Change sets from
   * earlier <code>IMPORT_VERIFIED_QUERIES</code> tasks can also carry this
   * value.</p> </li> <li> <p> <code>IMPORT_VERIFIED_QUERIES_TASK</code> - An
   * <code>IMPORT_VERIFIED_QUERIES</code> task wrote the content.</p> </li> <li> <p>
   * <code>IMPORT_ONTOLOGY_TASK</code> - An <code>IMPORT_ONTOLOGY</code> task
   * imported an ontology.</p> </li> <li> <p> <code>DIRECT_MODIFICATION</code> - A
   * person, an agent, or an application called <code>CreateChangeSet</code>
   * directly.</p> </li> </ul>
   */
  inline Activity GetGeneratedBy() const { return m_generatedBy; }
  inline bool GeneratedByHasBeenSet() const { return m_generatedByHasBeenSet; }
  inline void SetGeneratedBy(Activity value) {
    m_generatedByHasBeenSet = true;
    m_generatedBy = value;
  }
  inline ListChangeSetsRequest& WithGeneratedBy(Activity value) {
    SetGeneratedBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Maximum number of results per page (upper bound, not a target). The service
   * might return fewer.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListChangeSetsRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Opaque pagination cursor from a prior response. Omit for the first page.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListChangeSetsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_agentContextId;

  ChangeSetStatus m_status{ChangeSetStatus::NOT_SET};

  AccessControl m_accessControl{AccessControl::NOT_SET};

  Activity m_generatedBy{Activity::NOT_SET};

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_agentContextIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_accessControlHasBeenSet = false;
  bool m_generatedByHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
