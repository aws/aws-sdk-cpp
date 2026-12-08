/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect-contact-lens/ConnectContactLens_EXPORTS.h>
#include <aws/connect-contact-lens/model/CategoryDetails.h>
#include <aws/connect-contact-lens/model/InteractionStage.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ConnectContactLens {
namespace Model {

/**
 * <p>Provides the category rules that are used to automatically categorize
 * contacts based on uttered keywords and phrases.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-contact-lens-2020-08-21/Categories">AWS
 * API Reference</a></p>
 */
class Categories {
 public:
  AWS_CONNECTCONTACTLENS_API Categories() = default;
  AWS_CONNECTCONTACTLENS_API Categories(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCONTACTLENS_API Categories& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCONTACTLENS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The category rules that have been matched in the analyzed segment.</p>
   */
  inline const Aws::Vector<Aws::String>& GetMatchedCategories() const { return m_matchedCategories; }
  inline bool MatchedCategoriesHasBeenSet() const { return m_matchedCategoriesHasBeenSet; }
  template <typename MatchedCategoriesT = Aws::Vector<Aws::String>>
  void SetMatchedCategories(MatchedCategoriesT&& value) {
    m_matchedCategoriesHasBeenSet = true;
    m_matchedCategories = std::forward<MatchedCategoriesT>(value);
  }
  template <typename MatchedCategoriesT = Aws::Vector<Aws::String>>
  Categories& WithMatchedCategories(MatchedCategoriesT&& value) {
    SetMatchedCategories(std::forward<MatchedCategoriesT>(value));
    return *this;
  }
  template <typename MatchedCategoriesT = Aws::String>
  Categories& AddMatchedCategories(MatchedCategoriesT&& value) {
    m_matchedCategoriesHasBeenSet = true;
    m_matchedCategories.emplace_back(std::forward<MatchedCategoriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The category rule that was matched and when it occurred in the
   * transcript.</p>
   */
  inline const Aws::Map<Aws::String, CategoryDetails>& GetMatchedDetails() const { return m_matchedDetails; }
  inline bool MatchedDetailsHasBeenSet() const { return m_matchedDetailsHasBeenSet; }
  template <typename MatchedDetailsT = Aws::Map<Aws::String, CategoryDetails>>
  void SetMatchedDetails(MatchedDetailsT&& value) {
    m_matchedDetailsHasBeenSet = true;
    m_matchedDetails = std::forward<MatchedDetailsT>(value);
  }
  template <typename MatchedDetailsT = Aws::Map<Aws::String, CategoryDetails>>
  Categories& WithMatchedDetails(MatchedDetailsT&& value) {
    SetMatchedDetails(std::forward<MatchedDetailsT>(value));
    return *this;
  }
  template <typename MatchedDetailsKeyT = Aws::String, typename MatchedDetailsValueT = CategoryDetails>
  Categories& AddMatchedDetails(MatchedDetailsKeyT&& key, MatchedDetailsValueT&& value) {
    m_matchedDetailsHasBeenSet = true;
    m_matchedDetails.emplace(std::forward<MatchedDetailsKeyT>(key), std::forward<MatchedDetailsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The stage of the contact in which the categories matched. The value is one of
   * the following:</p> <ul> <li> <p> <code>AGENT_INTERACTION</code>: The part of the
   * contact after an agent joins and before the contact disconnects or the agent
   * starts after contact work (ACW).</p> </li> <li> <p>
   * <code>AFTER_CONTACT_WORK</code>: After contact work (ACW), after the
   * conversation with the agent ends.</p> </li> </ul>
   */
  inline InteractionStage GetInteractionStage() const { return m_interactionStage; }
  inline bool InteractionStageHasBeenSet() const { return m_interactionStageHasBeenSet; }
  inline void SetInteractionStage(InteractionStage value) {
    m_interactionStageHasBeenSet = true;
    m_interactionStage = value;
  }
  inline Categories& WithInteractionStage(InteractionStage value) {
    SetInteractionStage(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<Aws::String> m_matchedCategories;

  Aws::Map<Aws::String, CategoryDetails> m_matchedDetails;

  InteractionStage m_interactionStage{InteractionStage::NOT_SET};
  bool m_matchedCategoriesHasBeenSet = false;
  bool m_matchedDetailsHasBeenSet = false;
  bool m_interactionStageHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectContactLens
}  // namespace Aws
