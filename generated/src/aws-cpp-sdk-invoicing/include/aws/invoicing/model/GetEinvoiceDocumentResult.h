/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/invoicing/Invoicing_EXPORTS.h>
#include <aws/invoicing/model/DocumentFormat.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace Invoicing {
namespace Model {
class GetEinvoiceDocumentResult {
 public:
  AWS_INVOICING_API GetEinvoiceDocumentResult() = default;
  AWS_INVOICING_API GetEinvoiceDocumentResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_INVOICING_API GetEinvoiceDocumentResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The ID of the e-invoice that the document was generated for.</p>
   */
  inline const Aws::String& GetEinvoiceId() const { return m_einvoiceId; }
  template <typename EinvoiceIdT = Aws::String>
  void SetEinvoiceId(EinvoiceIdT&& value) {
    m_einvoiceIdHasBeenSet = true;
    m_einvoiceId = std::forward<EinvoiceIdT>(value);
  }
  template <typename EinvoiceIdT = Aws::String>
  GetEinvoiceDocumentResult& WithEinvoiceId(EinvoiceIdT&& value) {
    SetEinvoiceId(std::forward<EinvoiceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The standard format that the document was generated in.</p>
   */
  inline DocumentFormat GetDocumentFormat() const { return m_documentFormat; }
  inline void SetDocumentFormat(DocumentFormat value) {
    m_documentFormatHasBeenSet = true;
    m_documentFormat = value;
  }
  inline GetEinvoiceDocumentResult& WithDocumentFormat(DocumentFormat value) {
    SetDocumentFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The e-invoice document, as an XML string in the requested format.</p>
   */
  inline const Aws::String& GetDocument() const { return m_document; }
  template <typename DocumentT = Aws::String>
  void SetDocument(DocumentT&& value) {
    m_documentHasBeenSet = true;
    m_document = std::forward<DocumentT>(value);
  }
  template <typename DocumentT = Aws::String>
  GetEinvoiceDocumentResult& WithDocument(DocumentT&& value) {
    SetDocument(std::forward<DocumentT>(value));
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
  GetEinvoiceDocumentResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_einvoiceId;

  DocumentFormat m_documentFormat{DocumentFormat::NOT_SET};

  Aws::String m_document;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_einvoiceIdHasBeenSet = false;
  bool m_documentFormatHasBeenSet = false;
  bool m_documentHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Invoicing
}  // namespace Aws
