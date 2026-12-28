/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/kiro-admin/KiroAdminClient.h>
#include <aws/kiro-admin/model/ListProfilesRequest.h>
#include <aws/kiro-admin/model/ListProfilesResult.h>
#include <aws/kiro-admin/model/ProfileStatus.h>

#include <algorithm>

namespace Aws {
namespace KiroAdmin {

template <typename DerivedClient = KiroAdminClient>
class KiroAdminWaiter {
 public:
  Aws::Utils::WaiterOutcome<Model::ListProfilesOutcome> WaitUntilProfileActive(const Model::ListProfilesRequest& request) {
    using OutcomeT = Model::ListProfilesOutcome;
    using RequestT = Model::ListProfilesRequest;
    Aws::Vector<Aws::UniquePtr<Aws::Utils::Acceptor<OutcomeT>>> acceptors;
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ProfileActiveWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("ACTIVE"),
        [](const Model::ListProfilesOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return std::all_of(result.GetProfiles().begin(), result.GetProfiles().end(), [&](const Model::Profile& item) {
            return Model::ProfileStatusMapper::GetNameForProfileStatus(item.GetStatus()) == expected.get<Aws::String>();
          });
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ProfileActiveWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("CREATE_FAILED"),
        [](const Model::ListProfilesOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return std::any_of(result.GetProfiles().begin(), result.GetProfiles().end(), [&](const Model::Profile& item) {
            return Model::ProfileStatusMapper::GetNameForProfileStatus(item.GetStatus()) == expected.get<Aws::String>();
          });
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ProfileActiveWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("UPDATE_FAILED"),
        [](const Model::ListProfilesOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return std::any_of(result.GetProfiles().begin(), result.GetProfiles().end(), [&](const Model::Profile& item) {
            return Model::ProfileStatusMapper::GetNameForProfileStatus(item.GetStatus()) == expected.get<Aws::String>();
          });
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ProfileActiveWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("DELETING"),
        [](const Model::ListProfilesOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return std::any_of(result.GetProfiles().begin(), result.GetProfiles().end(), [&](const Model::Profile& item) {
            return Model::ProfileStatusMapper::GetNameForProfileStatus(item.GetStatus()) == expected.get<Aws::String>();
          });
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "ProfileActiveWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("DELETE_FAILED"),
        [](const Model::ListProfilesOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return std::any_of(result.GetProfiles().begin(), result.GetProfiles().end(), [&](const Model::Profile& item) {
            return Model::ProfileStatusMapper::GetNameForProfileStatus(item.GetStatus()) == expected.get<Aws::String>();
          });
        }));

    auto operation = [this](const RequestT& req) { return static_cast<DerivedClient*>(this)->ListProfiles(req); };
    Aws::Utils::Waiter<RequestT, OutcomeT> waiter(2, 60, std::move(acceptors), operation, "WaitUntilProfileActive");
    return waiter.Wait(request);
  }
};
}  // namespace KiroAdmin
}  // namespace Aws
