/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHubRequest.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/ProviderParameter.h>
#include <aws/securityhub/model/ProvisioningStatus.h>

#include <utility>

namespace Aws {
namespace SecurityHub {
namespace Model {

/**
 */
class PutProviderParametersRequest : public SecurityHubRequest {
 public:
  AWS_SECURITYHUB_API PutProviderParametersRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutProviderParameters"; }

  AWS_SECURITYHUB_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the provisioning request that Security Hub sent to the
   * provider. Use the value from the provisioning request.</p>
   */
  inline const Aws::String& GetMessageId() const { return m_messageId; }
  inline bool MessageIdHasBeenSet() const { return m_messageIdHasBeenSet; }
  template <typename MessageIdT = Aws::String>
  void SetMessageId(MessageIdT&& value) {
    m_messageIdHasBeenSet = true;
    m_messageId = std::forward<MessageIdT>(value);
  }
  template <typename MessageIdT = Aws::String>
  PutProviderParametersRequest& WithMessageId(MessageIdT&& value) {
    SetMessageId(std::forward<MessageIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Web Services account ID of the customer that the provisioning
   * request is for. The value must match the account in the provisioning
   * request.</p>
   */
  inline const Aws::String& GetCustomerAccountId() const { return m_customerAccountId; }
  inline bool CustomerAccountIdHasBeenSet() const { return m_customerAccountIdHasBeenSet; }
  template <typename CustomerAccountIdT = Aws::String>
  void SetCustomerAccountId(CustomerAccountIdT&& value) {
    m_customerAccountIdHasBeenSet = true;
    m_customerAccountId = std::forward<CustomerAccountIdT>(value);
  }
  template <typename CustomerAccountIdT = Aws::String>
  PutProviderParametersRequest& WithCustomerAccountId(CustomerAccountIdT&& value) {
    SetCustomerAccountId(std::forward<CustomerAccountIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the provisioning.</p> <p>Send <code>ACKNOWLEDGED</code> first,
   * then <code>IN_PROGRESS</code> zero or more times, and then
   * <code>COMPLETED</code> or <code>FAILED</code>. <code>COMPLETED</code> and
   * <code>FAILED</code> are final, and you can't change one to the other. If you
   * send any other status that doesn't follow the current status, Security Hub
   * ignores the request and returns a successful response.</p>
   */
  inline ProvisioningStatus GetProvisioningStatus() const { return m_provisioningStatus; }
  inline bool ProvisioningStatusHasBeenSet() const { return m_provisioningStatusHasBeenSet; }
  inline void SetProvisioningStatus(ProvisioningStatus value) {
    m_provisioningStatusHasBeenSet = true;
    m_provisioningStatus = value;
  }
  inline PutProviderParametersRequest& WithProvisioningStatus(ProvisioningStatus value) {
    SetProvisioningStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason that the provisioning failed. Specify this parameter only if
   * <code>ProvisioningStatus</code> is <code>FAILED</code>. Your customer can see
   * this value. The value can be up to 1,024 characters. It can't contain control
   * characters, for example, tabs or line breaks.</p>
   */
  inline const Aws::String& GetFailedReason() const { return m_failedReason; }
  inline bool FailedReasonHasBeenSet() const { return m_failedReasonHasBeenSet; }
  template <typename FailedReasonT = Aws::String>
  void SetFailedReason(FailedReasonT&& value) {
    m_failedReasonHasBeenSet = true;
    m_failedReason = std::forward<FailedReasonT>(value);
  }
  template <typename FailedReasonT = Aws::String>
  PutProviderParametersRequest& WithFailedReason(FailedReasonT&& value) {
    SetFailedReason(std::forward<FailedReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values of the provider parameters that the capability template declares,
   * as key-value pairs. You can specify up to 100 parameters. Security Hub doesn't
   * store a key that the template doesn't declare. If you specify such a key, the
   * response includes <code>Error</code>, which names the key.</p>
   */
  inline const Aws::Vector<ProviderParameter>& GetProviderParameters() const { return m_providerParameters; }
  inline bool ProviderParametersHasBeenSet() const { return m_providerParametersHasBeenSet; }
  template <typename ProviderParametersT = Aws::Vector<ProviderParameter>>
  void SetProviderParameters(ProviderParametersT&& value) {
    m_providerParametersHasBeenSet = true;
    m_providerParameters = std::forward<ProviderParametersT>(value);
  }
  template <typename ProviderParametersT = Aws::Vector<ProviderParameter>>
  PutProviderParametersRequest& WithProviderParameters(ProviderParametersT&& value) {
    SetProviderParameters(std::forward<ProviderParametersT>(value));
    return *this;
  }
  template <typename ProviderParametersT = ProviderParameter>
  PutProviderParametersRequest& AddProviderParameters(ProviderParametersT&& value) {
    m_providerParametersHasBeenSet = true;
    m_providerParameters.emplace_back(std::forward<ProviderParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to make sure that the
   * operation completes no more than one time. If this token matches a previous
   * request, Security Hub returns the result of the first request and doesn't
   * perform the operation again.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutProviderParametersRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_messageId;

  Aws::String m_customerAccountId;

  ProvisioningStatus m_provisioningStatus{ProvisioningStatus::NOT_SET};

  Aws::String m_failedReason;

  Aws::Vector<ProviderParameter> m_providerParameters;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_messageIdHasBeenSet = false;
  bool m_customerAccountIdHasBeenSet = false;
  bool m_provisioningStatusHasBeenSet = false;
  bool m_failedReasonHasBeenSet = false;
  bool m_providerParametersHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
