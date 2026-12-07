/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>
#include <aws/partnercentral-account/model/BusinessPlanStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {
class UpdateBusinessPlanResult {
 public:
  AWS_PARTNERCENTRALACCOUNT_API UpdateBusinessPlanResult() = default;
  AWS_PARTNERCENTRALACCOUNT_API UpdateBusinessPlanResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PARTNERCENTRALACCOUNT_API UpdateBusinessPlanResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the business plan.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  UpdateBusinessPlanResult& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the business plan.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  UpdateBusinessPlanResult& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The catalog of the business plan: <code>AWS</code> for production or
   * <code>Sandbox</code> for testing.</p>
   */
  inline const Aws::String& GetCatalog() const { return m_catalog; }
  template <typename CatalogT = Aws::String>
  void SetCatalog(CatalogT&& value) {
    m_catalogHasBeenSet = true;
    m_catalog = std::forward<CatalogT>(value);
  }
  template <typename CatalogT = Aws::String>
  UpdateBusinessPlanResult& WithCatalog(CatalogT&& value) {
    SetCatalog(std::forward<CatalogT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the business plan.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateBusinessPlanResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The end date of the business plan. Its UTC calendar year is the plan
   * year.</p>
   */
  inline const Aws::Utils::DateTime& GetEndedAt() const { return m_endedAt; }
  template <typename EndedAtT = Aws::Utils::DateTime>
  void SetEndedAt(EndedAtT&& value) {
    m_endedAtHasBeenSet = true;
    m_endedAt = std::forward<EndedAtT>(value);
  }
  template <typename EndedAtT = Aws::Utils::DateTime>
  UpdateBusinessPlanResult& WithEndedAt(EndedAtT&& value) {
    SetEndedAt(std::forward<EndedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The location that the business plan covers. Locations have four levels:
   * <code>GLOBAL</code>, a geographic region such as <code>NORTH_AMERICA</code>, a
   * sub-region such as <code>CANADA_SUB_REGION</code>, and a country, as an ISO
   * 3166-1 alpha-2 code such as <code>CA</code>. Each level contains the levels
   * below it.</p>
   */
  inline BusinessPlanLocation GetLocation() const { return m_location; }
  inline void SetLocation(BusinessPlanLocation value) {
    m_locationHasBeenSet = true;
    m_location = value;
  }
  inline UpdateBusinessPlanResult& WithLocation(BusinessPlanLocation value) {
    SetLocation(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The narrative of the business plan, as Markdown text.</p>
   */
  inline const Aws::String& GetAnalysisDocument() const { return m_analysisDocument; }
  template <typename AnalysisDocumentT = Aws::String>
  void SetAnalysisDocument(AnalysisDocumentT&& value) {
    m_analysisDocumentHasBeenSet = true;
    m_analysisDocument = std::forward<AnalysisDocumentT>(value);
  }
  template <typename AnalysisDocumentT = Aws::String>
  UpdateBusinessPlanResult& WithAnalysisDocument(AnalysisDocumentT&& value) {
    SetAnalysisDocument(std::forward<AnalysisDocumentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the business plan. A plan has one of the following
   * statuses:</p> <ul> <li> <p> <code>DRAFT</code> - A new plan, or a plan that AWS
   * asked you to change.</p> </li> <li> <p> <code>IN_REVIEW</code> - You submitted
   * the plan, and AWS is reviewing it.</p> </li> <li> <p> <code>ACTIVE</code> - AWS
   * approved the plan.</p> </li> <li> <p> <code>CANCELED</code> - You or AWS
   * canceled the plan. This status is final.</p> </li> <li> <p>
   * <code>COMPLETED</code> - The plan's end date passed while the plan was
   * <code>ACTIVE</code>. This status is final.</p> </li> </ul>
   */
  inline BusinessPlanStatus GetStatus() const { return m_status; }
  inline void SetStatus(BusinessPlanStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline UpdateBusinessPlanResult& WithStatus(BusinessPlanStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the business plan was created, in ISO 8601 format
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  UpdateBusinessPlanResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the business plan was last updated, in ISO 8601 format
   * (UTC).</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  UpdateBusinessPlanResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  UpdateBusinessPlanResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_id;

  Aws::String m_arn;

  Aws::String m_catalog;

  Aws::String m_name;

  Aws::Utils::DateTime m_endedAt{};

  BusinessPlanLocation m_location{BusinessPlanLocation::NOT_SET};

  Aws::String m_analysisDocument;

  BusinessPlanStatus m_status{BusinessPlanStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_idHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_catalogHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_endedAtHasBeenSet = false;
  bool m_locationHasBeenSet = false;
  bool m_analysisDocumentHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
