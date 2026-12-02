/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticContextType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes an agentic context, including its body.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/AgenticContext">AWS
 * API Reference</a></p>
 */
class AgenticContext {
 public:
  AWS_WORKSPACES_API AgenticContext() = default;
  AWS_WORKSPACES_API AgenticContext(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API AgenticContext& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The identifier of the context.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AgenticContext& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the context.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  AgenticContext& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the context.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  AgenticContext& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the context. Valid values:</p> <ul> <li> <p>
   * <code>STEERING</code> – Guidance that shapes how the agent behaves.</p> </li>
   * <li> <p> <code>SKILL</code> – A reusable capability that the agent can use.</p>
   * </li> <li> <p> <code>WORKFLOW</code> – A multi-step procedure that the agent
   * follows.</p> </li> </ul>
   */
  inline AgenticContextType GetContextType() const { return m_contextType; }
  inline bool ContextTypeHasBeenSet() const { return m_contextTypeHasBeenSet; }
  inline void SetContextType(AgenticContextType value) {
    m_contextTypeHasBeenSet = true;
    m_contextType = value;
  }
  inline AgenticContext& WithContextType(AgenticContextType value) {
    SetContextType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Markdown file that the context is written to on the
   * WorkSpace, for example <code>code-review.md</code>.</p>
   */
  inline const Aws::String& GetTargetFilePath() const { return m_targetFilePath; }
  inline bool TargetFilePathHasBeenSet() const { return m_targetFilePathHasBeenSet; }
  template <typename TargetFilePathT = Aws::String>
  void SetTargetFilePath(TargetFilePathT&& value) {
    m_targetFilePathHasBeenSet = true;
    m_targetFilePath = std::forward<TargetFilePathT>(value);
  }
  template <typename TargetFilePathT = Aws::String>
  AgenticContext& WithTargetFilePath(TargetFilePathT&& value) {
    SetTargetFilePath(std::forward<TargetFilePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Markdown content of the context.</p>
   */
  inline const Aws::String& GetContextBody() const { return m_contextBody; }
  inline bool ContextBodyHasBeenSet() const { return m_contextBodyHasBeenSet; }
  template <typename ContextBodyT = Aws::String>
  void SetContextBody(ContextBodyT&& value) {
    m_contextBodyHasBeenSet = true;
    m_contextBody = std::forward<ContextBodyT>(value);
  }
  template <typename ContextBodyT = Aws::String>
  AgenticContext& WithContextBody(ContextBodyT&& value) {
    SetContextBody(std::forward<ContextBodyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The size of the context body, in UTF-8 bytes.</p>
   */
  inline int64_t GetContextBodySizeBytes() const { return m_contextBodySizeBytes; }
  inline bool ContextBodySizeBytesHasBeenSet() const { return m_contextBodySizeBytesHasBeenSet; }
  inline void SetContextBodySizeBytes(int64_t value) {
    m_contextBodySizeBytesHasBeenSet = true;
    m_contextBodySizeBytes = value;
  }
  inline AgenticContext& WithContextBodySizeBytes(int64_t value) {
    SetContextBodySizeBytes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the context was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  AgenticContext& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the context was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  AgenticContext& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_description;

  AgenticContextType m_contextType{AgenticContextType::NOT_SET};

  Aws::String m_targetFilePath;

  Aws::String m_contextBody;

  int64_t m_contextBodySizeBytes{0};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_contextTypeHasBeenSet = false;
  bool m_targetFilePathHasBeenSet = false;
  bool m_contextBodyHasBeenSet = false;
  bool m_contextBodySizeBytesHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
