/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/resiliencehubv2/Resiliencehubv2Request.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/TestTemplateActionInput.h>
#include <aws/resiliencehubv2/model/TestTemplateEvaluationCriteria.h>
#include <aws/resiliencehubv2/model/TestTemplateTestBoundary.h>

#include <utility>

namespace Aws {
namespace resiliencehubv2 {
namespace Model {

/**
 */
class CreateTestTemplateRequest : public Resiliencehubv2Request {
 public:
  AWS_RESILIENCEHUBV2_API CreateTestTemplateRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateTestTemplate"; }

  AWS_RESILIENCEHUBV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the test template. The name must meet the following
   * requirements:</p> <ul> <li> <p>Contains 2-60 letters, numbers, hyphens, or
   * underscores, and starts with a letter or number.</p> </li> <li> <p>Doesn't start
   * with <code>aws</code>, in any combination of uppercase and lowercase
   * letters.</p> </li> <li> <p>Is unique among the test templates in your account
   * and Region.</p> </li> </ul> <p>You can't change the name after you create the
   * template.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateTestTemplateRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the test template. You must provide a description, and it
   * can't be blank.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateTestTemplateRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the disruption that the test template simulates. You can't
   * change the test boundary after you create the template.</p>
   */
  inline TestTemplateTestBoundary GetTestBoundary() const { return m_testBoundary; }
  inline bool TestBoundaryHasBeenSet() const { return m_testBoundaryHasBeenSet; }
  inline void SetTestBoundary(TestTemplateTestBoundary value) {
    m_testBoundaryHasBeenSet = true;
    m_testBoundary = value;
  }
  inline CreateTestTemplateRequest& WithTestBoundary(TestTemplateTestBoundary value) {
    SetTestBoundary(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How AWS Resilience Hub evaluates the runs of tests that you create from this
   * template.</p>
   */
  inline TestTemplateEvaluationCriteria GetEvaluationCriteria() const { return m_evaluationCriteria; }
  inline bool EvaluationCriteriaHasBeenSet() const { return m_evaluationCriteriaHasBeenSet; }
  inline void SetEvaluationCriteria(TestTemplateEvaluationCriteria value) {
    m_evaluationCriteriaHasBeenSet = true;
    m_evaluationCriteria = value;
  }
  inline CreateTestTemplateRequest& WithEvaluationCriteria(TestTemplateEvaluationCriteria value) {
    SetEvaluationCriteria(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The fault actions that the test template runs. A template can have up to 10
   * actions, including wait actions.</p>
   */
  inline const Aws::Vector<TestTemplateActionInput>& GetActions() const { return m_actions; }
  inline bool ActionsHasBeenSet() const { return m_actionsHasBeenSet; }
  template <typename ActionsT = Aws::Vector<TestTemplateActionInput>>
  void SetActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions = std::forward<ActionsT>(value);
  }
  template <typename ActionsT = Aws::Vector<TestTemplateActionInput>>
  CreateTestTemplateRequest& WithActions(ActionsT&& value) {
    SetActions(std::forward<ActionsT>(value));
    return *this;
  }
  template <typename ActionsT = TestTemplateActionInput>
  CreateTestTemplateRequest& AddActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions.emplace_back(std::forward<ActionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to add to the test template.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateTestTemplateRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateTestTemplateRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether you share the test template with your organization. To
   * enable sharing, you must be the delegated administrator or the management
   * account of your organization. The default is false.</p>
   */
  inline bool GetSharingEnabled() const { return m_sharingEnabled; }
  inline bool SharingEnabledHasBeenSet() const { return m_sharingEnabledHasBeenSet; }
  inline void SetSharingEnabled(bool value) {
    m_sharingEnabledHasBeenSet = true;
    m_sharingEnabled = value;
  }
  inline CreateTestTemplateRequest& WithSharingEnabled(bool value) {
    SetSharingEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure that the
   * operation completes no more than one time. If this token matches a previous
   * request, AWS Resilience Hub ignores the request, but doesn't return an error,
   * and returns the test template that the first request created.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateTestTemplateRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_description;

  TestTemplateTestBoundary m_testBoundary{TestTemplateTestBoundary::NOT_SET};

  TestTemplateEvaluationCriteria m_evaluationCriteria{TestTemplateEvaluationCriteria::NOT_SET};

  Aws::Vector<TestTemplateActionInput> m_actions;

  Aws::Map<Aws::String, Aws::String> m_tags;

  bool m_sharingEnabled{false};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_testBoundaryHasBeenSet = false;
  bool m_evaluationCriteriaHasBeenSet = false;
  bool m_actionsHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_sharingEnabledHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
