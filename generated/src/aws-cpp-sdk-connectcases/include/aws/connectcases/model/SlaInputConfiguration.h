/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connectcases/ConnectCases_EXPORTS.h>
#include <aws/connectcases/model/FieldValueUnion.h>
#include <aws/connectcases/model/SlaType.h>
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
namespace ConnectCases {
namespace Model {

/**
 * <p>Represents the input configuration of an SLA being created.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connectcases-2022-10-03/SlaInputConfiguration">AWS
 * API Reference</a></p>
 */
class SlaInputConfiguration {
 public:
  AWS_CONNECTCASES_API SlaInputConfiguration() = default;
  AWS_CONNECTCASES_API SlaInputConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCASES_API SlaInputConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECTCASES_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Name of an SLA.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  SlaInputConfiguration& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Type of SLA.</p>
   */
  inline SlaType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(SlaType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline SlaInputConfiguration& WithType(SlaType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Unique identifier of the case field that the SLA tracks. The field must be a
   * single-select field, such as the system <code>status</code> field or a custom
   * single-select field.</p>
   */
  inline const Aws::String& GetFieldId() const { return m_fieldId; }
  inline bool FieldIdHasBeenSet() const { return m_fieldIdHasBeenSet; }
  template <typename FieldIdT = Aws::String>
  void SetFieldId(FieldIdT&& value) {
    m_fieldIdHasBeenSet = true;
    m_fieldId = std::forward<FieldIdT>(value);
  }
  template <typename FieldIdT = Aws::String>
  SlaInputConfiguration& WithFieldId(FieldIdT&& value) {
    SetFieldId(std::forward<FieldIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the field that the SLA tracks. You can provide
   * <code>fieldName</code> instead of <code>fieldId</code>, but not both.</p>
   */
  inline const Aws::String& GetFieldName() const { return m_fieldName; }
  inline bool FieldNameHasBeenSet() const { return m_fieldNameHasBeenSet; }
  template <typename FieldNameT = Aws::String>
  void SetFieldName(FieldNameT&& value) {
    m_fieldNameHasBeenSet = true;
    m_fieldName = std::forward<FieldNameT>(value);
  }
  template <typename FieldNameT = Aws::String>
  SlaInputConfiguration& WithFieldName(FieldNameT&& value) {
    SetFieldName(std::forward<FieldNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Represents a list of target field values for the fieldId specified in
   * SlaInputConfiguration. The SLA is considered met if any one of these target
   * field values matches the actual field value. You can specify up to 50 values.
   * Each value must be an option of the field.</p>
   */
  inline const Aws::Vector<FieldValueUnion>& GetTargetFieldValues() const { return m_targetFieldValues; }
  inline bool TargetFieldValuesHasBeenSet() const { return m_targetFieldValuesHasBeenSet; }
  template <typename TargetFieldValuesT = Aws::Vector<FieldValueUnion>>
  void SetTargetFieldValues(TargetFieldValuesT&& value) {
    m_targetFieldValuesHasBeenSet = true;
    m_targetFieldValues = std::forward<TargetFieldValuesT>(value);
  }
  template <typename TargetFieldValuesT = Aws::Vector<FieldValueUnion>>
  SlaInputConfiguration& WithTargetFieldValues(TargetFieldValuesT&& value) {
    SetTargetFieldValues(std::forward<TargetFieldValuesT>(value));
    return *this;
  }
  template <typename TargetFieldValuesT = FieldValueUnion>
  SlaInputConfiguration& AddTargetFieldValues(TargetFieldValuesT&& value) {
    m_targetFieldValuesHasBeenSet = true;
    m_targetFieldValues.emplace_back(std::forward<TargetFieldValuesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Target duration in minutes within which an SLA should be completed.</p>
   */
  inline long long GetTargetSlaMinutes() const { return m_targetSlaMinutes; }
  inline bool TargetSlaMinutesHasBeenSet() const { return m_targetSlaMinutesHasBeenSet; }
  inline void SetTargetSlaMinutes(long long value) {
    m_targetSlaMinutesHasBeenSet = true;
    m_targetSlaMinutes = value;
  }
  inline SlaInputConfiguration& WithTargetSlaMinutes(long long value) {
    SetTargetSlaMinutes(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  SlaType m_type{SlaType::NOT_SET};

  Aws::String m_fieldId;

  Aws::String m_fieldName;

  Aws::Vector<FieldValueUnion> m_targetFieldValues;

  long long m_targetSlaMinutes{0};
  bool m_nameHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_fieldIdHasBeenSet = false;
  bool m_fieldNameHasBeenSet = false;
  bool m_targetFieldValuesHasBeenSet = false;
  bool m_targetSlaMinutesHasBeenSet = false;
};

}  // namespace Model
}  // namespace ConnectCases
}  // namespace Aws
