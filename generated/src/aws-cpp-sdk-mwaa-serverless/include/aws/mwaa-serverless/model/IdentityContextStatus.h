/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mwaa-serverless/MWAAServerless_EXPORTS.h>
#include <aws/mwaa-serverless/model/IdentityContextStatusValue.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace MWAAServerless {
namespace Model {

/**
 * <p>Describes whether scheduled runs of a workflow version can still carry the
 * identity context from the request that created that version. Amazon Managed
 * Workflows for Apache Airflow Serverless returns this information only for
 * workflows that have <code>OnBehalfOf</code> set to
 * <code>ORIGIN_IDENTITY</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/mwaa-serverless-2024-07-26/IdentityContextStatus">AWS
 * API Reference</a></p>
 */
class IdentityContextStatus {
 public:
  AWS_MWAASERVERLESS_API IdentityContextStatus() = default;
  AWS_MWAASERVERLESS_API IdentityContextStatus(Aws::Utils::Json::JsonView jsonValue);
  AWS_MWAASERVERLESS_API IdentityContextStatus& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_MWAASERVERLESS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identity context has one of the following statuses:</p> <ul> <li> <p>
   * <code>ACTIVE</code> – Scheduled runs can carry the identity context.</p> </li>
   * <li> <p> <code>EXPIRED</code> – Scheduled runs can't carry the identity context,
   * and they fail until you update the workflow with <code>OnBehalfOf</code> set to
   * <code>ORIGIN_IDENTITY</code> again. Sign the update request with credentials
   * that include the identity context that you want scheduled runs to carry.</p>
   * </li> </ul>
   */
  inline IdentityContextStatusValue GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(IdentityContextStatusValue value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline IdentityContextStatus& WithStatus(IdentityContextStatusValue value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This message explains why <code>Status</code> is <code>EXPIRED</code>, for
   * example because the identity context reached its maximum lifetime or was
   * revoked. Amazon Managed Workflows for Apache Airflow Serverless returns this
   * field only when <code>Status</code> is <code>EXPIRED</code>.</p>
   */
  inline const Aws::String& GetReason() const { return m_reason; }
  inline bool ReasonHasBeenSet() const { return m_reasonHasBeenSet; }
  template <typename ReasonT = Aws::String>
  void SetReason(ReasonT&& value) {
    m_reasonHasBeenSet = true;
    m_reason = std::forward<ReasonT>(value);
  }
  template <typename ReasonT = Aws::String>
  IdentityContextStatus& WithReason(ReasonT&& value) {
    SetReason(std::forward<ReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>This value is the latest time that scheduled runs can carry the identity
   * context, in ISO 8601 date-time format. Amazon Managed Workflows for Apache
   * Airflow Serverless can't renew the identity context past this time. For IAM
   * Identity Center users, the background session duration that you configure sets
   * this limit. To extend it, update the workflow with <code>OnBehalfOf</code> set
   * to <code>ORIGIN_IDENTITY</code> again.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  IdentityContextStatus& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  IdentityContextStatusValue m_status{IdentityContextStatusValue::NOT_SET};

  Aws::String m_reason;

  Aws::Utils::DateTime m_expiresAt{};
  bool m_statusHasBeenSet = false;
  bool m_reasonHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace MWAAServerless
}  // namespace Aws
