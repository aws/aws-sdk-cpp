/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/InspectorSeverity.h>
#include <aws/continuum/model/PackageIdentity.h>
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
 * <p>The value of a condition. Specify exactly one member, matching the signal and
 * operator: <code>packageIdentity</code> for PACKAGE_IDENTITY with MATCHES,
 * <code>severity</code> for INSPECTOR_SEVERITY with AT_LEAST, EQUALS, or
 * NOT_EQUALS, and <code>stringSet</code> for INSPECTOR_SEVERITY with IN. No signal
 * takes <code>stringValue</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ConditionValue">AWS
 * API Reference</a></p>
 */
class ConditionValue {
 public:
  AWS_CONTINUUM_API ConditionValue() = default;
  AWS_CONTINUUM_API ConditionValue(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API ConditionValue& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The package to match, for the PACKAGE_IDENTITY signal.</p>
   */
  inline const PackageIdentity& GetPackageIdentity() const { return m_packageIdentity; }
  inline bool PackageIdentityHasBeenSet() const { return m_packageIdentityHasBeenSet; }
  template <typename PackageIdentityT = PackageIdentity>
  void SetPackageIdentity(PackageIdentityT&& value) {
    m_packageIdentityHasBeenSet = true;
    m_packageIdentity = std::forward<PackageIdentityT>(value);
  }
  template <typename PackageIdentityT = PackageIdentity>
  ConditionValue& WithPackageIdentity(PackageIdentityT&& value) {
    SetPackageIdentity(std::forward<PackageIdentityT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An Amazon Inspector severity, for the INSPECTOR_SEVERITY signal.</p>
   */
  inline InspectorSeverity GetSeverity() const { return m_severity; }
  inline bool SeverityHasBeenSet() const { return m_severityHasBeenSet; }
  inline void SetSeverity(InspectorSeverity value) {
    m_severityHasBeenSet = true;
    m_severity = value;
  }
  inline ConditionValue& WithSeverity(InspectorSeverity value) {
    SetSeverity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A single string value. No signal accepts it, so a condition that sets
   * <code>stringValue</code> returns <code>ValidationException</code>. For one
   * severity, use <code>severity</code>.</p>
   */
  inline const Aws::String& GetStringValue() const { return m_stringValue; }
  inline bool StringValueHasBeenSet() const { return m_stringValueHasBeenSet; }
  template <typename StringValueT = Aws::String>
  void SetStringValue(StringValueT&& value) {
    m_stringValueHasBeenSet = true;
    m_stringValue = std::forward<StringValueT>(value);
  }
  template <typename StringValueT = Aws::String>
  ConditionValue& WithStringValue(StringValueT&& value) {
    SetStringValue(std::forward<StringValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A set of up to 20 values, for the IN operator.</p>
   */
  inline const Aws::Vector<Aws::String>& GetStringSet() const { return m_stringSet; }
  inline bool StringSetHasBeenSet() const { return m_stringSetHasBeenSet; }
  template <typename StringSetT = Aws::Vector<Aws::String>>
  void SetStringSet(StringSetT&& value) {
    m_stringSetHasBeenSet = true;
    m_stringSet = std::forward<StringSetT>(value);
  }
  template <typename StringSetT = Aws::Vector<Aws::String>>
  ConditionValue& WithStringSet(StringSetT&& value) {
    SetStringSet(std::forward<StringSetT>(value));
    return *this;
  }
  template <typename StringSetT = Aws::String>
  ConditionValue& AddStringSet(StringSetT&& value) {
    m_stringSetHasBeenSet = true;
    m_stringSet.emplace_back(std::forward<StringSetT>(value));
    return *this;
  }
  ///@}
 private:
  PackageIdentity m_packageIdentity;

  InspectorSeverity m_severity{InspectorSeverity::NOT_SET};

  Aws::String m_stringValue;

  Aws::Vector<Aws::String> m_stringSet;
  bool m_packageIdentityHasBeenSet = false;
  bool m_severityHasBeenSet = false;
  bool m_stringValueHasBeenSet = false;
  bool m_stringSetHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
