/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

// Header compilation test for ACM pagination headers
// This test ensures all generated pagination headers compile successfully

#include <aws/acm/ACMClientPagination.h>
#include <aws/acm/ACMPaginationBase.h>
#include <aws/acm/model/SearchInventoryPaginationTraits.h>
#include <aws/acm/model/ListCertificatesPaginationTraits.h>
#include <aws/acm/model/ListInventoryRelatedResourcesPaginationTraits.h>
#include <aws/acm/model/SearchCertificatesPaginationTraits.h>
#include <aws/acm/model/ListInventoryUsagesPaginationTraits.h>
#include <aws/acm/model/ListAcmeExternalAccountBindingsPaginationTraits.h>
#include <aws/acm/model/ListAcmeEndpointsPaginationTraits.h>
#include <aws/acm/model/ListAcmeDomainValidationsPaginationTraits.h>
#include <aws/acm/model/ListCertificateDomainValidationsPaginationTraits.h>
#include <aws/acm/model/ListInventoryFindingsPaginationTraits.h>
#include <aws/acm/model/ListAcmeAccountsPaginationTraits.h>

#include <aws/testing/AwsCppSdkGTestSuite.h>

class ACMPaginationCompilationTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(ACMPaginationCompilationTest, ACMPaginationHeadersCompile)
{
      // Test passes if compilation succeeds
      SUCCEED();
}
