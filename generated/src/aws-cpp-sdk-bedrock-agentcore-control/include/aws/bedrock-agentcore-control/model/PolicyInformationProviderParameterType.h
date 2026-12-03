/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/PolicyInformationProviderParameterTypeName.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>Describes the type of an argument or result of a guardrail check or
 * method.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PolicyInformationProviderParameterType">AWS
 * API Reference</a></p>
 */
class PolicyInformationProviderParameterType {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderParameterType() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderParameterType(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PolicyInformationProviderParameterType& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The kind of value. Valid values:</p> <dl> <dt>string</dt> <dd> <p>A
   * string.</p> </dd> <dt>integer</dt> <dd> <p>An integer.</p> </dd> <dt>long</dt>
   * <dd> <p>A long integer.</p> </dd> <dt>bool</dt> <dd> <p>A Boolean value.</p>
   * </dd> <dt>decimal</dt> <dd> <p>A decimal number.</p> </dd> <dt>set</dt> <dd>
   * <p>A set of values of the type in <code>items</code>.</p> </dd> <dt>record</dt>
   * <dd> <p>A record with the fields in <code>fields</code>.</p> </dd> </dl>
   */
  inline PolicyInformationProviderParameterTypeName GetParameterType() const { return m_parameterType; }
  inline bool ParameterTypeHasBeenSet() const { return m_parameterTypeHasBeenSet; }
  inline void SetParameterType(PolicyInformationProviderParameterTypeName value) {
    m_parameterTypeHasBeenSet = true;
    m_parameterType = value;
  }
  inline PolicyInformationProviderParameterType& WithParameterType(PolicyInformationProviderParameterTypeName value) {
    SetParameterType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the elements, when <code>parameterType</code> is
   * <code>set</code>.</p>
   */
  inline const PolicyInformationProviderParameterType& GetItems() const { return *m_items; }
  inline bool ItemsHasBeenSet() const { return m_itemsHasBeenSet; }
  template <typename ItemsT = PolicyInformationProviderParameterType>
  void SetItems(ItemsT&& value) {
    m_itemsHasBeenSet = true;
    m_items =
        Aws::MakeShared<PolicyInformationProviderParameterType>("PolicyInformationProviderParameterType", std::forward<ItemsT>(value));
  }
  template <typename ItemsT = PolicyInformationProviderParameterType>
  PolicyInformationProviderParameterType& WithItems(ItemsT&& value) {
    SetItems(std::forward<ItemsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The fields and their types, keyed by field name, when
   * <code>parameterType</code> is <code>record</code>.</p>
   */
  inline const Aws::Map<Aws::String, PolicyInformationProviderParameterType>& GetFields() const { return m_fields; }
  inline bool FieldsHasBeenSet() const { return m_fieldsHasBeenSet; }
  template <typename FieldsT = Aws::Map<Aws::String, PolicyInformationProviderParameterType>>
  void SetFields(FieldsT&& value) {
    m_fieldsHasBeenSet = true;
    m_fields = std::forward<FieldsT>(value);
  }
  template <typename FieldsT = Aws::Map<Aws::String, PolicyInformationProviderParameterType>>
  PolicyInformationProviderParameterType& WithFields(FieldsT&& value) {
    SetFields(std::forward<FieldsT>(value));
    return *this;
  }
  template <typename FieldsKeyT = Aws::String, typename FieldsValueT = PolicyInformationProviderParameterType>
  PolicyInformationProviderParameterType& AddFields(FieldsKeyT&& key, FieldsValueT&& value) {
    m_fieldsHasBeenSet = true;
    m_fields.emplace(std::forward<FieldsKeyT>(key), std::forward<FieldsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the fields that are always present, when
   * <code>parameterType</code> is <code>record</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetRequired() const { return m_required; }
  inline bool RequiredHasBeenSet() const { return m_requiredHasBeenSet; }
  template <typename RequiredT = Aws::Vector<Aws::String>>
  void SetRequired(RequiredT&& value) {
    m_requiredHasBeenSet = true;
    m_required = std::forward<RequiredT>(value);
  }
  template <typename RequiredT = Aws::Vector<Aws::String>>
  PolicyInformationProviderParameterType& WithRequired(RequiredT&& value) {
    SetRequired(std::forward<RequiredT>(value));
    return *this;
  }
  template <typename RequiredT = Aws::String>
  PolicyInformationProviderParameterType& AddRequired(RequiredT&& value) {
    m_requiredHasBeenSet = true;
    m_required.emplace_back(std::forward<RequiredT>(value));
    return *this;
  }
  ///@}
 private:
  PolicyInformationProviderParameterTypeName m_parameterType{PolicyInformationProviderParameterTypeName::NOT_SET};

  std::shared_ptr<PolicyInformationProviderParameterType> m_items;

  Aws::Map<Aws::String, PolicyInformationProviderParameterType> m_fields;

  Aws::Vector<Aws::String> m_required;
  bool m_parameterTypeHasBeenSet = false;
  bool m_itemsHasBeenSet = false;
  bool m_fieldsHasBeenSet = false;
  bool m_requiredHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
