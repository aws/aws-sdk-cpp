/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/Comparable.h>
#include <aws/appmonetization/model/ComparablesOptIn.h>
#include <aws/appmonetization/model/OutsideOption.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>What customers could use instead of the app. Comparables that agree, with
 * <code>costs.source</code> LIVE or ACTUALS, are needed for HIGH confidence;
 * MEDIUM needs none.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/AlternativeInputs">AWS
 * API Reference</a></p>
 */
class AlternativeInputs {
 public:
  AWS_APPMONETIZATION_API AlternativeInputs() = default;
  AWS_APPMONETIZATION_API AlternativeInputs(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API AlternativeInputs& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The developer's explicit answer to whether comparable apps' public prices may
   * be used. Required when <code>comparables</code> is sent. Absent otherwise:
   * OPTED_OUT. Never inferred as OPTED_IN.</p>
   */
  inline ComparablesOptIn GetComparablesOptIn() const { return m_comparablesOptIn; }
  inline bool ComparablesOptInHasBeenSet() const { return m_comparablesOptInHasBeenSet; }
  inline void SetComparablesOptIn(ComparablesOptIn value) {
    m_comparablesOptInHasBeenSet = true;
    m_comparablesOptIn = value;
  }
  inline AlternativeInputs& WithComparablesOptIn(ComparablesOptIn value) {
    SetComparablesOptIn(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Comparable apps, each read from its public pricing page, used only when
   * <code>comparablesOptIn</code> is OPTED_IN. Each usable one becomes an
   * alternative customers weigh against the app. At most 5 are used, best quality
   * first; the rest, and any that cannot be used, are returned in
   * <code>alternatives.comparablesDropped</code> with the reason. With OPTED_OUT
   * they are still validated, but not used and not listed there. Absent: no
   * comparables.</p>
   */
  inline const Aws::Vector<Comparable>& GetComparables() const { return m_comparables; }
  inline bool ComparablesHasBeenSet() const { return m_comparablesHasBeenSet; }
  template <typename ComparablesT = Aws::Vector<Comparable>>
  void SetComparables(ComparablesT&& value) {
    m_comparablesHasBeenSet = true;
    m_comparables = std::forward<ComparablesT>(value);
  }
  template <typename ComparablesT = Aws::Vector<Comparable>>
  AlternativeInputs& WithComparables(ComparablesT&& value) {
    SetComparables(std::forward<ComparablesT>(value));
    return *this;
  }
  template <typename ComparablesT = Comparable>
  AlternativeInputs& AddComparables(ComparablesT&& value) {
    m_comparablesHasBeenSet = true;
    m_comparables.emplace_back(std::forward<ComparablesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>What customers do today without any product, such as doing the task by hand.
   * Each one is an alternative customers weigh against the app, at its
   * <code>monthlyCost</code>. These are not products, so they need no
   * <code>comparablesOptIn</code>. Absent: none.</p>
   */
  inline const Aws::Vector<OutsideOption>& GetOutsideOptions() const { return m_outsideOptions; }
  inline bool OutsideOptionsHasBeenSet() const { return m_outsideOptionsHasBeenSet; }
  template <typename OutsideOptionsT = Aws::Vector<OutsideOption>>
  void SetOutsideOptions(OutsideOptionsT&& value) {
    m_outsideOptionsHasBeenSet = true;
    m_outsideOptions = std::forward<OutsideOptionsT>(value);
  }
  template <typename OutsideOptionsT = Aws::Vector<OutsideOption>>
  AlternativeInputs& WithOutsideOptions(OutsideOptionsT&& value) {
    SetOutsideOptions(std::forward<OutsideOptionsT>(value));
    return *this;
  }
  template <typename OutsideOptionsT = OutsideOption>
  AlternativeInputs& AddOutsideOptions(OutsideOptionsT&& value) {
    m_outsideOptionsHasBeenSet = true;
    m_outsideOptions.emplace_back(std::forward<OutsideOptionsT>(value));
    return *this;
  }
  ///@}
 private:
  ComparablesOptIn m_comparablesOptIn{ComparablesOptIn::NOT_SET};

  Aws::Vector<Comparable> m_comparables;

  Aws::Vector<OutsideOption> m_outsideOptions;
  bool m_comparablesOptInHasBeenSet = false;
  bool m_comparablesHasBeenSet = false;
  bool m_outsideOptionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
