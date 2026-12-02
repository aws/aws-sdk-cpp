/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/Status.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {

/**
 * <p>Summary of a credential provider pool as returned by
 * ListCredentialProviderPools. Omits the pool's encryption and IAM Identity Center
 * configuration; call GetCredentialProviderPool for a single pool's full
 * detail.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/CredentialProviderPoolSummary">AWS
 * API Reference</a></p>
 */
class CredentialProviderPoolSummary {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderPoolSummary() = default;
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderPoolSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API CredentialProviderPoolSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Amazon Resource Name of a credential provider pool. Service-generated and
   * stable for the life of the pool. Use it in IAM policies and anywhere an
   * operation accepts a pool identifier.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolArn() const { return m_credentialProviderPoolArn; }
  inline bool CredentialProviderPoolArnHasBeenSet() const { return m_credentialProviderPoolArnHasBeenSet; }
  template <typename CredentialProviderPoolArnT = Aws::String>
  void SetCredentialProviderPoolArn(CredentialProviderPoolArnT&& value) {
    m_credentialProviderPoolArnHasBeenSet = true;
    m_credentialProviderPoolArn = std::forward<CredentialProviderPoolArnT>(value);
  }
  template <typename CredentialProviderPoolArnT = Aws::String>
  CredentialProviderPoolSummary& WithCredentialProviderPoolArn(CredentialProviderPoolArnT&& value) {
    SetCredentialProviderPoolArn(std::forward<CredentialProviderPoolArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Service-generated identifier of a credential provider pool. Opaque and stable
   * for the life of the pool. Accepted anywhere an operation takes a pool
   * identifier, in place of the pool's ARN.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolId() const { return m_credentialProviderPoolId; }
  inline bool CredentialProviderPoolIdHasBeenSet() const { return m_credentialProviderPoolIdHasBeenSet; }
  template <typename CredentialProviderPoolIdT = Aws::String>
  void SetCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    m_credentialProviderPoolIdHasBeenSet = true;
    m_credentialProviderPoolId = std::forward<CredentialProviderPoolIdT>(value);
  }
  template <typename CredentialProviderPoolIdT = Aws::String>
  CredentialProviderPoolSummary& WithCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    SetCredentialProviderPoolId(std::forward<CredentialProviderPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of a credential provider pool. Must be unique among the pools that
   * currently exist in your account, and can be changed after creation with
   * UpdateCredentialProviderPool. A deleted pool's name becomes available for
   * reuse.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CredentialProviderPoolSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lifecycle status of a resource. Create, update, and delete are asynchronous:
   * the operation returns immediately with a transitional status, and the resource
   * reaches <code>READY</code> or <code>FAILED</code> on its own. Poll with the
   * matching <code>Get</code> operation to observe the transition. New values may be
   * added over time, so treat an unrecognized value as "still settling" rather than
   * an error.</p>
   */
  inline Status GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(Status value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CredentialProviderPoolSummary& WithStatus(Status value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the pool was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CredentialProviderPoolSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the pool was last modified. Equal to <code>createdAt</code> until the
   * first successful update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CredentialProviderPoolSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderPoolArn;

  Aws::String m_credentialProviderPoolId;

  Aws::String m_name;

  Status m_status{Status::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_credentialProviderPoolArnHasBeenSet = false;
  bool m_credentialProviderPoolIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
