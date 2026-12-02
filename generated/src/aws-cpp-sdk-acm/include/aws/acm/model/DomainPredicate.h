/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/DomainMatch.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A domain name and how to match it.</p> <ul> <li>EQUALS matches the name
 * exactly.</li> <li>IN_DOMAIN matches the name and every name under it, at label
 * boundaries. For example, example.com matches www.example.com but not
 * notexample.com.</li> <li>CONTAINS matches every name that contains the value
 * anywhere. For example, example matches www.example.com and notexample.org.</li>
 * </ul> <p>An asterisk is always matched literally. For example, *.example.com
 * does not match www.example.com.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/DomainPredicate">AWS
 * API Reference</a></p>
 */
class DomainPredicate {
 public:
  AWS_ACM_API DomainPredicate() = default;
  AWS_ACM_API DomainPredicate(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API DomainPredicate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The domain name, 1 to 253 characters. For CONTAINS, part of a name, 3 to 253
   * characters: letters, digits, hyphens, and dots, optionally after a leading
   * <code>*.</code>.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  DomainPredicate& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How to match the domain name.</p>
   */
  inline DomainMatch GetMatch() const { return m_match; }
  inline bool MatchHasBeenSet() const { return m_matchHasBeenSet; }
  inline void SetMatch(DomainMatch value) {
    m_matchHasBeenSet = true;
    m_match = value;
  }
  inline DomainPredicate& WithMatch(DomainMatch value) {
    SetMatch(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_value;

  DomainMatch m_match{DomainMatch::NOT_SET};
  bool m_valueHasBeenSet = false;
  bool m_matchHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
