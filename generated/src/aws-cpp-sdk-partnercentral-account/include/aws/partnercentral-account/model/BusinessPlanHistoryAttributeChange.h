/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/Document.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {

/**
 * <p>Contains information about a change to one attribute, recorded in the change
 * history of a business plan.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/partnercentral-account-2025-04-04/BusinessPlanHistoryAttributeChange">AWS
 * API Reference</a></p>
 */
class BusinessPlanHistoryAttributeChange {
 public:
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryAttributeChange() = default;
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryAttributeChange(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API BusinessPlanHistoryAttributeChange& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_PARTNERCENTRALACCOUNT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the attribute that changed. Fields in an item's
   * <code>Detail</code> start with <code>Detail.</code>, for example
   * <code>Detail.Priority</code>.</p>
   */
  inline const Aws::String& GetAttributeName() const { return m_attributeName; }
  inline bool AttributeNameHasBeenSet() const { return m_attributeNameHasBeenSet; }
  template <typename AttributeNameT = Aws::String>
  void SetAttributeName(AttributeNameT&& value) {
    m_attributeNameHasBeenSet = true;
    m_attributeName = std::forward<AttributeNameT>(value);
  }
  template <typename AttributeNameT = Aws::String>
  BusinessPlanHistoryAttributeChange& WithAttributeName(AttributeNameT&& value) {
    SetAttributeName(std::forward<AttributeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value before the change. The response doesn't include this field if the
   * entry records a creation, or if the attribute had no value.</p>
   */
  inline Aws::Utils::DocumentView GetOldValue() const { return m_oldValue; }
  inline bool OldValueHasBeenSet() const { return m_oldValueHasBeenSet; }
  template <typename OldValueT = Aws::Utils::Document>
  void SetOldValue(OldValueT&& value) {
    m_oldValueHasBeenSet = true;
    m_oldValue = std::forward<OldValueT>(value);
  }
  template <typename OldValueT = Aws::Utils::Document>
  BusinessPlanHistoryAttributeChange& WithOldValue(OldValueT&& value) {
    SetOldValue(std::forward<OldValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value after the change. The response doesn't include this field if the
   * change removed the value.</p>
   */
  inline Aws::Utils::DocumentView GetNewValue() const { return m_newValue; }
  inline bool NewValueHasBeenSet() const { return m_newValueHasBeenSet; }
  template <typename NewValueT = Aws::Utils::Document>
  void SetNewValue(NewValueT&& value) {
    m_newValueHasBeenSet = true;
    m_newValue = std::forward<NewValueT>(value);
  }
  template <typename NewValueT = Aws::Utils::Document>
  BusinessPlanHistoryAttributeChange& WithNewValue(NewValueT&& value) {
    SetNewValue(std::forward<NewValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_attributeName;

  Aws::Utils::Document m_oldValue;

  Aws::Utils::Document m_newValue;
  bool m_attributeNameHasBeenSet = false;
  bool m_oldValueHasBeenSet = false;
  bool m_newValueHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
