/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/route53resolver/Route53Resolver_EXPORTS.h>
#include <aws/route53resolver/model/FirewallDomainStatusFilter.h>
#include <aws/route53resolver/model/FirewallRuleDomainSortBy.h>
#include <aws/route53resolver/model/FirewallRuleDomainSortOrder.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Route53Resolver {
namespace Model {

/**
 * <p>Optional filters and sort order for
 * <a>ListFirewallRuleDomains</a>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/route53resolver-2018-04-01/ListFirewallRuleDomainsQueryOptions">AWS
 * API Reference</a></p>
 */
class ListFirewallRuleDomainsQueryOptions {
 public:
  AWS_ROUTE53RESOLVER_API ListFirewallRuleDomainsQueryOptions() = default;
  AWS_ROUTE53RESOLVER_API ListFirewallRuleDomainsQueryOptions(Aws::Utils::Json::JsonView jsonValue);
  AWS_ROUTE53RESOLVER_API ListFirewallRuleDomainsQueryOptions& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ROUTE53RESOLVER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Filters the returned domains by review status. Valid values:</p> <ul> <li>
   * <p> <code>OBSERVED</code> - DNS Firewall saw the domain in the VPCs' DNS traffic
   * and listed it for your review. The look-back window seeds the initial observed
   * domains. After that, a domain becomes observed when any DNS Firewall rule blocks
   * a query for it from a VPC that uses the rule group, including rules in other
   * rule groups, or when you remove it from the managed domain list with
   * <code>REMOVE</code>. An observed domain can already be on the managed domain
   * list, for example when a rule that is evaluated before the AutoAllowlist rule
   * blocks it. An <code>ADD</code> request fails as a whole if any of its domains is
   * already on the list, so check the list first by calling
   * <a>ListFirewallRuleDomains</a> with <code>FirewallDomainListId</code>. The
   * managed domain list returns each domain name with a trailing period (for
   * example, <code>example.com.</code>), and the observed, allowed, and denied
   * domains are returned without one (<code>example.com</code>), so remove the
   * trailing period before you compare them. DNS Firewall keeps up to 10,000 domains
   * in each status for a rule. While a status is full, a newly blocked domain might
   * not be listed. Allowing or denying observed domains makes room, and so do
   * observed domains that stop being queried. To find blocked domains that aren't
   * listed, check your Resolver query logs. For more information, see <a
   * href="https://docs.aws.amazon.com/Route53/latest/DeveloperGuide/firewall-advanced-automated-allowlists.html#firewall-advanced-automated-allowlists-considerations">Considerations
   * for Automated Allowlists</a> in the <i>Amazon Route 53 Developer Guide</i>. To
   * keep observing new domains, place a rule that blocks the domains you haven't
   * approved after the AutoAllowlist rule. Domains from the look-back period that
   * keep being queried and aren't blocked move to <code>ALLOWED</code> about a day
   * after DNS Firewall reads them from the look-back window. Observed domains can
   * include domains that a threat protection rule blocked, and the response doesn't
   * say which rule blocked a domain, so review them before you allow them. Place
   * rules that block known threats before the AutoAllowlist rule in each VPC's rule
   * evaluation order, so that an allowed domain can't bypass them.</p> </li> <li>
   * <p> <code>ALLOWED</code> - DNS Firewall allowed queries for the domain, whether
   * or not the domain is in the rule's managed domain list. A domain that you
   * approve with the <code>ADD</code> operation of <a>UpdateFirewallDomains</a> is
   * also listed as allowed. To get the domains in the managed domain list (the
   * allowlist that the rule enforces), call <a>ListFirewallRuleDomains</a> with
   * <code>FirewallDomainListId</code>. Names in the managed domain list end with a
   * trailing period, and names returned for a status don't.</p> </li> <li> <p>
   * <code>DENIED</code> - The domain was denied with the <code>DENY</code> operation
   * of <a>UpdateFirewallDomains</a>, which also removes it from the managed domain
   * list if it was there. A denied domain that is still queried and not blocked can
   * move to <code>ALLOWED</code>.</p> </li> </ul> <p>If you don't specify a value,
   * the operation returns <code>OBSERVED</code> domains.</p>
   */
  inline FirewallDomainStatusFilter GetDomainStatus() const { return m_domainStatus; }
  inline bool DomainStatusHasBeenSet() const { return m_domainStatusHasBeenSet; }
  inline void SetDomainStatus(FirewallDomainStatusFilter value) {
    m_domainStatusHasBeenSet = true;
    m_domainStatus = value;
  }
  inline ListFirewallRuleDomainsQueryOptions& WithDomainStatus(FirewallDomainStatusFilter value) {
    SetDomainStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The attribute to sort the returned domains by. Valid values:</p> <ul> <li>
   * <p> <code>TIME_ADDED</code> - The <code>AddedTime</code> of the domain.</p>
   * </li> <li> <p> <code>DAILY_TOTAL</code> - The <code>Last24HourRequests</code>
   * count.</p> </li> <li> <p> <code>TOTAL_REQUESTS</code> - The
   * <code>TotalRequests</code> count.</p> </li> </ul> <p>If you don't specify a
   * value, the operation sorts by <code>TIME_ADDED</code>.</p>
   */
  inline FirewallRuleDomainSortBy GetSortBy() const { return m_sortBy; }
  inline bool SortByHasBeenSet() const { return m_sortByHasBeenSet; }
  inline void SetSortBy(FirewallRuleDomainSortBy value) {
    m_sortByHasBeenSet = true;
    m_sortBy = value;
  }
  inline ListFirewallRuleDomainsQueryOptions& WithSortBy(FirewallRuleDomainSortBy value) {
    SetSortBy(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sort direction: <code>ASC</code> for ascending or <code>DESC</code> for
   * descending. If you don't specify a value, the operation sorts in descending
   * order.</p>
   */
  inline FirewallRuleDomainSortOrder GetSortOrder() const { return m_sortOrder; }
  inline bool SortOrderHasBeenSet() const { return m_sortOrderHasBeenSet; }
  inline void SetSortOrder(FirewallRuleDomainSortOrder value) {
    m_sortOrderHasBeenSet = true;
    m_sortOrder = value;
  }
  inline ListFirewallRuleDomainsQueryOptions& WithSortOrder(FirewallRuleDomainSortOrder value) {
    SetSortOrder(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Returns only the domains whose name contains this substring.</p>
   */
  inline const Aws::String& GetDomainNameFilter() const { return m_domainNameFilter; }
  inline bool DomainNameFilterHasBeenSet() const { return m_domainNameFilterHasBeenSet; }
  template <typename DomainNameFilterT = Aws::String>
  void SetDomainNameFilter(DomainNameFilterT&& value) {
    m_domainNameFilterHasBeenSet = true;
    m_domainNameFilter = std::forward<DomainNameFilterT>(value);
  }
  template <typename DomainNameFilterT = Aws::String>
  ListFirewallRuleDomainsQueryOptions& WithDomainNameFilter(DomainNameFilterT&& value) {
    SetDomainNameFilter(std::forward<DomainNameFilterT>(value));
    return *this;
  }
  ///@}
 private:
  FirewallDomainStatusFilter m_domainStatus{FirewallDomainStatusFilter::NOT_SET};

  FirewallRuleDomainSortBy m_sortBy{FirewallRuleDomainSortBy::NOT_SET};

  FirewallRuleDomainSortOrder m_sortOrder{FirewallRuleDomainSortOrder::NOT_SET};

  Aws::String m_domainNameFilter;
  bool m_domainStatusHasBeenSet = false;
  bool m_sortByHasBeenSet = false;
  bool m_sortOrderHasBeenSet = false;
  bool m_domainNameFilterHasBeenSet = false;
};

}  // namespace Model
}  // namespace Route53Resolver
}  // namespace Aws
