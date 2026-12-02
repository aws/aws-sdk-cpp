/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/cloudwatchomni/model/AlertRuleQuery.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace CloudWatchOmni {
namespace Model {

/**
 * <p>A request-based SLI. Provide total and exactly one of bad or good. When good
 * is provided, bad is derived as total minus good. Each query must aggregate to a
 * single series and count events over whatever range it is given, because the
 * service chooses the range it substitutes for the interval
 * placeholder.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudwatchomni-2025-01-01/SliEvents">AWS
 * API Reference</a></p>
 */
class SliEvents {
 public:
  AWS_CLOUDWATCHOMNI_API SliEvents() = default;
  AWS_CLOUDWATCHOMNI_API SliEvents(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API SliEvents& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CLOUDWATCHOMNI_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Query counting bad events over the given range.</p>
   */
  inline const AlertRuleQuery& GetBad() const { return m_bad; }
  inline bool BadHasBeenSet() const { return m_badHasBeenSet; }
  template <typename BadT = AlertRuleQuery>
  void SetBad(BadT&& value) {
    m_badHasBeenSet = true;
    m_bad = std::forward<BadT>(value);
  }
  template <typename BadT = AlertRuleQuery>
  SliEvents& WithBad(BadT&& value) {
    SetBad(std::forward<BadT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Query counting good events over the given range.</p>
   */
  inline const AlertRuleQuery& GetGood() const { return m_good; }
  inline bool GoodHasBeenSet() const { return m_goodHasBeenSet; }
  template <typename GoodT = AlertRuleQuery>
  void SetGood(GoodT&& value) {
    m_goodHasBeenSet = true;
    m_good = std::forward<GoodT>(value);
  }
  template <typename GoodT = AlertRuleQuery>
  SliEvents& WithGood(GoodT&& value) {
    SetGood(std::forward<GoodT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Query counting all events over the given range.</p>
   */
  inline const AlertRuleQuery& GetTotal() const { return m_total; }
  inline bool TotalHasBeenSet() const { return m_totalHasBeenSet; }
  template <typename TotalT = AlertRuleQuery>
  void SetTotal(TotalT&& value) {
    m_totalHasBeenSet = true;
    m_total = std::forward<TotalT>(value);
  }
  template <typename TotalT = AlertRuleQuery>
  SliEvents& WithTotal(TotalT&& value) {
    SetTotal(std::forward<TotalT>(value));
    return *this;
  }
  ///@}
 private:
  AlertRuleQuery m_bad;

  AlertRuleQuery m_good;

  AlertRuleQuery m_total;
  bool m_badHasBeenSet = false;
  bool m_goodHasBeenSet = false;
  bool m_totalHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
