/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/CheckoutDropOff.h>
#include <aws/appmonetization/model/CustomerType.h>
#include <aws/appmonetization/model/MeasuredConversion.h>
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
 * <p>Who the customers are, how many there are, how many pay today and how many
 * drop out at checkout. Coupling outside this group: <code>expectedUsers</code>
 * with <code>costs.fixedMonthlyCost</code> sets the fixed cost per payer.
 * <code>measuredConversion</code> is used only without a value estimate, and
 * <code>checkoutDropOff</code> only with one (see each member).</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/MarketInputs">AWS
 * API Reference</a></p>
 */
class MarketInputs {
 public:
  AWS_APPMONETIZATION_API MarketInputs() = default;
  AWS_APPMONETIZATION_API MarketInputs(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API MarketInputs& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Market size: the number of potential customers, meaning people who have the
   * problem the app solves and would consider paying for a tool to solve it. Paying
   * users are this number times the modeled paying share. Do not count installs,
   * sign-ups or people who would only try the app. It changes paying users, cost to
   * serve and the verdict, and the price only when fixed cost per paying user
   * decides it. Defaults to the service's pre-launch benchmark.</p>
   */
  inline long long GetExpectedUsers() const { return m_expectedUsers; }
  inline bool ExpectedUsersHasBeenSet() const { return m_expectedUsersHasBeenSet; }
  inline void SetExpectedUsers(long long value) {
    m_expectedUsersHasBeenSet = true;
    m_expectedUsers = value;
  }
  inline MarketInputs& WithExpectedUsers(long long value) {
    SetExpectedUsers(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>For a deployed app: how many of its users pay today. It takes effect when at
   * least 30 users pay; with fewer, it is ignored with no error and the segment's
   * benchmark conversion is used. <code>payingUsers</code> must not exceed
   * <code>users</code>. Used only without a value estimate (no action has
   * <code>minutesSaved</code>, <code>moneySaved</code> or <code>valuePerUse</code>,
   * and there is no experiential estimate, see <code>valueKind</code>): then paying
   * users are the market size (<code>expectedUsers</code>, or its benchmark) times
   * <code>payingUsers</code> / <code>users</code> instead of times the segment's
   * benchmark conversion, which sets the fixed and Free-plan cost per paying user
   * behind the cost-based price, the Free plan's quota (or a trial instead), and the
   * what-if results in <code>planOptions.evaluatedPlanPrices</code>. With a value
   * estimate the modeled demand sets the paying share, and the measured conversion
   * is shown in the rendered text but not used. Absent: the segment's benchmark
   * conversion.</p>
   */
  inline const MeasuredConversion& GetMeasuredConversion() const { return m_measuredConversion; }
  inline bool MeasuredConversionHasBeenSet() const { return m_measuredConversionHasBeenSet; }
  template <typename MeasuredConversionT = MeasuredConversion>
  void SetMeasuredConversion(MeasuredConversionT&& value) {
    m_measuredConversionHasBeenSet = true;
    m_measuredConversion = std::forward<MeasuredConversionT>(value);
  }
  template <typename MeasuredConversionT = MeasuredConversion>
  MarketInputs& WithMeasuredConversion(MeasuredConversionT&& value) {
    SetMeasuredConversion(std::forward<MeasuredConversionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The types of customer who use the app, from one to three, each with its share
   * of users and how its usage and value per use differ from an ordinary user.
   * Absent: one ordinary type.</p>
   */
  inline const Aws::Vector<CustomerType>& GetCustomerTypes() const { return m_customerTypes; }
  inline bool CustomerTypesHasBeenSet() const { return m_customerTypesHasBeenSet; }
  template <typename CustomerTypesT = Aws::Vector<CustomerType>>
  void SetCustomerTypes(CustomerTypesT&& value) {
    m_customerTypesHasBeenSet = true;
    m_customerTypes = std::forward<CustomerTypesT>(value);
  }
  template <typename CustomerTypesT = Aws::Vector<CustomerType>>
  MarketInputs& WithCustomerTypes(CustomerTypesT&& value) {
    SetCustomerTypes(std::forward<CustomerTypesT>(value));
    return *this;
  }
  template <typename CustomerTypesT = CustomerType>
  MarketInputs& AddCustomerTypes(CustomerTypesT&& value) {
    m_customerTypesHasBeenSet = true;
    m_customerTypes.emplace_back(std::forward<CustomerTypesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The developer's own checkout drop-off rates, one per pricing model, in place
   * of the service's benchmarks. A member that is absent keeps its benchmark;
   * <code>{}</code> keeps all four. Used only with a value estimate; without one the
   * price does not depend on them. Absent: every benchmark.</p>
   */
  inline const CheckoutDropOff& GetCheckoutDropOff() const { return m_checkoutDropOff; }
  inline bool CheckoutDropOffHasBeenSet() const { return m_checkoutDropOffHasBeenSet; }
  template <typename CheckoutDropOffT = CheckoutDropOff>
  void SetCheckoutDropOff(CheckoutDropOffT&& value) {
    m_checkoutDropOffHasBeenSet = true;
    m_checkoutDropOff = std::forward<CheckoutDropOffT>(value);
  }
  template <typename CheckoutDropOffT = CheckoutDropOff>
  MarketInputs& WithCheckoutDropOff(CheckoutDropOffT&& value) {
    SetCheckoutDropOff(std::forward<CheckoutDropOffT>(value));
    return *this;
  }
  ///@}
 private:
  long long m_expectedUsers{0};

  MeasuredConversion m_measuredConversion;

  Aws::Vector<CustomerType> m_customerTypes;

  CheckoutDropOff m_checkoutDropOff;
  bool m_expectedUsersHasBeenSet = false;
  bool m_measuredConversionHasBeenSet = false;
  bool m_customerTypesHasBeenSet = false;
  bool m_checkoutDropOffHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
