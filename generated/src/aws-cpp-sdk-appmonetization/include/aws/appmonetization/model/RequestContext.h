/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/UsageSource.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>Where the inputs came from, and notes on them. None of these members changes
 * a price, plan, verdict or confidence label; they only label and word the inputs
 * in <code>summary</code> and <code>details</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/RequestContext">AWS
 * API Reference</a></p>
 */
class RequestContext {
 public:
  AWS_APPMONETIZATION_API RequestContext() = default;
  AWS_APPMONETIZATION_API RequestContext(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API RequestContext& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The developer's note on non-AWS costs. Absent: the rendered text says none
   * were found (and names any <code>costs.unknown</code> items).</p>
   */
  inline const Aws::String& GetNonAwsCostsNote() const { return m_nonAwsCostsNote; }
  inline bool NonAwsCostsNoteHasBeenSet() const { return m_nonAwsCostsNoteHasBeenSet; }
  template <typename NonAwsCostsNoteT = Aws::String>
  void SetNonAwsCostsNote(NonAwsCostsNoteT&& value) {
    m_nonAwsCostsNoteHasBeenSet = true;
    m_nonAwsCostsNote = std::forward<NonAwsCostsNoteT>(value);
  }
  template <typename NonAwsCostsNoteT = Aws::String>
  RequestContext& WithNonAwsCostsNote(NonAwsCostsNoteT&& value) {
    SetNonAwsCostsNote(std::forward<NonAwsCostsNoteT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the value figures (<code>minutesSaved</code>, <code>moneySaved</code> or
   * <code>valuePerUse</code>, and <code>valueShare</code>) were worked out, for
   * example &quot;drafting a reply by hand takes about 10 minutes&quot;. Shown on
   * the Value row of <code>summary</code>, and with the value inputs in
   * <code>details</code>. Absent: not shown.</p>
   */
  inline const Aws::String& GetValueBasis() const { return m_valueBasis; }
  inline bool ValueBasisHasBeenSet() const { return m_valueBasisHasBeenSet; }
  template <typename ValueBasisT = Aws::String>
  void SetValueBasis(ValueBasisT&& value) {
    m_valueBasisHasBeenSet = true;
    m_valueBasis = std::forward<ValueBasisT>(value);
  }
  template <typename ValueBasisT = Aws::String>
  RequestContext& WithValueBasis(ValueBasisT&& value) {
    SetValueBasis(std::forward<ValueBasisT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where <code>market.expectedUsers</code> came from. Absent: the rendered text
   * labels it a rough guess from the app's category.</p>
   */
  inline const Aws::String& GetExpectedUsersBasis() const { return m_expectedUsersBasis; }
  inline bool ExpectedUsersBasisHasBeenSet() const { return m_expectedUsersBasisHasBeenSet; }
  template <typename ExpectedUsersBasisT = Aws::String>
  void SetExpectedUsersBasis(ExpectedUsersBasisT&& value) {
    m_expectedUsersBasisHasBeenSet = true;
    m_expectedUsersBasis = std::forward<ExpectedUsersBasisT>(value);
  }
  template <typename ExpectedUsersBasisT = Aws::String>
  RequestContext& WithExpectedUsersBasis(ExpectedUsersBasisT&& value) {
    SetExpectedUsersBasis(std::forward<ExpectedUsersBasisT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether each action's <code>typicalMonthlyUsage</code> is an estimate or was
   * measured on a deployed app (the last 30 days' average per active user), by
   * action name. Absent for an action: ESTIMATE.</p>
   */
  inline const Aws::Map<Aws::String, UsageSource>& GetUsageSources() const { return m_usageSources; }
  inline bool UsageSourcesHasBeenSet() const { return m_usageSourcesHasBeenSet; }
  template <typename UsageSourcesT = Aws::Map<Aws::String, UsageSource>>
  void SetUsageSources(UsageSourcesT&& value) {
    m_usageSourcesHasBeenSet = true;
    m_usageSources = std::forward<UsageSourcesT>(value);
  }
  template <typename UsageSourcesT = Aws::Map<Aws::String, UsageSource>>
  RequestContext& WithUsageSources(UsageSourcesT&& value) {
    SetUsageSources(std::forward<UsageSourcesT>(value));
    return *this;
  }
  inline RequestContext& AddUsageSources(Aws::String key, UsageSource value) {
    m_usageSourcesHasBeenSet = true;
    m_usageSources.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>One line on who each customer type is, by <code>market.customerTypes</code>
   * name. Absent for a type: only its name is shown.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetCustomerTypeDescriptions() const { return m_customerTypeDescriptions; }
  inline bool CustomerTypeDescriptionsHasBeenSet() const { return m_customerTypeDescriptionsHasBeenSet; }
  template <typename CustomerTypeDescriptionsT = Aws::Map<Aws::String, Aws::String>>
  void SetCustomerTypeDescriptions(CustomerTypeDescriptionsT&& value) {
    m_customerTypeDescriptionsHasBeenSet = true;
    m_customerTypeDescriptions = std::forward<CustomerTypeDescriptionsT>(value);
  }
  template <typename CustomerTypeDescriptionsT = Aws::Map<Aws::String, Aws::String>>
  RequestContext& WithCustomerTypeDescriptions(CustomerTypeDescriptionsT&& value) {
    SetCustomerTypeDescriptions(std::forward<CustomerTypeDescriptionsT>(value));
    return *this;
  }
  template <typename CustomerTypeDescriptionsKeyT = Aws::String, typename CustomerTypeDescriptionsValueT = Aws::String>
  RequestContext& AddCustomerTypeDescriptions(CustomerTypeDescriptionsKeyT&& key, CustomerTypeDescriptionsValueT&& value) {
    m_customerTypeDescriptionsHasBeenSet = true;
    m_customerTypeDescriptions.emplace(std::forward<CustomerTypeDescriptionsKeyT>(key),
                                       std::forward<CustomerTypeDescriptionsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_nonAwsCostsNote;

  Aws::String m_valueBasis;

  Aws::String m_expectedUsersBasis;

  Aws::Map<Aws::String, UsageSource> m_usageSources;

  Aws::Map<Aws::String, Aws::String> m_customerTypeDescriptions;
  bool m_nonAwsCostsNoteHasBeenSet = false;
  bool m_valueBasisHasBeenSet = false;
  bool m_expectedUsersBasisHasBeenSet = false;
  bool m_usageSourcesHasBeenSet = false;
  bool m_customerTypeDescriptionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
