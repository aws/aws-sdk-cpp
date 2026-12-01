/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/InventoryExpiryWindowOptions.h>
#include <aws/acm/model/InventoryHighestFindingSeverityOptions.h>
#include <aws/acm/model/InventoryInUseOptions.h>
#include <aws/acm/model/InventoryIssuanceTypeOptions.h>
#include <aws/acm/model/InventoryKeyAlgorithmOptions.h>
#include <aws/acm/model/InventoryRegionOptions.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Selects one aggregate and carries its options. Only HighestFindingSeverity
 * takes options. Each member returns the InventoryAggregateResult with the
 * matching Aggregate:</p> <ul> <li>ExpiryWindow: EXPIRY_WINDOW</li>
 * <li>IssuanceType: ISSUANCE_TYPE</li> <li>Region: REGION</li> <li>InUse:
 * IN_USE</li> <li>KeyAlgorithm: KEY_ALGORITHM</li> <li>HighestFindingSeverity:
 * HIGHEST_FINDING_SEVERITY</li> </ul><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/InventoryAggregateRequest">AWS
 * API Reference</a></p>
 */
class InventoryAggregateRequest {
 public:
  AWS_ACM_API InventoryAggregateRequest() = default;
  AWS_ACM_API InventoryAggregateRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API InventoryAggregateRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Requests expiry-window groups.</p>
   */
  inline const InventoryExpiryWindowOptions& GetExpiryWindow() const { return m_expiryWindow; }
  inline bool ExpiryWindowHasBeenSet() const { return m_expiryWindowHasBeenSet; }
  template <typename ExpiryWindowT = InventoryExpiryWindowOptions>
  void SetExpiryWindow(ExpiryWindowT&& value) {
    m_expiryWindowHasBeenSet = true;
    m_expiryWindow = std::forward<ExpiryWindowT>(value);
  }
  template <typename ExpiryWindowT = InventoryExpiryWindowOptions>
  InventoryAggregateRequest& WithExpiryWindow(ExpiryWindowT&& value) {
    SetExpiryWindow(std::forward<ExpiryWindowT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Requests issuance-type groups.</p>
   */
  inline const InventoryIssuanceTypeOptions& GetIssuanceType() const { return m_issuanceType; }
  inline bool IssuanceTypeHasBeenSet() const { return m_issuanceTypeHasBeenSet; }
  template <typename IssuanceTypeT = InventoryIssuanceTypeOptions>
  void SetIssuanceType(IssuanceTypeT&& value) {
    m_issuanceTypeHasBeenSet = true;
    m_issuanceType = std::forward<IssuanceTypeT>(value);
  }
  template <typename IssuanceTypeT = InventoryIssuanceTypeOptions>
  InventoryAggregateRequest& WithIssuanceType(IssuanceTypeT&& value) {
    SetIssuanceType(std::forward<IssuanceTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Requests Region groups.</p>
   */
  inline const InventoryRegionOptions& GetRegion() const { return m_region; }
  inline bool RegionHasBeenSet() const { return m_regionHasBeenSet; }
  template <typename RegionT = InventoryRegionOptions>
  void SetRegion(RegionT&& value) {
    m_regionHasBeenSet = true;
    m_region = std::forward<RegionT>(value);
  }
  template <typename RegionT = InventoryRegionOptions>
  InventoryAggregateRequest& WithRegion(RegionT&& value) {
    SetRegion(std::forward<RegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Requests usage-presence groups.</p>
   */
  inline const InventoryInUseOptions& GetInUse() const { return m_inUse; }
  inline bool InUseHasBeenSet() const { return m_inUseHasBeenSet; }
  template <typename InUseT = InventoryInUseOptions>
  void SetInUse(InUseT&& value) {
    m_inUseHasBeenSet = true;
    m_inUse = std::forward<InUseT>(value);
  }
  template <typename InUseT = InventoryInUseOptions>
  InventoryAggregateRequest& WithInUse(InUseT&& value) {
    SetInUse(std::forward<InUseT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Requests key-algorithm groups.</p>
   */
  inline const InventoryKeyAlgorithmOptions& GetKeyAlgorithm() const { return m_keyAlgorithm; }
  inline bool KeyAlgorithmHasBeenSet() const { return m_keyAlgorithmHasBeenSet; }
  template <typename KeyAlgorithmT = InventoryKeyAlgorithmOptions>
  void SetKeyAlgorithm(KeyAlgorithmT&& value) {
    m_keyAlgorithmHasBeenSet = true;
    m_keyAlgorithm = std::forward<KeyAlgorithmT>(value);
  }
  template <typename KeyAlgorithmT = InventoryKeyAlgorithmOptions>
  InventoryAggregateRequest& WithKeyAlgorithm(KeyAlgorithmT&& value) {
    SetKeyAlgorithm(std::forward<KeyAlgorithmT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Requests groups by the highest severity among each certificate's open
   * findings. Certificates whose findings have not been evaluated are counted in a
   * NOT_EVALUATED group, so the groups sum to CertificateCount.</p>
   */
  inline const InventoryHighestFindingSeverityOptions& GetHighestFindingSeverity() const { return m_highestFindingSeverity; }
  inline bool HighestFindingSeverityHasBeenSet() const { return m_highestFindingSeverityHasBeenSet; }
  template <typename HighestFindingSeverityT = InventoryHighestFindingSeverityOptions>
  void SetHighestFindingSeverity(HighestFindingSeverityT&& value) {
    m_highestFindingSeverityHasBeenSet = true;
    m_highestFindingSeverity = std::forward<HighestFindingSeverityT>(value);
  }
  template <typename HighestFindingSeverityT = InventoryHighestFindingSeverityOptions>
  InventoryAggregateRequest& WithHighestFindingSeverity(HighestFindingSeverityT&& value) {
    SetHighestFindingSeverity(std::forward<HighestFindingSeverityT>(value));
    return *this;
  }
  ///@}
 private:
  InventoryExpiryWindowOptions m_expiryWindow;

  InventoryIssuanceTypeOptions m_issuanceType;

  InventoryRegionOptions m_region;

  InventoryInUseOptions m_inUse;

  InventoryKeyAlgorithmOptions m_keyAlgorithm;

  InventoryHighestFindingSeverityOptions m_highestFindingSeverity;
  bool m_expiryWindowHasBeenSet = false;
  bool m_issuanceTypeHasBeenSet = false;
  bool m_regionHasBeenSet = false;
  bool m_inUseHasBeenSet = false;
  bool m_keyAlgorithmHasBeenSet = false;
  bool m_highestFindingSeverityHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
