/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/athena/Athena_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Athena {
namespace Model {

/**
 * <p>Identifies the original query that a DuckDB query was translated from as part
 * of a compatibility validation.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/athena-2017-05-18/CompatibilityContext">AWS
 * API Reference</a></p>
 */
class CompatibilityContext {
 public:
  AWS_ATHENA_API CompatibilityContext() = default;
  AWS_ATHENA_API CompatibilityContext(Aws::Utils::Json::JsonView jsonValue);
  AWS_ATHENA_API CompatibilityContext& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ATHENA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique ID of the translation.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  CompatibilityContext& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the original query execution that was translated.</p>
   */
  inline const Aws::String& GetSourceQueryExecutionId() const { return m_sourceQueryExecutionId; }
  inline bool SourceQueryExecutionIdHasBeenSet() const { return m_sourceQueryExecutionIdHasBeenSet; }
  template <typename SourceQueryExecutionIdT = Aws::String>
  void SetSourceQueryExecutionId(SourceQueryExecutionIdT&& value) {
    m_sourceQueryExecutionIdHasBeenSet = true;
    m_sourceQueryExecutionId = std::forward<SourceQueryExecutionIdT>(value);
  }
  template <typename SourceQueryExecutionIdT = Aws::String>
  CompatibilityContext& WithSourceQueryExecutionId(SourceQueryExecutionIdT&& value) {
    SetSourceQueryExecutionId(std::forward<SourceQueryExecutionIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the workgroup that ran the original query.</p>
   */
  inline const Aws::String& GetSourceWorkGroup() const { return m_sourceWorkGroup; }
  inline bool SourceWorkGroupHasBeenSet() const { return m_sourceWorkGroupHasBeenSet; }
  template <typename SourceWorkGroupT = Aws::String>
  void SetSourceWorkGroup(SourceWorkGroupT&& value) {
    m_sourceWorkGroupHasBeenSet = true;
    m_sourceWorkGroup = std::forward<SourceWorkGroupT>(value);
  }
  template <typename SourceWorkGroupT = Aws::String>
  CompatibilityContext& WithSourceWorkGroup(SourceWorkGroupT&& value) {
    SetSourceWorkGroup(std::forward<SourceWorkGroupT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_sourceQueryExecutionId;

  Aws::String m_sourceWorkGroup;
  bool m_idHasBeenSet = false;
  bool m_sourceQueryExecutionIdHasBeenSet = false;
  bool m_sourceWorkGroupHasBeenSet = false;
};

}  // namespace Model
}  // namespace Athena
}  // namespace Aws
