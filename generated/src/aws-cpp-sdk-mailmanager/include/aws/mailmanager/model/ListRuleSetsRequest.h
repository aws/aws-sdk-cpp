/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/mailmanager/MailManagerRequest.h>
#include <aws/mailmanager/MailManager_EXPORTS.h>
#include <aws/mailmanager/model/RuleSetFilterKey.h>

#include <utility>

namespace Aws {
namespace MailManager {
namespace Model {

/**
 */
class ListRuleSetsRequest : public MailManagerRequest {
 public:
  AWS_MAILMANAGER_API ListRuleSetsRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "ListRuleSets"; }

  AWS_MAILMANAGER_API Aws::String SerializePayload() const override;

  AWS_MAILMANAGER_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The filters to apply to the list. Each key is a filter name and each value is
   * a filter value. The only supported key is <code>CONTAINS_ACTION_TYPE</code>. For
   * example, the key <code>CONTAINS_ACTION_TYPE</code> with the value
   * <code>REPLY</code> returns only the rule sets that contain at least one Reply
   * action.</p>
   */
  inline const Aws::Map<RuleSetFilterKey, Aws::String>& GetFilter() const { return m_filter; }
  inline bool FilterHasBeenSet() const { return m_filterHasBeenSet; }
  template <typename FilterT = Aws::Map<RuleSetFilterKey, Aws::String>>
  void SetFilter(FilterT&& value) {
    m_filterHasBeenSet = true;
    m_filter = std::forward<FilterT>(value);
  }
  template <typename FilterT = Aws::Map<RuleSetFilterKey, Aws::String>>
  ListRuleSetsRequest& WithFilter(FilterT&& value) {
    SetFilter(std::forward<FilterT>(value));
    return *this;
  }
  inline ListRuleSetsRequest& AddFilter(RuleSetFilterKey key, Aws::String value) {
    m_filterHasBeenSet = true;
    m_filter.emplace(key, value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>If you received a pagination token from a previous call to this API, you can
   * provide it here to continue paginating through the next page of results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  inline bool NextTokenHasBeenSet() const { return m_nextTokenHasBeenSet; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListRuleSetsRequest& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum number of rule set resources that are returned per call. You can
   * use NextToken to obtain further rule sets.</p>
   */
  inline int GetPageSize() const { return m_pageSize; }
  inline bool PageSizeHasBeenSet() const { return m_pageSizeHasBeenSet; }
  inline void SetPageSize(int value) {
    m_pageSizeHasBeenSet = true;
    m_pageSize = value;
  }
  inline ListRuleSetsRequest& WithPageSize(int value) {
    SetPageSize(value);
    return *this;
  }
  ///@}
 private:
  Aws::Map<RuleSetFilterKey, Aws::String> m_filter;

  Aws::String m_nextToken;

  int m_pageSize{0};
  bool m_filterHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_pageSizeHasBeenSet = false;
};

}  // namespace Model
}  // namespace MailManager
}  // namespace Aws
