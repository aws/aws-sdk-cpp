/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>Evidence that the service-managed malicious-package baseline matched the
 * package.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/MandatoryBaselineEvidence">AWS
 * API Reference</a></p>
 */
class MandatoryBaselineEvidence {
 public:
  AWS_CONTINUUM_API MandatoryBaselineEvidence() = default;
  AWS_CONTINUUM_API MandatoryBaselineEvidence(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API MandatoryBaselineEvidence& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the service-managed policy that matched.</p>
   */
  inline const Aws::String& GetBaselineArn() const { return m_baselineArn; }
  inline bool BaselineArnHasBeenSet() const { return m_baselineArnHasBeenSet; }
  template <typename BaselineArnT = Aws::String>
  void SetBaselineArn(BaselineArnT&& value) {
    m_baselineArnHasBeenSet = true;
    m_baselineArn = std::forward<BaselineArnT>(value);
  }
  template <typename BaselineArnT = Aws::String>
  MandatoryBaselineEvidence& WithBaselineArn(BaselineArnT&& value) {
    SetBaselineArn(std::forward<BaselineArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The vulnerability IDs that Amazon Inspector associated with the package at
   * evaluation time, returned unchanged. The list doesn't say which ID caused the
   * malicious verdict. Pass any of them to GetVulnerability.</p>
   */
  inline const Aws::Vector<Aws::String>& GetVulnerabilityIds() const { return m_vulnerabilityIds; }
  inline bool VulnerabilityIdsHasBeenSet() const { return m_vulnerabilityIdsHasBeenSet; }
  template <typename VulnerabilityIdsT = Aws::Vector<Aws::String>>
  void SetVulnerabilityIds(VulnerabilityIdsT&& value) {
    m_vulnerabilityIdsHasBeenSet = true;
    m_vulnerabilityIds = std::forward<VulnerabilityIdsT>(value);
  }
  template <typename VulnerabilityIdsT = Aws::Vector<Aws::String>>
  MandatoryBaselineEvidence& WithVulnerabilityIds(VulnerabilityIdsT&& value) {
    SetVulnerabilityIds(std::forward<VulnerabilityIdsT>(value));
    return *this;
  }
  template <typename VulnerabilityIdsT = Aws::String>
  MandatoryBaselineEvidence& AddVulnerabilityIds(VulnerabilityIdsT&& value) {
    m_vulnerabilityIdsHasBeenSet = true;
    m_vulnerabilityIds.emplace_back(std::forward<VulnerabilityIdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_baselineArn;

  Aws::Vector<Aws::String> m_vulnerabilityIds;
  bool m_baselineArnHasBeenSet = false;
  bool m_vulnerabilityIdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
