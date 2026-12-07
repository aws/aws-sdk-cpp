/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccountRequest.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>
#include <aws/partnercentral-account/model/BusinessPlanStatus.h>

#include <utility>

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {

/**
 */
class ListBusinessPlansRequest : public PartnerCentralAccountRequest {
 public:
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlansRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListBusinessPlans"; }

  AWS_PARTNERCENTRALACCOUNT_API Aws::String SerializePayload() const override;

  AWS_PARTNERCENTRALACCOUNT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The catalog to list business plans in. Use one of the following values:</p>
   * <ul> <li> <p> <code>AWS</code> - For production.</p> </li> <li> <p>
   * <code>Sandbox</code> - For testing.</p> </li> </ul>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  inline bool CatalogHasBeenSet() const { return m_catalogHasBeenSet; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  ListBusinessPlansRequest& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of results to return in one page. The default is 25.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListBusinessPlansRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results, from a previous response.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListBusinessPlansRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only plans with this status.</p>
   */
  inline BusinessPlanStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(BusinessPlanStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ListBusinessPlansRequest& WithStatus(BusinessPlanStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only plans whose name contains this text. The match isn't case
   * sensitive.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  ListBusinessPlansRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only plans with exactly this location. A geographic region such as
   * <code>NORTH_AMERICA</code> doesn't match plans whose location is a sub-region or
   * country in that region.</p>
   */
  inline BusinessPlanLocation GetLocation() const { return m_location; }
  inline bool LocationHasBeenSet() const { return m_locationHasBeenSet; }
  inline void SetLocation(BusinessPlanLocation value) {
    m_locationHasBeenSet = true;
    m_location = value;
  }
  inline ListBusinessPlansRequest& WithLocation(BusinessPlanLocation value) {
    SetLocation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only plans whose end date is on or after this date and time.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAfter() const { return m_endedAfter; }
  inline bool EndedAfterHasBeenSet() const { return m_endedAfterHasBeenSet; }
  template <typename EndedAfterT = Aws::Utils::DateTime>
  void SetEndedAfter(EndedAfterT&& value) {
    m_endedAfterHasBeenSet = true;
    m_endedAfter = std::forward<EndedAfterT>(value);
  }
  template <typename EndedAfterT = Aws::Utils::DateTime>
  ListBusinessPlansRequest& WithEndedAfter(EndedAfterT&& value) {
    SetEndedAfter(std::forward<EndedAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lists only plans whose end date is before this date and time.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedBefore() const { return m_endedBefore; }
  inline bool EndedBeforeHasBeenSet() const { return m_endedBeforeHasBeenSet; }
  template <typename EndedBeforeT = Aws::Utils::DateTime>
  void SetEndedBefore(EndedBeforeT&& value) {
    m_endedBeforeHasBeenSet = true;
    m_endedBefore = std::forward<EndedBeforeT>(value);
  }
  template <typename EndedBeforeT = Aws::Utils::DateTime>
  ListBusinessPlansRequest& WithEndedBefore(EndedBeforeT&& value) {
    SetEndedBefore(std::forward<EndedBeforeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_catalog;

  int m_maxResults{0};

  Aws::String m_nextToken;

  BusinessPlanStatus m_status{BusinessPlanStatus::NOT_SET};

  Aws::String m_name;

  BusinessPlanLocation m_location{BusinessPlanLocation::NOT_SET};

  Aws::Utils::DateTime m_endedAfter{};

  Aws::Utils::DateTime m_endedBefore{};
  bool m_catalogHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_locationHasBeenSet = false;
  bool m_endedAfterHasBeenSet = false;
  bool m_endedBeforeHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
