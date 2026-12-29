/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/RelatedEventSourceCondition.h>
#include <aws/connect/model/RelationshipCardinality.h>
#include <aws/connect/model/RelationshipCardinalityReduction.h>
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
namespace Connect {
namespace Model {

/**
 * <p>An event source that the metric joins onto its primary event source, or onto
 * another related event source, to add attributes to the metric. Calculation
 * components and metric filters read these attributes, qualified by the related
 * event source's <code>Alias</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/RelatedEventSource">AWS
 * API Reference</a></p>
 */
class RelatedEventSource {
 public:
  AWS_CONNECT_API RelatedEventSource() = default;
  AWS_CONNECT_API RelatedEventSource(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API RelatedEventSource& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier for this related event source. This value qualifies the
   * attributes contributed by the source, so it must be unique within the metric
   * definition and distinct from the attribute names of the primary event source.
   * Later related event sources can refer to this source by setting their
   * <code>ParentAlias</code> to this value.</p>
   */
  inline const Aws::String& GetAlias() const { return m_alias; }
  inline bool AliasHasBeenSet() const { return m_aliasHasBeenSet; }
  template <typename AliasT = Aws::String>
  void SetAlias(AliasT&& value) {
    m_aliasHasBeenSet = true;
    m_alias = std::forward<AliasT>(value);
  }
  template <typename AliasT = Aws::String>
  RelatedEventSource& WithAlias(AliasT&& value) {
    SetAlias(std::forward<AliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The <code>Alias</code> of an earlier related event source to join from. If
   * omitted, the source is joined onto the metric's primary event source.</p>
   */
  inline const Aws::String& GetParentAlias() const { return m_parentAlias; }
  inline bool ParentAliasHasBeenSet() const { return m_parentAliasHasBeenSet; }
  template <typename ParentAliasT = Aws::String>
  void SetParentAlias(ParentAliasT&& value) {
    m_parentAliasHasBeenSet = true;
    m_parentAlias = std::forward<ParentAliasT>(value);
  }
  template <typename ParentAliasT = Aws::String>
  RelatedEventSource& WithParentAlias(ParentAliasT&& value) {
    SetParentAlias(std::forward<ParentAliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The relationship that joins this related event source. For example,
   * <code>FLOW_EVENT.CONTACT</code> joins a flow event to its contact. Valid values:
   * <code>CONTACT.EVALUATIONS</code>, <code>CONTACT.FLOW_EVENTS</code>,
   * <code>EVALUATION.CONTACT</code>, and <code>FLOW_EVENT.CONTACT</code>. The
   * relationship starts from the primary event source, or from the parent related
   * event source if you provide <code>ParentAlias</code>. Several related event
   * sources can use the same relationship, and each one is joined separately under
   * its own <code>Alias</code>.</p>
   */
  inline const Aws::String& GetRelationship() const { return m_relationship; }
  inline bool RelationshipHasBeenSet() const { return m_relationshipHasBeenSet; }
  template <typename RelationshipT = Aws::String>
  void SetRelationship(RelationshipT&& value) {
    m_relationshipHasBeenSet = true;
    m_relationship = std::forward<RelationshipT>(value);
  }
  template <typename RelationshipT = Aws::String>
  RelatedEventSource& WithRelationship(RelationshipT&& value) {
    SetRelationship(std::forward<RelationshipT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cardinality of the relationship, derived from <code>Relationship</code>.
   * Amazon Connect returns this value in responses and ignores it if you provide it
   * in a request. Valid values: <code>TO_ONE</code> | <code>TO_MANY</code>.</p>
   */
  inline RelationshipCardinality GetRelationshipCardinality() const { return m_relationshipCardinality; }
  inline bool RelationshipCardinalityHasBeenSet() const { return m_relationshipCardinalityHasBeenSet; }
  inline void SetRelationshipCardinality(RelationshipCardinality value) {
    m_relationshipCardinalityHasBeenSet = true;
    m_relationshipCardinality = value;
  }
  inline RelatedEventSource& WithRelationshipCardinality(RelationshipCardinality value) {
    SetRelationshipCardinality(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The conditions on the related event source's attributes that determine which
   * related rows belong to each row of the primary event source.</p>
   */
  inline const Aws::Vector<RelatedEventSourceCondition>& GetConditions() const { return m_conditions; }
  inline bool ConditionsHasBeenSet() const { return m_conditionsHasBeenSet; }
  template <typename ConditionsT = Aws::Vector<RelatedEventSourceCondition>>
  void SetConditions(ConditionsT&& value) {
    m_conditionsHasBeenSet = true;
    m_conditions = std::forward<ConditionsT>(value);
  }
  template <typename ConditionsT = Aws::Vector<RelatedEventSourceCondition>>
  RelatedEventSource& WithConditions(ConditionsT&& value) {
    SetConditions(std::forward<ConditionsT>(value));
    return *this;
  }
  template <typename ConditionsT = RelatedEventSourceCondition>
  RelatedEventSource& AddConditions(ConditionsT&& value) {
    m_conditionsHasBeenSet = true;
    m_conditions.emplace_back(std::forward<ConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the metric reduces the related rows to a single value for each row of the
   * primary event source. You can't provide this field for a <code>TO_ONE</code>
   * relationship. It is optional for a <code>TO_MANY</code> relationship. If you
   * don't provide it, the metric can read only <code>&lt;Alias&gt;.$COUNT</code> and
   * <code>&lt;Alias&gt;.$EXISTS</code> from the related event source.</p>
   */
  inline const RelationshipCardinalityReduction& GetRelationshipCardinalityReduction() const { return m_relationshipCardinalityReduction; }
  inline bool RelationshipCardinalityReductionHasBeenSet() const { return m_relationshipCardinalityReductionHasBeenSet; }
  template <typename RelationshipCardinalityReductionT = RelationshipCardinalityReduction>
  void SetRelationshipCardinalityReduction(RelationshipCardinalityReductionT&& value) {
    m_relationshipCardinalityReductionHasBeenSet = true;
    m_relationshipCardinalityReduction = std::forward<RelationshipCardinalityReductionT>(value);
  }
  template <typename RelationshipCardinalityReductionT = RelationshipCardinalityReduction>
  RelatedEventSource& WithRelationshipCardinalityReduction(RelationshipCardinalityReductionT&& value) {
    SetRelationshipCardinalityReduction(std::forward<RelationshipCardinalityReductionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_alias;

  Aws::String m_parentAlias;

  Aws::String m_relationship;

  RelationshipCardinality m_relationshipCardinality{RelationshipCardinality::NOT_SET};

  Aws::Vector<RelatedEventSourceCondition> m_conditions;

  RelationshipCardinalityReduction m_relationshipCardinalityReduction;
  bool m_aliasHasBeenSet = false;
  bool m_parentAliasHasBeenSet = false;
  bool m_relationshipHasBeenSet = false;
  bool m_relationshipCardinalityHasBeenSet = false;
  bool m_conditionsHasBeenSet = false;
  bool m_relationshipCardinalityReductionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
