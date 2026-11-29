/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker-control/CredentialBrokerControlRequest.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ProviderType.h>

#include <utility>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

/**
 */
class ListCredentialProvidersRequest : public CredentialBrokerControlRequest {
 public:
  AWS_CREDENTIALBROKERCONTROL_API ListCredentialProvidersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListCredentialProviders"; }

  AWS_CREDENTIALBROKERCONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Parent pool identifier. Accepts an ARN or service-generated ID.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolIdentifier() const { return m_credentialProviderPoolIdentifier; }
  inline bool CredentialProviderPoolIdentifierHasBeenSet() const { return m_credentialProviderPoolIdentifierHasBeenSet; }
  template <typename CredentialProviderPoolIdentifierT = Aws::String>
  void SetCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    m_credentialProviderPoolIdentifierHasBeenSet = true;
    m_credentialProviderPoolIdentifier = std::forward<CredentialProviderPoolIdentifierT>(value);
  }
  template <typename CredentialProviderPoolIdentifierT = Aws::String>
  ListCredentialProvidersRequest& WithCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    SetCredentialProviderPoolIdentifier(std::forward<CredentialProviderPoolIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return only providers whose name contains this substring. Matching is
   * case-sensitive. Omit to return providers of any name.</p>
   */
  inline const Aws::String& GetNameContains() const { return m_nameContains; }
  inline bool NameContainsHasBeenSet() const { return m_nameContainsHasBeenSet; }
  template <typename NameContainsT = Aws::String>
  void SetNameContains(NameContainsT&& value) {
    m_nameContainsHasBeenSet = true;
    m_nameContains = std::forward<NameContainsT>(value);
  }
  template <typename NameContainsT = Aws::String>
  ListCredentialProvidersRequest& WithNameContains(NameContainsT&& value) {
    SetNameContains(std::forward<NameContainsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Provider types to include. When omitted, all provider types are returned.</p>
   */
  inline const Aws::Vector<ProviderType>& GetProviderTypes() const { return m_providerTypes; }
  inline bool ProviderTypesHasBeenSet() const { return m_providerTypesHasBeenSet; }
  template <typename ProviderTypesT = Aws::Vector<ProviderType>>
  void SetProviderTypes(ProviderTypesT&& value) {
    m_providerTypesHasBeenSet = true;
    m_providerTypes = std::forward<ProviderTypesT>(value);
  }
  template <typename ProviderTypesT = Aws::Vector<ProviderType>>
  ListCredentialProvidersRequest& WithProviderTypes(ProviderTypesT&& value) {
    SetProviderTypes(std::forward<ProviderTypesT>(value));
    return *this;
  }
  inline ListCredentialProvidersRequest& AddProviderTypes(ProviderType value) {
    m_providerTypesHasBeenSet = true;
    m_providerTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of providers to return in one page. The service might
   * return fewer than the number you request even when more results are available,
   * so check <code>nextToken</code> on every response rather than inferring from the
   * number of items returned.</p>
   */
  inline int GetMaxResults() const { return m_maxResults; }
  inline bool MaxResultsHasBeenSet() const { return m_maxResultsHasBeenSet; }
  inline void SetMaxResults(int value) {
    m_maxResultsHasBeenSet = true;
    m_maxResults = value;
  }
  inline ListCredentialProvidersRequest& WithMaxResults(int value) {
    SetMaxResults(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Continues a previous <code>ListCredentialProviders</code> call. Set it to the
   * <code>nextToken</code> the previous response returned, passed back unchanged.
   * Valid only when you received a <code>nextToken</code>; there is no dedicated
   * error for a token that is invalid or no longer current, so one is rejected as
   * <code>ValidationException</code>.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListCredentialProvidersRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderPoolIdentifier;

  Aws::String m_nameContains;

  Aws::Vector<ProviderType> m_providerTypes;

  int m_maxResults{0};

  Aws::String m_nextToken;
  bool m_credentialProviderPoolIdentifierHasBeenSet = false;
  bool m_nameContainsHasBeenSet = false;
  bool m_providerTypesHasBeenSet = false;
  bool m_maxResultsHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
