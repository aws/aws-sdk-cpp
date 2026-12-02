/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class DeleteOntologyRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API DeleteOntologyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteOntology"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ontology to delete, by its ID or ARN. ListOntologies and GetOntology
   * return its ARN.</p>
   */
  inline const Aws::String& GetOntologyId() const { return m_ontologyId; }
  inline bool OntologyIdHasBeenSet() const { return m_ontologyIdHasBeenSet; }
  template <typename OntologyIdT = Aws::String>
  void SetOntologyId(OntologyIdT&& value) {
    m_ontologyIdHasBeenSet = true;
    m_ontologyId = std::forward<OntologyIdT>(value);
  }
  template <typename OntologyIdT = Aws::String>
  DeleteOntologyRequest& WithOntologyId(OntologyIdT&& value) {
    SetOntologyId(std::forward<OntologyIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ontologyId;
  bool m_ontologyIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
