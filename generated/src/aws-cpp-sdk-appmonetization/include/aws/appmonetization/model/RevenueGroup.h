/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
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
 * <p>A revenue breakdown for a single value of the groupBy
 * dimension.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/RevenueGroup">AWS
 * API Reference</a></p>
 */
class RevenueGroup {
 public:
  AWS_APPMONETIZATION_API RevenueGroup() = default;
  AWS_APPMONETIZATION_API RevenueGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API RevenueGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The value of the groupBy dimension for this row.</p>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  RevenueGroup& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of users attributed to this group.</p>
   */
  inline int GetUsers() const { return m_users; }
  inline bool UsersHasBeenSet() const { return m_usersHasBeenSet; }
  inline void SetUsers(int value) {
    m_usersHasBeenSet = true;
    m_users = value;
  }
  inline RevenueGroup& WithUsers(int value) {
    SetUsers(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The subscription revenue for this group.</p>
   */
  inline const Aws::String& GetSubscriptionRevenue() const { return m_subscriptionRevenue; }
  inline bool SubscriptionRevenueHasBeenSet() const { return m_subscriptionRevenueHasBeenSet; }
  template <typename SubscriptionRevenueT = Aws::String>
  void SetSubscriptionRevenue(SubscriptionRevenueT&& value) {
    m_subscriptionRevenueHasBeenSet = true;
    m_subscriptionRevenue = std::forward<SubscriptionRevenueT>(value);
  }
  template <typename SubscriptionRevenueT = Aws::String>
  RevenueGroup& WithSubscriptionRevenue(SubscriptionRevenueT&& value) {
    SetSubscriptionRevenue(std::forward<SubscriptionRevenueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The usage-based revenue for this group.</p>
   */
  inline const Aws::String& GetUsageRevenue() const { return m_usageRevenue; }
  inline bool UsageRevenueHasBeenSet() const { return m_usageRevenueHasBeenSet; }
  template <typename UsageRevenueT = Aws::String>
  void SetUsageRevenue(UsageRevenueT&& value) {
    m_usageRevenueHasBeenSet = true;
    m_usageRevenue = std::forward<UsageRevenueT>(value);
  }
  template <typename UsageRevenueT = Aws::String>
  RevenueGroup& WithUsageRevenue(UsageRevenueT&& value) {
    SetUsageRevenue(std::forward<UsageRevenueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total revenue for this group.</p>
   */
  inline const Aws::String& GetTotalRevenue() const { return m_totalRevenue; }
  inline bool TotalRevenueHasBeenSet() const { return m_totalRevenueHasBeenSet; }
  template <typename TotalRevenueT = Aws::String>
  void SetTotalRevenue(TotalRevenueT&& value) {
    m_totalRevenueHasBeenSet = true;
    m_totalRevenue = std::forward<TotalRevenueT>(value);
  }
  template <typename TotalRevenueT = Aws::String>
  RevenueGroup& WithTotalRevenue(TotalRevenueT&& value) {
    SetTotalRevenue(std::forward<TotalRevenueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  int m_users{0};

  Aws::String m_subscriptionRevenue;

  Aws::String m_usageRevenue;

  Aws::String m_totalRevenue;
  bool m_keyHasBeenSet = false;
  bool m_usersHasBeenSet = false;
  bool m_subscriptionRevenueHasBeenSet = false;
  bool m_usageRevenueHasBeenSet = false;
  bool m_totalRevenueHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
