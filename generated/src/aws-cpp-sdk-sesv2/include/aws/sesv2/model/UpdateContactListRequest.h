/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeType.h>
#include <aws/sesv2/model/Topic.h>

#include <utility>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 */
class UpdateContactListRequest : public SESV2Request {
 public:
  AWS_SESV2_API UpdateContactListRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateContactList"; }

  AWS_SESV2_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the contact list.</p>
   */
  inline const Aws::String& GetContactListName() const { return m_contactListName; }
  inline bool ContactListNameHasBeenSet() const { return m_contactListNameHasBeenSet; }
  template <typename ContactListNameT = Aws::String>
  void SetContactListName(ContactListNameT&& value) {
    m_contactListNameHasBeenSet = true;
    m_contactListName = std::forward<ContactListNameT>(value);
  }
  template <typename ContactListNameT = Aws::String>
  UpdateContactListRequest& WithContactListName(ContactListNameT&& value) {
    SetContactListName(std::forward<ContactListNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An interest group, theme, or label within a list. A contact list can have
   * multiple topics.</p>
   */
  inline const Aws::Vector<Topic>& GetTopics() const { return m_topics; }
  inline bool TopicsHasBeenSet() const { return m_topicsHasBeenSet; }
  template <typename TopicsT = Aws::Vector<Topic>>
  void SetTopics(TopicsT&& value) {
    m_topicsHasBeenSet = true;
    m_topics = std::forward<TopicsT>(value);
  }
  template <typename TopicsT = Aws::Vector<Topic>>
  UpdateContactListRequest& WithTopics(TopicsT&& value) {
    SetTopics(std::forward<TopicsT>(value));
    return *this;
  }
  template <typename TopicsT = Topic>
  UpdateContactListRequest& AddTopics(TopicsT&& value) {
    m_topicsHasBeenSet = true;
    m_topics.emplace_back(std::forward<TopicsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of what the contact list is about.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateContactListRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The contact attributes schema of the contact list. The schema maps each
   * attribute name to its type.</p> <ul> <li> <p>If you don't specify this value,
   * Amazon SES API v2 doesn't change the schema.</p> </li> <li> <p>If you specify a
   * map, it replaces the schema of the contact list. A map with the same names and
   * types as the current schema doesn't change the schema.</p> </li> <li> <p>If you
   * specify an empty map, Amazon SES API v2 removes the schema from the contact
   * list.</p> </li> </ul> <p>An attribute that you add, or whose type you change, is
   * <code>PENDING</code> until Amazon SES API v2 indexes the existing contacts of
   * the contact list. You can't use a <code>PENDING</code> attribute in a
   * <code>ListContacts</code> filter. While any attribute is <code>PENDING</code>, a
   * request that changes the schema fails with a
   * <code>ConcurrentModificationException</code>.</p> <p>Adding a schema to a
   * contact list that already has contacts doesn't change those contacts.</p> <p>The
   * schema can have a maximum of 20 attributes. An attribute name can have from 1 to
   * 64 characters. It can't contain spaces or other separator characters, control or
   * format characters, private-use or unassigned characters, or a dollar sign ($).
   * It can't start with <code>ses:</code>. An attribute can't be named
   * <code>*</code>, because <code>ListContacts</code> reserves that name in
   * <code>AttributesToGet</code>. Each type must be <code>STRING</code>,
   * <code>NUMBER</code>, <code>BOOLEAN</code>, or <code>DATE</code>. Amazon SES API
   * v2 rejects a schema that doesn't meet these requirements with a
   * <code>BadRequestException</code>.</p> <p>In an attribute name, a period (.)
   * separates nesting levels. For example, <code>address.city</code> names the
   * <code>city</code> value inside <code>address</code>, written as
   * <code>{"address": {"city": ...}}</code>. A name can have at most 5 levels, a
   * level can't be empty or contain <code>[</code>, <code>]</code>, or
   * <code>\</code>, and a level can't have whitespace at its start or end. In a
   * schema, a name can't also be the parent of another name, such as
   * <code>address</code> together with <code>address.city</code>.</p>
   */
  inline const Aws::Map<Aws::String, ContactAttributeType>& GetAttributesSchema() const { return m_attributesSchema; }
  inline bool AttributesSchemaHasBeenSet() const { return m_attributesSchemaHasBeenSet; }
  template <typename AttributesSchemaT = Aws::Map<Aws::String, ContactAttributeType>>
  void SetAttributesSchema(AttributesSchemaT&& value) {
    m_attributesSchemaHasBeenSet = true;
    m_attributesSchema = std::forward<AttributesSchemaT>(value);
  }
  template <typename AttributesSchemaT = Aws::Map<Aws::String, ContactAttributeType>>
  UpdateContactListRequest& WithAttributesSchema(AttributesSchemaT&& value) {
    SetAttributesSchema(std::forward<AttributesSchemaT>(value));
    return *this;
  }
  inline UpdateContactListRequest& AddAttributesSchema(Aws::String key, ContactAttributeType value) {
    m_attributesSchemaHasBeenSet = true;
    m_attributesSchema.emplace(key, value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_contactListName;

  Aws::Vector<Topic> m_topics;

  Aws::String m_description;

  Aws::Map<Aws::String, ContactAttributeType> m_attributesSchema;
  bool m_contactListNameHasBeenSet = false;
  bool m_topicsHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_attributesSchemaHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
