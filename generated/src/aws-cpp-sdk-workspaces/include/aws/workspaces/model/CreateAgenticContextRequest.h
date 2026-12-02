/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/workspaces/WorkSpacesRequest.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/AgenticContextType.h>
#include <aws/workspaces/model/Tag.h>

#include <utility>

namespace Aws {
namespace WorkSpaces {
namespace Model {

/**
 */
class CreateAgenticContextRequest : public WorkSpacesRequest {
 public:
  AWS_WORKSPACES_API CreateAgenticContextRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAgenticContext"; }

  AWS_WORKSPACES_API Aws::String SerializePayload() const override;

  AWS_WORKSPACES_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If this token matches a previous
   * request with the same parameters, the service returns the result of that request
   * and doesn't create another context.</p> <p>If you reuse the token with different
   * parameters, the operation returns <code>ValidationException</code>. If you
   * deleted the context created with this token, the operation returns
   * <code>ResourceNotFoundException</code>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateAgenticContextRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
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
  CreateAgenticContextRequest& WithName(NameT&& value) {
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
  CreateAgenticContextRequest& WithDescription(DescriptionT&& value) {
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
  inline CreateAgenticContextRequest& WithContextType(AgenticContextType value) {
    SetContextType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the Markdown file that the context is written to on the
   * WorkSpace, for example <code>code-review.md</code>. This is a file name, not a
   * path. It can contain letters, digits, periods (.), underscores (_), and hyphens
   * (-), can be 1–255 characters long, and can't be <code>.</code> or
   * <code>..</code>.</p>
   */
  inline const Aws::String& GetTargetFilePath() const { return m_targetFilePath; }
  inline bool TargetFilePathHasBeenSet() const { return m_targetFilePathHasBeenSet; }
  template <typename TargetFilePathT = Aws::String>
  void SetTargetFilePath(TargetFilePathT&& value) {
    m_targetFilePathHasBeenSet = true;
    m_targetFilePath = std::forward<TargetFilePathT>(value);
  }
  template <typename TargetFilePathT = Aws::String>
  CreateAgenticContextRequest& WithTargetFilePath(TargetFilePathT&& value) {
    SetTargetFilePath(std::forward<TargetFilePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Markdown content of the context, up to 1 MiB of UTF-8 text. Currently,
   * you must specify this field.</p>
   */
  inline const Aws::String& GetContextBody() const { return m_contextBody; }
  inline bool ContextBodyHasBeenSet() const { return m_contextBodyHasBeenSet; }
  template <typename ContextBodyT = Aws::String>
  void SetContextBody(ContextBodyT&& value) {
    m_contextBodyHasBeenSet = true;
    m_contextBody = std::forward<ContextBodyT>(value);
  }
  template <typename ContextBodyT = Aws::String>
  CreateAgenticContextRequest& WithContextBody(ContextBodyT&& value) {
    SetContextBody(std::forward<ContextBodyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to add to the context. Each tag key can appear only once.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateAgenticContextRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateAgenticContextRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::String m_name;

  Aws::String m_description;

  AgenticContextType m_contextType{AgenticContextType::NOT_SET};

  Aws::String m_targetFilePath;

  Aws::String m_contextBody;

  Aws::Vector<Tag> m_tags;
  bool m_clientTokenHasBeenSet = true;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_contextTypeHasBeenSet = false;
  bool m_targetFilePathHasBeenSet = false;
  bool m_contextBodyHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
