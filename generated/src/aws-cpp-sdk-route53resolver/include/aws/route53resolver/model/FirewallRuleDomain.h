/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/route53resolver/Route53Resolver_EXPORTS.h>
#include <aws/route53resolver/model/FirewallDomainStatus.h>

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
 * <p>A domain that DNS Firewall observed for an AutoAllowlist rule, with its
 * review status and request volume. Counts are aggregated across all VPCs that use
 * the rule group, through a rule group association or through a Route 53 Profile
 * that includes the rule group, including VPCs in other accounts. The domain isn't
 * attributed to the VPC or account in which it was observed.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/route53resolver-2018-04-01/FirewallRuleDomain">AWS
 * API Reference</a></p>
 */
class FirewallRuleDomain {
 public:
  AWS_ROUTE53RESOLVER_API FirewallRuleDomain() = default;
  AWS_ROUTE53RESOLVER_API FirewallRuleDomain(Aws::Utils::Json::JsonView jsonValue);
  AWS_ROUTE53RESOLVER_API FirewallRuleDomain& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ROUTE53RESOLVER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The domain name.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  inline bool DomainNameHasBeenSet() const { return m_domainNameHasBeenSet; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  FirewallRuleDomain& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The review status of the domain:</p> <ul> <li> <p> <code>OBSERVED</code> -
   * DNS Firewall saw the domain in the VPCs' DNS traffic and listed it for your
   * review. The look-back window seeds the initial observed domains. After that, a
   * domain becomes observed when any DNS Firewall rule blocks a query for it from a
   * VPC that uses the rule group, including rules in other rule groups, or when you
   * remove it from the managed domain list with <code>REMOVE</code>. An observed
   * domain can already be on the managed domain list, for example when a rule that
   * is evaluated before the AutoAllowlist rule blocks it. An <code>ADD</code>
   * request fails as a whole if any of its domains is already on the list, so check
   * the list first by calling <a>ListFirewallRuleDomains</a> with
   * <code>FirewallDomainListId</code>. The managed domain list returns each domain
   * name with a trailing period (for example, <code>example.com.</code>), and the
   * observed, allowed, and denied domains are returned without one
   * (<code>example.com</code>), so remove the trailing period before you compare
   * them. DNS Firewall keeps up to 10,000 domains in each status for a rule. While a
   * status is full, a newly blocked domain might not be listed. Allowing or denying
   * observed domains makes room, and so do observed domains that stop being queried.
   * To find blocked domains that aren't listed, check your Resolver query logs. For
   * more information, see <a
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
   * move to <code>ALLOWED</code>.</p> </li> </ul>
   */
  inline FirewallDomainStatus GetDomainStatus() const { return m_domainStatus; }
  inline bool DomainStatusHasBeenSet() const { return m_domainStatusHasBeenSet; }
  inline void SetDomainStatus(FirewallDomainStatus value) {
    m_domainStatusHasBeenSet = true;
    m_domainStatus = value;
  }
  inline FirewallRuleDomain& WithDomainStatus(FirewallDomainStatus value) {
    SetDomainStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of DNS requests observed for this domain in the last 24 hours.</p>
   */
  inline long long GetLast24HourRequests() const { return m_last24HourRequests; }
  inline bool Last24HourRequestsHasBeenSet() const { return m_last24HourRequestsHasBeenSet; }
  inline void SetLast24HourRequests(long long value) {
    m_last24HourRequestsHasBeenSet = true;
    m_last24HourRequests = value;
  }
  inline FirewallRuleDomain& WithLast24HourRequests(long long value) {
    SetLast24HourRequests(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total number of DNS requests observed for this domain since it was first
   * added, including the requests in the look-back window that seeded the rule.</p>
   */
  inline long long GetTotalRequests() const { return m_totalRequests; }
  inline bool TotalRequestsHasBeenSet() const { return m_totalRequestsHasBeenSet; }
  inline void SetTotalRequests(long long value) {
    m_totalRequestsHasBeenSet = true;
    m_totalRequests = value;
  }
  inline FirewallRuleDomain& WithTotalRequests(long long value) {
    SetTotalRequests(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the domain was first observed and added, in RFC 3339
   * format.</p>
   */
  inline const Aws::String& GetAddedTime() const { return m_addedTime; }
  inline bool AddedTimeHasBeenSet() const { return m_addedTimeHasBeenSet; }
  template <typename AddedTimeT = Aws::String>
  void SetAddedTime(AddedTimeT&& value) {
    m_addedTimeHasBeenSet = true;
    m_addedTime = std::forward<AddedTimeT>(value);
  }
  template <typename AddedTimeT = Aws::String>
  FirewallRuleDomain& WithAddedTime(AddedTimeT&& value) {
    SetAddedTime(std::forward<AddedTimeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainName;

  FirewallDomainStatus m_domainStatus{FirewallDomainStatus::NOT_SET};

  long long m_last24HourRequests{0};

  long long m_totalRequests{0};

  Aws::String m_addedTime;
  bool m_domainNameHasBeenSet = false;
  bool m_domainStatusHasBeenSet = false;
  bool m_last24HourRequestsHasBeenSet = false;
  bool m_totalRequestsHasBeenSet = false;
  bool m_addedTimeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Route53Resolver
}  // namespace Aws
