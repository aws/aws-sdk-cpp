/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Waiter.h>
#include <aws/core/utils/memory/AWSMemory.h>
#include <aws/credentialbroker-control/CredentialBrokerControlClient.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolRequest.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderPoolResult.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderRequest.h>
#include <aws/credentialbroker-control/model/GetCredentialProviderResult.h>
#include <aws/credentialbroker-control/model/ProviderStatus.h>
#include <aws/credentialbroker-control/model/Status.h>

#include <algorithm>

namespace Aws {
namespace CredentialBrokerControl {

template <typename DerivedClient = CredentialBrokerControlClient>
class CredentialBrokerControlWaiter {
 public:
  Aws::Utils::WaiterOutcome<Model::GetCredentialProviderOutcome> WaitUntilCredentialProviderReady(
      const Model::GetCredentialProviderRequest& request) {
    using OutcomeT = Model::GetCredentialProviderOutcome;
    using RequestT = Model::GetCredentialProviderRequest;
    Aws::Vector<Aws::UniquePtr<Aws::Utils::Acceptor<OutcomeT>>> acceptors;
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "CredentialProviderReadyWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("READY"),
        [](const Model::GetCredentialProviderOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ProviderStatusMapper::GetNameForProviderStatus(result.GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "CredentialProviderReadyWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("FAILED"),
        [](const Model::GetCredentialProviderOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::ProviderStatusMapper::GetNameForProviderStatus(result.GetStatus()) == expected.get<Aws::String>();
        }));

    auto operation = [this](const RequestT& req) { return static_cast<DerivedClient*>(this)->GetCredentialProvider(req); };
    Aws::Utils::Waiter<RequestT, OutcomeT> waiter(2, 60, std::move(acceptors), operation, "WaitUntilCredentialProviderReady");
    return waiter.Wait(request);
  }

  Aws::Utils::WaiterOutcome<Model::GetCredentialProviderOutcome> WaitUntilCredentialProviderDeleted(
      const Model::GetCredentialProviderRequest& request) {
    using OutcomeT = Model::GetCredentialProviderOutcome;
    using RequestT = Model::GetCredentialProviderRequest;
    Aws::Vector<Aws::UniquePtr<Aws::Utils::Acceptor<OutcomeT>>> acceptors;
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::ErrorAcceptor<OutcomeT>>(
        "CredentialProviderDeletedWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("ResourceNotFoundException")));

    auto operation = [this](const RequestT& req) { return static_cast<DerivedClient*>(this)->GetCredentialProvider(req); };
    Aws::Utils::Waiter<RequestT, OutcomeT> waiter(2, 60, std::move(acceptors), operation, "WaitUntilCredentialProviderDeleted");
    return waiter.Wait(request);
  }

  Aws::Utils::WaiterOutcome<Model::GetCredentialProviderPoolOutcome> WaitUntilCredentialProviderPoolReady(
      const Model::GetCredentialProviderPoolRequest& request) {
    using OutcomeT = Model::GetCredentialProviderPoolOutcome;
    using RequestT = Model::GetCredentialProviderPoolRequest;
    Aws::Vector<Aws::UniquePtr<Aws::Utils::Acceptor<OutcomeT>>> acceptors;
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "CredentialProviderPoolReadyWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("READY"),
        [](const Model::GetCredentialProviderPoolOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::StatusMapper::GetNameForStatus(result.GetStatus()) == expected.get<Aws::String>();
        }));
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::PathAcceptor<OutcomeT>>(
        "CredentialProviderPoolReadyWaiter", Aws::Utils::WaiterState::FAILURE, Aws::String("FAILED"),
        [](const Model::GetCredentialProviderPoolOutcome& outcome, const Aws::Utils::ExpectedValue& expected) -> bool {
          if (!outcome.IsSuccess()) return false;
          const auto& result = outcome.GetResult();
          return Model::StatusMapper::GetNameForStatus(result.GetStatus()) == expected.get<Aws::String>();
        }));

    auto operation = [this](const RequestT& req) { return static_cast<DerivedClient*>(this)->GetCredentialProviderPool(req); };
    Aws::Utils::Waiter<RequestT, OutcomeT> waiter(2, 60, std::move(acceptors), operation, "WaitUntilCredentialProviderPoolReady");
    return waiter.Wait(request);
  }

  Aws::Utils::WaiterOutcome<Model::GetCredentialProviderPoolOutcome> WaitUntilCredentialProviderPoolDeleted(
      const Model::GetCredentialProviderPoolRequest& request) {
    using OutcomeT = Model::GetCredentialProviderPoolOutcome;
    using RequestT = Model::GetCredentialProviderPoolRequest;
    Aws::Vector<Aws::UniquePtr<Aws::Utils::Acceptor<OutcomeT>>> acceptors;
    acceptors.emplace_back(Aws::MakeUnique<Aws::Utils::ErrorAcceptor<OutcomeT>>(
        "CredentialProviderPoolDeletedWaiter", Aws::Utils::WaiterState::SUCCESS, Aws::String("ResourceNotFoundException")));

    auto operation = [this](const RequestT& req) { return static_cast<DerivedClient*>(this)->GetCredentialProviderPool(req); };
    Aws::Utils::Waiter<RequestT, OutcomeT> waiter(2, 60, std::move(acceptors), operation, "WaitUntilCredentialProviderPoolDeleted");
    return waiter.Wait(request);
  }
};
}  // namespace CredentialBrokerControl
}  // namespace Aws
