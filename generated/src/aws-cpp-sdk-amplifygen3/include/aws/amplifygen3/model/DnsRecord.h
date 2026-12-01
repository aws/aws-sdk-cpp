/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/DnsRecordPurpose.h>
#include <aws/amplifygen3/model/DnsRecordType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>A DNS record that must be configured for a domain association.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/DnsRecord">AWS
 * API Reference</a></p>
 */
class DnsRecord {
 public:
  AWS_AMPLIFYGEN3_API DnsRecord() = default;
  AWS_AMPLIFYGEN3_API DnsRecord(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API DnsRecord& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the DNS record.</p>
   */
  inline DnsRecordType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(DnsRecordType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline DnsRecord& WithType(DnsRecordType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the DNS record.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  DnsRecord& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the DNS record.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  DnsRecord& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The purpose of the DNS record.</p>
   */
  inline DnsRecordPurpose GetPurpose() const { return m_purpose; }
  inline bool PurposeHasBeenSet() const { return m_purposeHasBeenSet; }
  inline void SetPurpose(DnsRecordPurpose value) {
    m_purposeHasBeenSet = true;
    m_purpose = value;
  }
  inline DnsRecord& WithPurpose(DnsRecordPurpose value) {
    SetPurpose(value);
    return *this;
  }
  ///@}
 private:
  DnsRecordType m_type{DnsRecordType::NOT_SET};

  Aws::String m_name;

  Aws::String m_value;

  DnsRecordPurpose m_purpose{DnsRecordPurpose::NOT_SET};
  bool m_typeHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_purposeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
