/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2Request.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ListContactsFilter.h>

#include <utility>

namespace Aws {
namespace SESV2 {
namespace Model {

/**
 */
class ListContactsRequest : public SESV2Request {
 public:
  AWS_SESV2_API ListContactsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListContacts"; }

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
  ListContactsRequest& WithContactListName(ContactListNameT&& value) {
    SetContactListName(std::forward<ContactListNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A filter that can be applied to a list of contacts.</p>
   */
  inline const ListContactsFilter& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = ListContactsFilter>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = ListContactsFilter>
  ListContactsRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of contacts that may be returned at once, which is dependent on if
   * there are more or less contacts than the value of the PageSize. Use this
   * parameter to paginate results. If additional contacts exist beyond the specified
   * limit, the <code>NextToken</code> element is sent in the response. Use the
   * <code>NextToken</code> value in subsequent requests to retrieve additional
   * contacts.</p>
   */
  inline int GetPageSize() const { return m_pageSize; }
  inline bool PageSizeHasBeenSet() const { return m_pageSizeHasBeenSet; }
  inline void SetPageSize(int value) {
    m_pageSizeHasBeenSet = true;
    m_pageSize = value;
  }
  inline ListContactsRequest& WithPageSize(int value) {
    SetPageSize(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A string token indicating that there might be additional contacts available
   * to be listed. Use the token provided in the Response to use in the subsequent
   * call to ListContacts with the same parameters to retrieve the next page of
   * contacts.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListContactsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The names of the contact attributes to return in the
   * <code>AttributesData</code> of each contact. You can specify up to 20 names. You
   * can use this parameter with any filter, or with no filter. If you don't specify
   * this parameter, or if you specify an empty list, <code>ListContacts</code>
   * doesn't return attribute data.</p> <p>To return every attribute in the contact
   * attributes schema of the contact list, specify <code>*</code> as the only name
   * in the list. If the list contains <code>*</code> and any other name, Amazon SES
   * API v2 rejects the request with a <code>BadRequestException</code>.</p> <p>If
   * the contact list has a contact attributes schema, each name other than
   * <code>*</code> must be an attribute in the schema. Otherwise, Amazon SES API v2
   * rejects the request with a <code>BadRequestException</code>.</p> <p>If the
   * contact list has no schema, each name other than <code>*</code> must still be a
   * valid attribute path, or Amazon SES API v2 rejects the request with a
   * <code>BadRequestException</code>. A period (.) separates nesting levels, so
   * <code>address.city</code> names the <code>city</code> value inside
   * <code>address</code>, never a key that contains a period. A name can have at
   * most 5 levels, and a level can't be empty, contain <code>[</code>,
   * <code>]</code>, or <code>\</code>, or have whitespace at its start or end.
   * Amazon SES API v2 returns the value at each listed path, nested the same way in
   * <code>AttributesData</code>, and <code>*</code> returns every top-level key of
   * each contact. A stored key that itself contains a period can be returned only
   * with <code>*</code>.</p> <p>A request that specifies one or more names also
   * requires permission for <code>ses:GetContact</code> on the contact list, in
   * addition to <code>ses:ListContacts</code>. Without that permission, the request
   * fails with an <code>AccessDeniedException</code>.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAttributesToGet() const { return m_attributesToGet; }
  inline bool AttributesToGetHasBeenSet() const { return m_attributesToGetHasBeenSet; }
  template <typename AttributesToGetT = Aws::Vector<Aws::String>>
  void SetAttributesToGet(AttributesToGetT&& value) {
    m_attributesToGetHasBeenSet = true;
    m_attributesToGet = std::forward<AttributesToGetT>(value);
  }
  template <typename AttributesToGetT = Aws::Vector<Aws::String>>
  ListContactsRequest& WithAttributesToGet(AttributesToGetT&& value) {
    SetAttributesToGet(std::forward<AttributesToGetT>(value));
    return *this;
  }
  template <typename AttributesToGetT = Aws::String>
  ListContactsRequest& AddAttributesToGet(AttributesToGetT&& value) {
    m_attributesToGetHasBeenSet = true;
    m_attributesToGet.emplace_back(std::forward<AttributesToGetT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_contactListName;

  ListContactsFilter m_filter;

  int m_pageSize{0};

  Aws::String m_nextToken;

  Aws::Vector<Aws::String> m_attributesToGet;
  bool m_contactListNameHasBeenSet = false;
  bool m_filterHasBeenSet = false;
  bool m_pageSizeHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_attributesToGetHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
