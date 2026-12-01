/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/LineageForm.h>
#include <aws/glue/model/LineageNodeReference.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {
/**
 * <p>The lineage node returned by the <code>GetLineageNode</code>
 * operation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/GetLineageNodeResponse">AWS
 * API Reference</a></p>
 */
class GetLineageNodeResult {
 public:
  AWS_GLUE_API GetLineageNodeResult() = default;
  AWS_GLUE_API GetLineageNodeResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_GLUE_API GetLineageNodeResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the lineage node.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  GetLineageNodeResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the type of the specified lineage node.</p>
   */
  inline const Aws::String& GetTypeName() const { return m_typeName; }
  template <typename TypeNameT = Aws::String>
  void SetTypeName(TypeNameT&& value) {
    m_typeNameHasBeenSet = true;
    m_typeName = std::forward<TypeNameT>(value);
  }
  template <typename TypeNameT = Aws::String>
  GetLineageNodeResult& WithTypeName(TypeNameT&& value) {
    SetTypeName(std::forward<TypeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The source identifier of the lineage node, such as the ARN of a Data Catalog
   * table.</p>
   */
  inline const Aws::String& GetSourceIdentifier() const { return m_sourceIdentifier; }
  template <typename SourceIdentifierT = Aws::String>
  void SetSourceIdentifier(SourceIdentifierT&& value) {
    m_sourceIdentifierHasBeenSet = true;
    m_sourceIdentifier = std::forward<SourceIdentifierT>(value);
  }
  template <typename SourceIdentifierT = Aws::String>
  GetLineageNodeResult& WithSourceIdentifier(SourceIdentifierT&& value) {
    SetSourceIdentifier(std::forward<SourceIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of the event described in the lineage node.</p>
   */
  inline const Aws::Utils::DateTime& GetEventTimestamp() const { return m_eventTimestamp; }
  template <typename EventTimestampT = Aws::Utils::DateTime>
  void SetEventTimestamp(EventTimestampT&& value) {
    m_eventTimestampHasBeenSet = true;
    m_eventTimestamp = std::forward<EventTimestampT>(value);
  }
  template <typename EventTimestampT = Aws::Utils::DateTime>
  GetLineageNodeResult& WithEventTimestamp(EventTimestampT&& value) {
    SetEventTimestamp(std::forward<EventTimestampT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the lineage node.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetLineageNodeResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the lineage node.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  GetLineageNodeResult& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The upstream nodes of the specified lineage node.</p>
   */
  inline const Aws::Vector<LineageNodeReference>& GetUpstreamNodes() const { return m_upstreamNodes; }
  template <typename UpstreamNodesT = Aws::Vector<LineageNodeReference>>
  void SetUpstreamNodes(UpstreamNodesT&& value) {
    m_upstreamNodesHasBeenSet = true;
    m_upstreamNodes = std::forward<UpstreamNodesT>(value);
  }
  template <typename UpstreamNodesT = Aws::Vector<LineageNodeReference>>
  GetLineageNodeResult& WithUpstreamNodes(UpstreamNodesT&& value) {
    SetUpstreamNodes(std::forward<UpstreamNodesT>(value));
    return *this;
  }
  template <typename UpstreamNodesT = LineageNodeReference>
  GetLineageNodeResult& AddUpstreamNodes(UpstreamNodesT&& value) {
    m_upstreamNodesHasBeenSet = true;
    m_upstreamNodes.emplace_back(std::forward<UpstreamNodesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The downstream nodes of the specified lineage node.</p>
   */
  inline const Aws::Vector<LineageNodeReference>& GetDownstreamNodes() const { return m_downstreamNodes; }
  template <typename DownstreamNodesT = Aws::Vector<LineageNodeReference>>
  void SetDownstreamNodes(DownstreamNodesT&& value) {
    m_downstreamNodesHasBeenSet = true;
    m_downstreamNodes = std::forward<DownstreamNodesT>(value);
  }
  template <typename DownstreamNodesT = Aws::Vector<LineageNodeReference>>
  GetLineageNodeResult& WithDownstreamNodes(DownstreamNodesT&& value) {
    SetDownstreamNodes(std::forward<DownstreamNodesT>(value));
    return *this;
  }
  template <typename DownstreamNodesT = LineageNodeReference>
  GetLineageNodeResult& AddDownstreamNodes(DownstreamNodesT&& value) {
    m_downstreamNodesHasBeenSet = true;
    m_downstreamNodes.emplace_back(std::forward<DownstreamNodesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metadata of the specified lineage node, as a list of forms.</p>
   */
  inline const Aws::Vector<LineageForm>& GetFormsOutput() const { return m_formsOutput; }
  template <typename FormsOutputT = Aws::Vector<LineageForm>>
  void SetFormsOutput(FormsOutputT&& value) {
    m_formsOutputHasBeenSet = true;
    m_formsOutput = std::forward<FormsOutputT>(value);
  }
  template <typename FormsOutputT = Aws::Vector<LineageForm>>
  GetLineageNodeResult& WithFormsOutput(FormsOutputT&& value) {
    SetFormsOutput(std::forward<FormsOutputT>(value));
    return *this;
  }
  template <typename FormsOutputT = LineageForm>
  GetLineageNodeResult& AddFormsOutput(FormsOutputT&& value) {
    m_formsOutputHasBeenSet = true;
    m_formsOutput.emplace_back(std::forward<FormsOutputT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetLineageNodeResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_typeName;

  Aws::String m_sourceIdentifier;

  Aws::Utils::DateTime m_eventTimestamp{};

  Aws::String m_name;

  Aws::String m_description;

  Aws::Vector<LineageNodeReference> m_upstreamNodes;

  Aws::Vector<LineageNodeReference> m_downstreamNodes;

  Aws::Vector<LineageForm> m_formsOutput;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_typeNameHasBeenSet = false;
  bool m_sourceIdentifierHasBeenSet = false;
  bool m_eventTimestampHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_upstreamNodesHasBeenSet = false;
  bool m_downstreamNodesHasBeenSet = false;
  bool m_formsOutputHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
