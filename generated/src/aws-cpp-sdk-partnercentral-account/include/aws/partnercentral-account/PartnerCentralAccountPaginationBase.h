/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include <aws/core/client/UserAgent.h>
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAssociationsPaginationTraits.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAttachmentImportTasksPaginationTraits.h>
#include <aws/partnercentral-account/model/ListBusinessPlanAttachmentsPaginationTraits.h>
#include <aws/partnercentral-account/model/ListBusinessPlanHistoryPaginationTraits.h>
#include <aws/partnercentral-account/model/ListBusinessPlanItemsPaginationTraits.h>
#include <aws/partnercentral-account/model/ListBusinessPlanSubmissionTasksPaginationTraits.h>
#include <aws/partnercentral-account/model/ListBusinessPlansPaginationTraits.h>
#include <aws/partnercentral-account/model/ListConnectionInvitationsPaginationTraits.h>
#include <aws/partnercentral-account/model/ListConnectionsPaginationTraits.h>
#include <aws/partnercentral-account/model/ListPartnersPaginationTraits.h>

#include <memory>

namespace Aws {
namespace PartnerCentralAccount {

template <typename DerivedClient>
class PartnerCentralAccountPaginationBase {
 public:
  /**
   * Create a paginator for ListBusinessPlanAssociations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanAssociationsRequest,
                                    Pagination::ListBusinessPlanAssociationsPaginationTraits<DerivedClient>>
  ListBusinessPlanAssociationsPaginator(const Model::ListBusinessPlanAssociationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanAssociationsRequest,
                                             Pagination::ListBusinessPlanAssociationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBusinessPlanAttachmentImportTasks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanAttachmentImportTasksRequest,
                                    Pagination::ListBusinessPlanAttachmentImportTasksPaginationTraits<DerivedClient>>
  ListBusinessPlanAttachmentImportTasksPaginator(const Model::ListBusinessPlanAttachmentImportTasksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanAttachmentImportTasksRequest,
                                             Pagination::ListBusinessPlanAttachmentImportTasksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBusinessPlanAttachments operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanAttachmentsRequest,
                                    Pagination::ListBusinessPlanAttachmentsPaginationTraits<DerivedClient>>
  ListBusinessPlanAttachmentsPaginator(const Model::ListBusinessPlanAttachmentsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanAttachmentsRequest,
                                             Pagination::ListBusinessPlanAttachmentsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBusinessPlanHistory operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanHistoryRequest,
                                    Pagination::ListBusinessPlanHistoryPaginationTraits<DerivedClient>>
  ListBusinessPlanHistoryPaginator(const Model::ListBusinessPlanHistoryRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanHistoryRequest,
                                             Pagination::ListBusinessPlanHistoryPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBusinessPlanItems operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanItemsRequest,
                                    Pagination::ListBusinessPlanItemsPaginationTraits<DerivedClient>>
  ListBusinessPlanItemsPaginator(const Model::ListBusinessPlanItemsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanItemsRequest,
                                             Pagination::ListBusinessPlanItemsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBusinessPlans operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlansRequest,
                                    Pagination::ListBusinessPlansPaginationTraits<DerivedClient>>
  ListBusinessPlansPaginator(const Model::ListBusinessPlansRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlansRequest,
                                             Pagination::ListBusinessPlansPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListBusinessPlanSubmissionTasks operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanSubmissionTasksRequest,
                                    Pagination::ListBusinessPlanSubmissionTasksPaginationTraits<DerivedClient>>
  ListBusinessPlanSubmissionTasksPaginator(const Model::ListBusinessPlanSubmissionTasksRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBusinessPlanSubmissionTasksRequest,
                                             Pagination::ListBusinessPlanSubmissionTasksPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListConnectionInvitations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionInvitationsRequest,
                                    Pagination::ListConnectionInvitationsPaginationTraits<DerivedClient>>
  ListConnectionInvitationsPaginator(const Model::ListConnectionInvitationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionInvitationsRequest,
                                             Pagination::ListConnectionInvitationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListConnections operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionsRequest,
                                    Pagination::ListConnectionsPaginationTraits<DerivedClient>>
  ListConnectionsPaginator(const Model::ListConnectionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListConnectionsRequest,
                                             Pagination::ListConnectionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                         request};
  }

  /**
   * Create a paginator for ListPartners operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPartnersRequest, Pagination::ListPartnersPaginationTraits<DerivedClient>>
  ListPartnersPaginator(const Model::ListPartnersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPartnersRequest,
                                             Pagination::ListPartnersPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                      request};
  }
};
}  // namespace PartnerCentralAccount
}  // namespace Aws
