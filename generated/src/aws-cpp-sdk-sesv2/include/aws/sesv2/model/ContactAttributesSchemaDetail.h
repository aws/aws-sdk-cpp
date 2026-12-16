/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeType.h>
#include <aws/sesv2/model/ContactAttributesSchemaStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>The details of an attribute in the contact attributes schema of a contact
 * list.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributesSchemaDetail">AWS
 * API Reference</a></p>
 */
class ContactAttributesSchemaDetail {
 public:
  AWS_SESV2_API ContactAttributesSchemaDetail() = default;
  AWS_SESV2_API ContactAttributesSchemaDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributesSchemaDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the attribute: <code>STRING</code>, <code>NUMBER</code>,
   * <code>BOOLEAN</code>, or <code>DATE</code>.</p>
   */
  inline ContactAttributeType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(ContactAttributeType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline ContactAttributesSchemaDetail& WithType(ContactAttributeType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the attribute. The following are the possible values:</p> <ul>
   * <li> <p> <code>PENDING</code> – Amazon SES API v2 is indexing the existing
   * contacts of the contact list for this attribute. You can't filter contacts by
   * the attribute yet.</p> </li> <li> <p> <code>ACTIVE</code> – You can filter
   * contacts by the attribute.</p> </li> </ul>
   */
  inline ContactAttributesSchemaStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ContactAttributesSchemaStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ContactAttributesSchemaDetail& WithStatus(ContactAttributesSchemaStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  ContactAttributeType m_type{ContactAttributeType::NOT_SET};

  ContactAttributesSchemaStatus m_status{ContactAttributesSchemaStatus::NOT_SET};
  bool m_typeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
