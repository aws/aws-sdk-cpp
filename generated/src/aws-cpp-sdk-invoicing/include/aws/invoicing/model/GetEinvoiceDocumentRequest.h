/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/invoicing/InvoicingRequest.h>
#include <aws/invoicing/Invoicing_EXPORTS.h>
#include <aws/invoicing/model/DocumentFormat.h>

#include <utility>

namespace Aws {
namespace Invoicing {
namespace Model {

/**
 */
class GetEinvoiceDocumentRequest : public InvoicingRequest {
 public:
  AWS_INVOICING_API GetEinvoiceDocumentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetEinvoiceDocument"; }

  AWS_INVOICING_API Aws::String SerializePayload() const override;

  AWS_INVOICING_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID of the e-invoice to get the document for.</p>
   */
  inline const Aws::String& GetEinvoiceId() const { return m_einvoiceId; }
  inline bool EinvoiceIdHasBeenSet() const { return m_einvoiceIdHasBeenSet; }
  template <typename EinvoiceIdT = Aws::String>
  void SetEinvoiceId(EinvoiceIdT&& value) {
    m_einvoiceIdHasBeenSet = true;
    m_einvoiceId = std::forward<EinvoiceIdT>(value);
  }
  template <typename EinvoiceIdT = Aws::String>
  GetEinvoiceDocumentRequest& WithEinvoiceId(EinvoiceIdT&& value) {
    SetEinvoiceId(std::forward<EinvoiceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The standard format to return the e-invoice document in.</p>
   */
  inline DocumentFormat GetDocumentFormat() const { return m_documentFormat; }
  inline bool DocumentFormatHasBeenSet() const { return m_documentFormatHasBeenSet; }
  inline void SetDocumentFormat(DocumentFormat value) {
    m_documentFormatHasBeenSet = true;
    m_documentFormat = value;
  }
  inline GetEinvoiceDocumentRequest& WithDocumentFormat(DocumentFormat value) {
    SetDocumentFormat(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_einvoiceId;

  DocumentFormat m_documentFormat{DocumentFormat::NOT_SET};
  bool m_einvoiceIdHasBeenSet = false;
  bool m_documentFormatHasBeenSet = false;
};

}  // namespace Model
}  // namespace Invoicing
}  // namespace Aws
