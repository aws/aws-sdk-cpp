/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Source lines retained by the runtime, apart from secret
 * redaction.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ValidationSourceReference">AWS
 * API Reference</a></p>
 */
class ValidationSourceReference {
 public:
  AWS_CONTINUUM_API ValidationSourceReference() = default;
  AWS_CONTINUUM_API ValidationSourceReference(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API ValidationSourceReference& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The diagram node supported by these lines.</p>
   */
  inline const Aws::String& GetNodeId() const { return m_nodeId; }
  inline bool NodeIdHasBeenSet() const { return m_nodeIdHasBeenSet; }
  template <typename NodeIdT = Aws::String>
  void SetNodeId(NodeIdT&& value) {
    m_nodeIdHasBeenSet = true;
    m_nodeId = std::forward<NodeIdT>(value);
  }
  template <typename NodeIdT = Aws::String>
  ValidationSourceReference& WithNodeId(NodeIdT&& value) {
    SetNodeId(std::forward<NodeIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>File relative to the validation workspace root.</p>
   */
  inline const Aws::String& GetPath() const { return m_path; }
  inline bool PathHasBeenSet() const { return m_pathHasBeenSet; }
  template <typename PathT = Aws::String>
  void SetPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path = std::forward<PathT>(value);
  }
  template <typename PathT = Aws::String>
  ValidationSourceReference& WithPath(PathT&& value) {
    SetPath(std::forward<PathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>First line, one-based and inclusive.</p>
   */
  inline int GetStartLine() const { return m_startLine; }
  inline bool StartLineHasBeenSet() const { return m_startLineHasBeenSet; }
  inline void SetStartLine(int value) {
    m_startLineHasBeenSet = true;
    m_startLine = value;
  }
  inline ValidationSourceReference& WithStartLine(int value) {
    SetStartLine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Last line, inclusive. Absent means one line.</p>
   */
  inline int GetEndLine() const { return m_endLine; }
  inline bool EndLineHasBeenSet() const { return m_endLineHasBeenSet; }
  inline void SetEndLine(int value) {
    m_endLineHasBeenSet = true;
    m_endLine = value;
  }
  inline ValidationSourceReference& WithEndLine(int value) {
    SetEndLine(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Exact source text read by the runtime, apart from secret redaction.</p>
   */
  inline const Aws::String& GetExcerpt() const { return m_excerpt; }
  inline bool ExcerptHasBeenSet() const { return m_excerptHasBeenSet; }
  template <typename ExcerptT = Aws::String>
  void SetExcerpt(ExcerptT&& value) {
    m_excerptHasBeenSet = true;
    m_excerpt = std::forward<ExcerptT>(value);
  }
  template <typename ExcerptT = Aws::String>
  ValidationSourceReference& WithExcerpt(ExcerptT&& value) {
    SetExcerpt(std::forward<ExcerptT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_nodeId;

  Aws::String m_path;

  int m_startLine{0};

  int m_endLine{0};

  Aws::String m_excerpt;
  bool m_nodeIdHasBeenSet = false;
  bool m_pathHasBeenSet = false;
  bool m_startLineHasBeenSet = false;
  bool m_endLineHasBeenSet = false;
  bool m_excerptHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
