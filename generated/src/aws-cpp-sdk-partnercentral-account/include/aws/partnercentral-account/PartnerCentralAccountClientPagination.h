/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/pagination/Paginator.h>
#include <aws/partnercentral-account/PartnerCentralAccountClient.h>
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

namespace Aws {
namespace PartnerCentralAccount {

using ListBusinessPlanAssociationsPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlanAssociationsRequest,
                                      Pagination::ListBusinessPlanAssociationsPaginationTraits<PartnerCentralAccountClient>>;
using ListBusinessPlanAttachmentImportTasksPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlanAttachmentImportTasksRequest,
                                      Pagination::ListBusinessPlanAttachmentImportTasksPaginationTraits<PartnerCentralAccountClient>>;
using ListBusinessPlanAttachmentsPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlanAttachmentsRequest,
                                      Pagination::ListBusinessPlanAttachmentsPaginationTraits<PartnerCentralAccountClient>>;
using ListBusinessPlanHistoryPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlanHistoryRequest,
                                      Pagination::ListBusinessPlanHistoryPaginationTraits<PartnerCentralAccountClient>>;
using ListBusinessPlanItemsPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlanItemsRequest,
                                      Pagination::ListBusinessPlanItemsPaginationTraits<PartnerCentralAccountClient>>;
using ListBusinessPlansPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlansRequest,
                                      Pagination::ListBusinessPlansPaginationTraits<PartnerCentralAccountClient>>;
using ListBusinessPlanSubmissionTasksPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListBusinessPlanSubmissionTasksRequest,
                                      Pagination::ListBusinessPlanSubmissionTasksPaginationTraits<PartnerCentralAccountClient>>;
using ListConnectionInvitationsPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListConnectionInvitationsRequest,
                                      Pagination::ListConnectionInvitationsPaginationTraits<PartnerCentralAccountClient>>;
using ListConnectionsPaginator =
    Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListConnectionsRequest,
                                      Pagination::ListConnectionsPaginationTraits<PartnerCentralAccountClient>>;
using ListPartnersPaginator = Aws::Utils::Pagination::Paginator<PartnerCentralAccountClient, Model::ListPartnersRequest,
                                                                Pagination::ListPartnersPaginationTraits<PartnerCentralAccountClient>>;

}  // namespace PartnerCentralAccount
}  // namespace Aws
