/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/startups/Startups_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Startups {
namespace Model {

/**
 * <p>Which services contributed costs over a range of dates</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/startups-2026-05-15/SpendSummaryCostBreakdownEntry">AWS
 * API Reference</a></p>
 */
class SpendSummaryCostBreakdownEntry {
 public:
  AWS_STARTUPS_API SpendSummaryCostBreakdownEntry() = default;
  AWS_STARTUPS_API SpendSummaryCostBreakdownEntry(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API SpendSummaryCostBreakdownEntry& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_STARTUPS_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The first day this entry represents, inclusive</p>
   */
  inline const Aws::String& GetStart() const { return m_start; }
  inline bool StartHasBeenSet() const { return m_startHasBeenSet; }
  template <typename StartT = Aws::String>
  void SetStart(StartT&& value) {
    m_startHasBeenSet = true;
    m_start = std::forward<StartT>(value);
  }
  template <typename StartT = Aws::String>
  SpendSummaryCostBreakdownEntry& WithStart(StartT&& value) {
    SetStart(std::forward<StartT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The last day this entry represents, inclusive</p>
   */
  inline const Aws::String& GetEnd() const { return m_end; }
  inline bool EndHasBeenSet() const { return m_endHasBeenSet; }
  template <typename EndT = Aws::String>
  void SetEnd(EndT&& value) {
    m_endHasBeenSet = true;
    m_end = std::forward<EndT>(value);
  }
  template <typename EndT = Aws::String>
  SpendSummaryCostBreakdownEntry& WithEnd(EndT&& value) {
    SetEnd(std::forward<EndT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The per-service contribution</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetServices() const { return m_services; }
  inline bool ServicesHasBeenSet() const { return m_servicesHasBeenSet; }
  template <typename ServicesT = Aws::Map<Aws::String, Aws::String>>
  void SetServices(ServicesT&& value) {
    m_servicesHasBeenSet = true;
    m_services = std::forward<ServicesT>(value);
  }
  template <typename ServicesT = Aws::Map<Aws::String, Aws::String>>
  SpendSummaryCostBreakdownEntry& WithServices(ServicesT&& value) {
    SetServices(std::forward<ServicesT>(value));
    return *this;
  }
  template <typename ServicesKeyT = Aws::String, typename ServicesValueT = Aws::String>
  SpendSummaryCostBreakdownEntry& AddServices(ServicesKeyT&& key, ServicesValueT&& value) {
    m_servicesHasBeenSet = true;
    m_services.emplace(std::forward<ServicesKeyT>(key), std::forward<ServicesValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_start;

  Aws::String m_end;

  Aws::Map<Aws::String, Aws::String> m_services;
  bool m_startHasBeenSet = false;
  bool m_endHasBeenSet = false;
  bool m_servicesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Startups
}  // namespace Aws
