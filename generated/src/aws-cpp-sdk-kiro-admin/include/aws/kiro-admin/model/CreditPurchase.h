/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/kiro-admin/KiroAdmin_EXPORTS.h>
#include <aws/kiro-admin/model/CreditPurchaseSource.h>
#include <aws/kiro-admin/model/CreditPurchaseStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace KiroAdmin {
namespace Model {

/**
 * <p>A credit purchase for the credit pool.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/kiro-admin-2025-01-12/CreditPurchase">AWS
 * API Reference</a></p>
 */
class CreditPurchase {
 public:
  AWS_KIROADMIN_API CreditPurchase() = default;
  AWS_KIROADMIN_API CreditPurchase(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API CreditPurchase& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_KIROADMIN_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The ID of the credit purchase.</p>
   */
  inline const Aws::String& GetEntitlementId() const { return m_entitlementId; }
  inline bool EntitlementIdHasBeenSet() const { return m_entitlementIdHasBeenSet; }
  template <typename EntitlementIdT = Aws::String>
  void SetEntitlementId(EntitlementIdT&& value) {
    m_entitlementIdHasBeenSet = true;
    m_entitlementId = std::forward<EntitlementIdT>(value);
  }
  template <typename EntitlementIdT = Aws::String>
  CreditPurchase& WithEntitlementId(EntitlementIdT&& value) {
    SetEntitlementId(std::forward<EntitlementIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of credits bought.</p>
   */
  inline long long GetQuantity() const { return m_quantity; }
  inline bool QuantityHasBeenSet() const { return m_quantityHasBeenSet; }
  inline void SetQuantity(long long value) {
    m_quantityHasBeenSet = true;
    m_quantity = value;
  }
  inline CreditPurchase& WithQuantity(long long value) {
    SetQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the purchase.</p>
   */
  inline CreditPurchaseStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(CreditPurchaseStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreditPurchase& WithStatus(CreditPurchaseStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the purchase was made.</p>
   */
  inline CreditPurchaseSource GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  inline void SetSource(CreditPurchaseSource value) {
    m_sourceHasBeenSet = true;
    m_source = value;
  }
  inline CreditPurchase& WithSource(CreditPurchaseSource value) {
    SetSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the credits were bought.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CreditPurchase& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when unused credits from this purchase expire.</p>
   */
  inline const Aws::Utils::DateTime& GetExpiresAt() const { return m_expiresAt; }
  inline bool ExpiresAtHasBeenSet() const { return m_expiresAtHasBeenSet; }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  void SetExpiresAt(ExpiresAtT&& value) {
    m_expiresAtHasBeenSet = true;
    m_expiresAt = std::forward<ExpiresAtT>(value);
  }
  template <typename ExpiresAtT = Aws::Utils::DateTime>
  CreditPurchase& WithExpiresAt(ExpiresAtT&& value) {
    SetExpiresAt(std::forward<ExpiresAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_entitlementId;

  long long m_quantity{0};

  CreditPurchaseStatus m_status{CreditPurchaseStatus::NOT_SET};

  CreditPurchaseSource m_source{CreditPurchaseSource::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_expiresAt{};
  bool m_entitlementIdHasBeenSet = false;
  bool m_quantityHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_expiresAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace KiroAdmin
}  // namespace Aws
