/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sagemaker/SageMakerRequest.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/LeaderboardRequiredMetric.h>
#include <aws/sagemaker/model/LeaderboardType.h>
#include <aws/sagemaker/model/Tag.h>

#include <utility>

namespace Aws {
namespace SageMaker {
namespace Model {

/**
 */
class CreateLeaderboardRequest : public SageMakerRequest {
 public:
  AWS_SAGEMAKER_API CreateLeaderboardRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateLeaderboard"; }

  AWS_SAGEMAKER_API Aws::String SerializePayload() const override;

  AWS_SAGEMAKER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The name of the leaderboard. The name must be unique in your account in the
   * current Region.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateLeaderboardRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the leaderboard. The type determines what kind of candidates the
   * leaderboard ranks.</p>
   */
  inline LeaderboardType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(LeaderboardType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline CreateLeaderboardRequest& WithType(LeaderboardType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the leaderboard.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateLeaderboardRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metrics that you expect each candidate on the leaderboard to report,
   * grouped by evaluation criterion. SageMaker stores this list with the leaderboard
   * and returns it in <code>GetLeaderboard</code>. <code>AddCandidate</code> doesn't
   * check evaluation metrics against this list. You can't change the list after you
   * create the leaderboard.</p>
   */
  inline const Aws::Vector<LeaderboardRequiredMetric>& GetRequiredMetrics() const { return m_requiredMetrics; }
  inline bool RequiredMetricsHasBeenSet() const { return m_requiredMetricsHasBeenSet; }
  template <typename RequiredMetricsT = Aws::Vector<LeaderboardRequiredMetric>>
  void SetRequiredMetrics(RequiredMetricsT&& value) {
    m_requiredMetricsHasBeenSet = true;
    m_requiredMetrics = std::forward<RequiredMetricsT>(value);
  }
  template <typename RequiredMetricsT = Aws::Vector<LeaderboardRequiredMetric>>
  CreateLeaderboardRequest& WithRequiredMetrics(RequiredMetricsT&& value) {
    SetRequiredMetrics(std::forward<RequiredMetricsT>(value));
    return *this;
  }
  template <typename RequiredMetricsT = LeaderboardRequiredMetric>
  CreateLeaderboardRequest& AddRequiredMetrics(RequiredMetricsT&& value) {
    m_requiredMetricsHasBeenSet = true;
    m_requiredMetrics.emplace_back(std::forward<RequiredMetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier for the request. If you don't specify a
   * client token, the Amazon Web Services SDKs and the Amazon Web Services CLI
   * generate one for you.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateLeaderboardRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to apply to the leaderboard. You can add tags to your leaderboard in the
   * same way you add them in other Amazon Web Services services that support
   * tagging. For more information about tagging Amazon Web Services resources, see
   * <a
   * href="https://docs.aws.amazon.com/tag-editor/latest/userguide/tagging.html">Tagging
   * your Amazon Web Services resources</a> in the <i>Tagging Amazon Web Services
   * Resources User Guide</i>.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateLeaderboardRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateLeaderboardRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  LeaderboardType m_type{LeaderboardType::NOT_SET};

  Aws::String m_description;

  Aws::Vector<LeaderboardRequiredMetric> m_requiredMetrics;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  Aws::Vector<Tag> m_tags;
  bool m_nameHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_requiredMetricsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
