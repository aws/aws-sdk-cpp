/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/ecr-public/ECRPublicClient.h>
#include <aws/ecr-public/model/DescribeImageScanFindingsRequest.h>
#include <aws/ecr-public/model/DescribeImageScanFindingsResult.h>
#include <aws/ecr-public/model/ScanStatus.h>

#include <algorithm>

namespace Aws {
namespace ECRPublic {

template <typename DerivedClient = ECRPublicClient>
class ECRPublicWaiter {
 public:
  Aws::Utils::WaiterOutcome<Model::DescribeImageScanFindingsOutcome> WaitUntilImageScanComplete(
      const Model::DescribeImageScanFindingsRequest& request) {
    using OutcomeT = Model::DescribeImageScanFindingsOutcome;
    using RequestT = Model::DescribeImageScanFindingsRequest;
    Aws::Vector<Aws::UniquePtr<Aws::Utils::Acceptor<OutcomeT>>> acceptors;
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ImageScanCompleteWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("COMPLETE"),
        [](const Model::DescribeImageScanFindingsOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ScanStatusMapper::GetNameForScanStatus(result.GetImageScanStatus().GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ImageScanCompleteWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("ACTIVE"),
        [](const Model::DescribeImageScanFindingsOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ScanStatusMapper::GetNameForScanStatus(result.GetImageScanStatus().GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::ErrorAcceptor<OutcomeT>>("ImageScanCompleteWaiter", Aws::Utils::WaiterState::RETRY,
                                                                                Aws::String("ScanNotFoundException")));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ImageScanCompleteWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("FAILED"),
        [](const Model::DescribeImageScanFindingsOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ScanStatusMapper::GetNameForScanStatus(result.GetImageScanStatus().GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ImageScanCompleteWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("UNSUPPORTED_IMAGE"),
        [](const Model::DescribeImageScanFindingsOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ScanStatusMapper::GetNameForScanStatus(result.GetImageScanStatus().GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ImageScanCompleteWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("SCAN_ELIGIBILITY_EXPIRED"),
        [](const Model::DescribeImageScanFindingsOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ScanStatusMapper::GetNameForScanStatus(result.GetImageScanStatus().GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ImageScanCompleteWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("FINDINGS_UNAVAILABLE"),
        [](const Model::DescribeImageScanFindingsOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ScanStatusMapper::GetNameForScanStatus(result.GetImageScanStatus().GetStatus()) == expected.get<Aws::String>();
        }));

    auto operation = [this](const RequestT& req) { return static_cast<DerivedClient*>(this)->DescribeImageScanFindings(req); };
    Aws::Utils::Waiter<RequestT, OutcomeT> waiter(10, 12, std::move(acceptors), operation, "WaitUntilImageScanComplete");
    return waiter.Wait(request);
  }
};
}  // namespace ECRPublic
}  // namespace Aws
