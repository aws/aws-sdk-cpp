/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/partnercentral-account/PartnerCentralAccount_EXPORTS.h>
#include <aws/partnercentral-account/model/AttachmentSummary.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace PartnerCentralAccount {
namespace Model {
class ListBusinessPlanAttachmentsResult {
 public:
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanAttachmentsResult() = default;
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanAttachmentsResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_PARTNERCENTRALACCOUNT_API ListBusinessPlanAttachmentsResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The attachments on this page, in file name order. A page can contain fewer
   * results than <code>MaxResults</code>, or none, while more results remain.</p>
   */
  inline const Aws::Vector<AttachmentSummary>& GetAttachmentSummaryList() const { return m_attachmentSummaryList; }
  template <typename AttachmentSummaryListT = Aws::Vector<AttachmentSummary>>
  void SetAttachmentSummaryList(AttachmentSummaryListT&& value) {
    m_attachmentSummaryListHasBeenSet = true;
    m_attachmentSummaryList = std::forward<AttachmentSummaryListT>(value);
  }
  template <typename AttachmentSummaryListT = Aws::Vector<AttachmentSummary>>
  ListBusinessPlanAttachmentsResult& WithAttachmentSummaryList(AttachmentSummaryListT&& value) {
    SetAttachmentSummaryList(std::forward<AttachmentSummaryListT>(value));
    return *this;
  }
  template <typename AttachmentSummaryListT = AttachmentSummary>
  ListBusinessPlanAttachmentsResult& AddAttachmentSummaryList(AttachmentSummaryListT&& value) {
    m_attachmentSummaryListHasBeenSet = true;
    m_attachmentSummaryList.emplace_back(std::forward<AttachmentSummaryListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The token for the next page of results. A page can contain fewer results than
   * <code>MaxResults</code>, or none, while more results remain. The response
   * doesn't include this field when there are no more results.</p>
   */
  inline const Aws::String& GetNextToken() const { return m_nextToken; }
  template <typename NextTokenT = Aws::String>
  void SetNextToken(NextTokenT&& value) {
    m_nextTokenHasBeenSet = true;
    m_nextToken = std::forward<NextTokenT>(value);
  }
  template <typename NextTokenT = Aws::String>
  ListBusinessPlanAttachmentsResult& WithNextToken(NextTokenT&& value) {
    SetNextToken(std::forward<NextTokenT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  ListBusinessPlanAttachmentsResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::Vector<AttachmentSummary> m_attachmentSummaryList;

  Aws::String m_nextToken;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_attachmentSummaryListHasBeenSet = false;
  bool m_nextTokenHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
