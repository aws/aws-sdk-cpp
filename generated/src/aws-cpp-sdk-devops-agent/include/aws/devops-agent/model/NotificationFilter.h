/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/devops-agent/DevOpsAgent_EXPORTS.h>
#include <aws/devops-agent/model/NotificationFilterPriority.h>
#include <aws/devops-agent/model/NotificationFilterTriageOutcome.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DevOpsAgent {
namespace Model {

/**
 * <p>Criteria that choose which investigations post to an integration, by
 * priority, source integration and triage outcome. A field that you omit doesn't
 * filter.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/devops-agent-2026-01-01/NotificationFilter">AWS
 * API Reference</a></p>
 */
class NotificationFilter {
 public:
  AWS_DEVOPSAGENT_API NotificationFilter() = default;
  AWS_DEVOPSAGENT_API NotificationFilter(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API NotificationFilter& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DEVOPSAGENT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The investigation priorities that post to the integration. AWS DevOps Agent
   * doesn't post updates about an investigation whose priority isn't in this
   * list.</p>
   */
  inline const Aws::Vector<NotificationFilterPriority>& GetPriorities() const { return m_priorities; }
  inline bool PrioritiesHasBeenSet() const { return m_prioritiesHasBeenSet; }
  template <typename PrioritiesT = Aws::Vector<NotificationFilterPriority>>
  void SetPriorities(PrioritiesT&& value) {
    m_prioritiesHasBeenSet = true;
    m_priorities = std::forward<PrioritiesT>(value);
  }
  template <typename PrioritiesT = Aws::Vector<NotificationFilterPriority>>
  NotificationFilter& WithPriorities(PrioritiesT&& value) {
    SetPriorities(std::forward<PrioritiesT>(value));
    return *this;
  }
  inline NotificationFilter& AddPriorities(NotificationFilterPriority value) {
    m_prioritiesHasBeenSet = true;
    m_priorities.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IDs of the associations, in the same agent space, whose investigations
   * post to the integration. An investigation's source is the integration that
   * started it. An investigation without a source always matches. Valid only on
   * Slack and Microsoft Teams associations.</p>
   */
  inline const Aws::Vector<Aws::String>& GetSourceAssociationIds() const { return m_sourceAssociationIds; }
  inline bool SourceAssociationIdsHasBeenSet() const { return m_sourceAssociationIdsHasBeenSet; }
  template <typename SourceAssociationIdsT = Aws::Vector<Aws::String>>
  void SetSourceAssociationIds(SourceAssociationIdsT&& value) {
    m_sourceAssociationIdsHasBeenSet = true;
    m_sourceAssociationIds = std::forward<SourceAssociationIdsT>(value);
  }
  template <typename SourceAssociationIdsT = Aws::Vector<Aws::String>>
  NotificationFilter& WithSourceAssociationIds(SourceAssociationIdsT&& value) {
    SetSourceAssociationIds(std::forward<SourceAssociationIdsT>(value));
    return *this;
  }
  template <typename SourceAssociationIdsT = Aws::String>
  NotificationFilter& AddSourceAssociationIds(SourceAssociationIdsT&& value) {
    m_sourceAssociationIdsHasBeenSet = true;
    m_sourceAssociationIds.emplace_back(std::forward<SourceAssociationIdsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The triage outcomes whose notices AWS DevOps Agent leaves out.
   * <code>LINKED</code> leaves out notices that triage linked an incident to another
   * investigation, and <code>SKIPPED</code> leaves out notices that triage skipped
   * one. A left-out outcome also leaves out the later notice when the incident is
   * unlinked, unskipped or canceled.</p>
   */
  inline const Aws::Vector<NotificationFilterTriageOutcome>& GetExcludedTriageOutcomes() const { return m_excludedTriageOutcomes; }
  inline bool ExcludedTriageOutcomesHasBeenSet() const { return m_excludedTriageOutcomesHasBeenSet; }
  template <typename ExcludedTriageOutcomesT = Aws::Vector<NotificationFilterTriageOutcome>>
  void SetExcludedTriageOutcomes(ExcludedTriageOutcomesT&& value) {
    m_excludedTriageOutcomesHasBeenSet = true;
    m_excludedTriageOutcomes = std::forward<ExcludedTriageOutcomesT>(value);
  }
  template <typename ExcludedTriageOutcomesT = Aws::Vector<NotificationFilterTriageOutcome>>
  NotificationFilter& WithExcludedTriageOutcomes(ExcludedTriageOutcomesT&& value) {
    SetExcludedTriageOutcomes(std::forward<ExcludedTriageOutcomesT>(value));
    return *this;
  }
  inline NotificationFilter& AddExcludedTriageOutcomes(NotificationFilterTriageOutcome value) {
    m_excludedTriageOutcomesHasBeenSet = true;
    m_excludedTriageOutcomes.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::Vector<NotificationFilterPriority> m_priorities;

  Aws::Vector<Aws::String> m_sourceAssociationIds;

  Aws::Vector<NotificationFilterTriageOutcome> m_excludedTriageOutcomes;
  bool m_prioritiesHasBeenSet = false;
  bool m_sourceAssociationIdsHasBeenSet = false;
  bool m_excludedTriageOutcomesHasBeenSet = false;
};

}  // namespace Model
}  // namespace DevOpsAgent
}  // namespace Aws
